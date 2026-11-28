/*
 * XREFs of ?Release@CACLMRU@@UEAAKXZ @ 0x1800F8A10
 * Callers:
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F87F4 (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CACLCustomMRU_CreateInstance @ 0x1800F8940 (CACLCustomMRU_CreateInstance.c)
 *     ?Release@CACLMRU@@W7EAAKXZ @ 0x18011F720 (-Release@CACLMRU@@W7EAAKXZ.c)
 *     ?Release@CACLMRU@@WBA@EAAKXZ @ 0x18011F730 (-Release@CACLMRU@@WBA@EAAKXZ.c)
 *     ?Release@CACLMRU@@WBI@EAAKXZ @ 0x18011F740 (-Release@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCACLMRU@@AEAAPEAXI@Z @ 0x1800F88CC (--_GCACLMRU@@AEAAPEAXI@Z.c)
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
