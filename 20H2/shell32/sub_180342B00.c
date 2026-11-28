/*
 * XREFs of sub_180342B00 @ 0x180342B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180342B4C @ 0x180342B4C (sub_180342B4C.c)
 *     sub_180343DC8 @ 0x180343DC8 (sub_180343DC8.c)
 */

__int64 __fastcall sub_180342B00(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_180343DC8(a1 - 80);
  if ( (int)result >= 0 )
    return sub_180342B4C(*(_QWORD *)(a1 + 152), a2, a3);
  return result;
}
