/*
 * XREFs of sub_18030D674 @ 0x18030D674
 * Callers:
 *     sub_18031380C @ 0x18031380C (sub_18031380C.c)
 *     sub_180317548 @ 0x180317548 (sub_180317548.c)
 * Callees:
 *     sub_18030D6C8 @ 0x18030D6C8 (sub_18030D6C8.c)
 *     sub_18030E194 @ 0x18030E194 (sub_18030E194.c)
 */

__int64 __fastcall sub_18030D674(int a1, int a2, int a3, int a4)
{
  __int64 result; // rax

  result = sub_18030D6C8(a1, a2, a3);
  if ( a4 != 1 )
    return sub_18030E194(a1, a2, a3);
  return result;
}
