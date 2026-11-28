/*
 * XREFs of sub_180564230 @ 0x180564230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18011E818 @ 0x18011E818 (sub_18011E818.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180564230(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805ABFE8;
    sub_18011E818((_QWORD *)lpMem + 3);
    sub_1800687A0((LPVOID)lpMem);
  }
  return v2;
}
