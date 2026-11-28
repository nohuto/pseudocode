/*
 * XREFs of sub_18051EF60 @ 0x18051EF60
 * Callers:
 *     sub_18051ED14 @ 0x18051ED14 (sub_18051ED14.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

__int64 __fastcall sub_18051EF60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805CF6F0;
    sub_1800687A0((LPVOID)a1);
  }
  return v1;
}
