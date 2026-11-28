/*
 * XREFs of sub_1801C8920 @ 0x1801C8920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CA9A0 @ 0x1801CA9A0 (sub_1801CA9A0.c)
 *     sub_1801D1DF0 @ 0x1801D1DF0 (sub_1801D1DF0.c)
 *     sub_1801D8E3C @ 0x1801D8E3C (sub_1801D8E3C.c)
 */

__int64 __fastcall sub_1801C8920(__int64 a1)
{
  __int64 result; // rax

  result = sub_1801CA9A0(a1 + 16);
  if ( (int)result >= 0 )
  {
    result = sub_1801D1DF0((void *)(a1 + 76));
    if ( (int)result >= 0 )
      return sub_1801D8E3C(a1 - 56);
  }
  return result;
}
