/*
 * XREFs of sub_180329980 @ 0x180329980
 * Callers:
 *     sub_18032A5E8 @ 0x18032A5E8 (sub_18032A5E8.c)
 * Callees:
 *     sub_180328DF8 @ 0x180328DF8 (sub_180328DF8.c)
 *     sub_18055FFE8 @ 0x18055FFE8 (sub_18055FFE8.c)
 */

__int64 __fastcall sub_180329980(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  __int64 result; // rax

  v4 = *(void **)(a1 + 360);
  if ( v4 )
    sub_180328DF8(v4);
  result = sub_18055FFE8(a2);
  *(_QWORD *)(a1 + 360) = result;
  return result;
}
