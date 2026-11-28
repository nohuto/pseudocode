/*
 * XREFs of ?AddRef@CACLMRU@@UEAAKXZ @ 0x1800DCC90
 * Callers:
 *     ?AddRef@CACLMRU@@W7EAAKXZ @ 0x1801332D0 (-AddRef@CACLMRU@@W7EAAKXZ.c)
 *     ?AddRef@CACLMRU@@WBA@EAAKXZ @ 0x1801332E0 (-AddRef@CACLMRU@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMRU@@WBI@EAAKXZ @ 0x1801332F0 (-AddRef@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::AddRef(CACLMRU *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 8) + 1);
  *((_DWORD *)this + 8) = result;
  return result;
}
