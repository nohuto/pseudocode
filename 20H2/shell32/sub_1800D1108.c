/*
 * XREFs of sub_1800D1108 @ 0x1800D1108
 * Callers:
 *     sub_1800D0CE0 @ 0x1800D0CE0 (sub_1800D0CE0.c)
 *     sub_1800D1050 @ 0x1800D1050 (sub_1800D1050.c)
 *     sub_1800D10B0 @ 0x1800D10B0 (sub_1800D10B0.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800D1108()
{
  __int64 result; // rax

  result = SHCORE_130(6LL);
  if ( (_DWORD)result != dword_1806D5528 )
  {
    dword_1806D5528 = result;
    dword_1806D7414 = 0;
    dword_1806D7410 = 0;
    dword_1806D740C = 0;
  }
  return result;
}
