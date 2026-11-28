/*
 * XREFs of sub_18052FC20 @ 0x18052FC20
 * Callers:
 *     sub_18052F640 @ 0x18052F640 (sub_18052F640.c)
 *     sub_1805302A0 @ 0x1805302A0 (sub_1805302A0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18052FC80 @ 0x18052FC80 (sub_18052FC80.c)
 */

__int64 __fastcall sub_18052FC20(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805ABB80;
    sub_18052FC80(*((_QWORD *)lpMem + 2));
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
