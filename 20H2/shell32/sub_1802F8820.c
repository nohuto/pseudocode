/*
 * XREFs of sub_1802F8820 @ 0x1802F8820
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     sub_1802FACD0 @ 0x1802FACD0 (sub_1802FACD0.c)
 */

__int64 __fastcall sub_1802F8820(__int64 a1, __int64 a2, PWSTR *a3)
{
  __int64 result; // rax

  result = sub_1802FACD0(a1 - 80);
  if ( (int)result >= 0 )
    return sub_1800C0F5C(*(__int64 **)(a1 + 2784), a2, a3);
  return result;
}
