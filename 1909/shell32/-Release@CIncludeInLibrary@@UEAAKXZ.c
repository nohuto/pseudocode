/*
 * XREFs of ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x1804C9940
 * Callers:
 *     ?Release@CIncludeInLibrary@@W7EAAKXZ @ 0x180123F00 (-Release@CIncludeInLibrary@@W7EAAKXZ.c)
 *     ?Release@CIncludeInLibrary@@WBA@EAAKXZ @ 0x180123F10 (-Release@CIncludeInLibrary@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CA7FC (-s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PE.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CIncludeInLibrary@@AEAA@XZ @ 0x1804C8DC8 (--1CIncludeInLibrary@@AEAA@XZ.c)
 */

__int64 __fastcall CIncludeInLibrary::Release(CIncludeInLibrary *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CIncludeInLibrary::~CIncludeInLibrary(this);
    operator delete(this);
  }
  return v2;
}
