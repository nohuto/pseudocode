/*
 * XREFs of ?Release@CACLMRU@@UEAAKXZ @ 0x180102280
 * Callers:
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180102060 (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CACLCustomMRU_CreateInstance @ 0x1801021B0 (CACLCustomMRU_CreateInstance.c)
 *     ?Release@CACLMRU@@W7EAAKXZ @ 0x180133330 (-Release@CACLMRU@@W7EAAKXZ.c)
 *     ?Release@CACLMRU@@WBA@EAAKXZ @ 0x180133340 (-Release@CACLMRU@@WBA@EAAKXZ.c)
 *     ?Release@CACLMRU@@WBI@EAAKXZ @ 0x180133350 (-Release@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCACLMRU@@AEAAPEAXI@Z @ 0x180102140 (--_GCACLMRU@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CACLMRU::Release(CACLMRU *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 8))-- == 1;
  result = *((unsigned int *)this + 8);
  if ( v1 )
  {
    CACLMRU::`scalar deleting destructor'(this);
    return 0LL;
  }
  return result;
}
