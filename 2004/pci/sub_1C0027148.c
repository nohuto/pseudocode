/*
 * XREFs of sub_1C0027148 @ 0x1C0027148
 * Callers:
 *     sub_1C0066930 @ 0x1C0066930 (sub_1C0066930.c)
 * Callees:
 *     <none>
 */

void sub_1C0027148()
{
  if ( qword_1C0035AA8 )
  {
    ExFreePoolWithTag(qword_1C0035AA8, 0x4E627241u);
    qword_1C0035AA8 = 0LL;
  }
}
