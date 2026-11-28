/*
 * XREFs of sub_1800FDB70 @ 0x1800FDB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180100650 @ 0x180100650 (sub_180100650.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800FDB70(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A2D98;
    sub_180100650(*((LPVOID *)lpMem + 3));
    sub_180111ECC(lpMem);
  }
  return v2;
}
