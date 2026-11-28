/*
 * XREFs of sub_1800FD994 @ 0x1800FD994
 * Callers:
 *     sub_1800FD040 @ 0x1800FD040 (sub_1800FD040.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800FD994(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  _BOOL8 result; // rax
  unsigned __int64 v4; // r9

  result = 0LL;
  v4 = a2 + a3;
  if ( v4 >= a2 )
    return v4 <= *(unsigned int *)(a1 + 32);
  return result;
}
