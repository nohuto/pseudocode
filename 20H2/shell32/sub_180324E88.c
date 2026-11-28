/*
 * XREFs of sub_180324E88 @ 0x180324E88
 * Callers:
 *     sub_18032484C @ 0x18032484C (sub_18032484C.c)
 *     sub_180324ABC @ 0x180324ABC (sub_180324ABC.c)
 *     sub_1803258C0 @ 0x1803258C0 (sub_1803258C0.c)
 * Callees:
 *     sub_18008A7A4 @ 0x18008A7A4 (sub_18008A7A4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180324E88(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    sub_18008A7A4(*((_DWORD *)lpMem + 1));
    sub_18008A7A4(*((_DWORD *)lpMem + 2));
    sub_180111ECC(lpMem);
  }
  return v2;
}
