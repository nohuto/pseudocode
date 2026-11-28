/*
 * XREFs of sub_180480BC0 @ 0x180480BC0
 * Callers:
 *     sub_180482684 @ 0x180482684 (sub_180482684.c)
 * Callees:
 *     sub_18047FE6C @ 0x18047FE6C (sub_18047FE6C.c)
 */

__int64 __fastcall sub_180480BC0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_18047FE6C((__int64 *)a1);
  return v1;
}
