/*
 * XREFs of sub_1800258A0 @ 0x1800258A0
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_18005E938 @ 0x18005E938 (sub_18005E938.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800ADC20 @ 0x1800ADC20 (sub_1800ADC20.c)
 */

__int64 __fastcall sub_1800258A0(_QWORD *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 result; // rax

  v3 = a2;
  result = sub_1800A0920(*a1, a2);
  if ( result )
  {
    sub_1800ADC20(result, 0LL);
    return sub_1800AA5A0(*a1, v3);
  }
  return result;
}
