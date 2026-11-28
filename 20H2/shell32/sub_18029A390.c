/*
 * XREFs of sub_18029A390 @ 0x18029A390
 * Callers:
 *     sub_180298824 @ 0x180298824 (sub_180298824.c)
 *     sub_18029BBB4 @ 0x18029BBB4 (sub_18029BBB4.c)
 * Callees:
 *     sub_18029891C @ 0x18029891C (sub_18029891C.c)
 */

__int64 __fastcall sub_18029A390(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_18029891C((_QWORD *)a1);
  return v1;
}
