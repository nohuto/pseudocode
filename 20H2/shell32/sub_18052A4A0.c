/*
 * XREFs of sub_18052A4A0 @ 0x18052A4A0
 * Callers:
 *     sub_1801397E0 @ 0x1801397E0 (sub_1801397E0.c)
 *     sub_180529500 @ 0x180529500 (sub_180529500.c)
 * Callees:
 *     sub_18052944C @ 0x18052944C (sub_18052944C.c)
 */

__int64 __fastcall sub_18052A4A0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 && a1 )
    sub_18052944C((__int64 *)a1, 1);
  return v1;
}
