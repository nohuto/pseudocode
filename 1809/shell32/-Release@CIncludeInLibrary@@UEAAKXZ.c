/*
 * XREFs of ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x1804C8110
 * Callers:
 *     ?Release@CIncludeInLibrary@@W7EAAKXZ @ 0x18012E280 (-Release@CIncludeInLibrary@@W7EAAKXZ.c)
 *     ?Release@CIncludeInLibrary@@WBA@EAAKXZ @ 0x18012E290 (-Release@CIncludeInLibrary@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C9528 (-s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PE.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIncludeInLibrary@@AEAA@XZ @ 0x1804C7278 (--1CIncludeInLibrary@@AEAA@XZ.c)
 */

__int64 __fastcall CIncludeInLibrary::Release(CIncludeInLibrary *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CIncludeInLibrary::~CIncludeInLibrary(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
