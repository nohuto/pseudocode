/*
 * XREFs of sub_1800D43B0 @ 0x1800D43B0
 * Callers:
 *     sub_1800D42DC @ 0x1800D42DC (sub_1800D42DC.c)
 *     sub_18012F100 @ 0x18012F100 (sub_18012F100.c)
 *     sub_18012F110 @ 0x18012F110 (sub_18012F110.c)
 * Callees:
 *     sub_18020AFB8 @ 0x18020AFB8 (sub_18020AFB8.c)
 */

__int64 __fastcall sub_1800D43B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_18020AFB8((LPVOID)a1);
  return v1;
}
