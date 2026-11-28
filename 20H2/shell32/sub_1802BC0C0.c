/*
 * XREFs of sub_1802BC0C0 @ 0x1802BC0C0
 * Callers:
 *     sub_1802BB250 @ 0x1802BB250 (sub_1802BB250.c)
 * Callees:
 *     sub_1802BAC18 @ 0x1802BAC18 (sub_1802BAC18.c)
 */

__int64 __fastcall sub_1802BC0C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1802BAC18((__int64 *)a1);
  return v1;
}
