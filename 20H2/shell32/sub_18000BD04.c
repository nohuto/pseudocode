/*
 * XREFs of sub_18000BD04 @ 0x18000BD04
 * Callers:
 *     sub_18000B89C @ 0x18000B89C (sub_18000B89C.c)
 * Callees:
 *     sub_18000BD40 @ 0x18000BD40 (sub_18000BD40.c)
 */

__int64 __fastcall sub_18000BD04(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_18000BD40();
  if ( (int)result >= 0 )
    *a2 = *(_QWORD *)(a1 + 216);
  return result;
}
