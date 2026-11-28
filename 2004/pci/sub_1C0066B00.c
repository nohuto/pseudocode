/*
 * XREFs of sub_1C0066B00 @ 0x1C0066B00
 * Callers:
 *     sub_1C004D640 @ 0x1C004D640 (sub_1C004D640.c)
 *     sub_1C0066930 @ 0x1C0066930 (sub_1C0066930.c)
 *     sub_1C0067514 @ 0x1C0067514 (sub_1C0067514.c)
 * Callees:
 *     <none>
 */

void sub_1C0066B00()
{
  LODWORD(NumberOfBytes[0]) = 0;
  dword_1C00359BC = 0;
  dword_1C00359B8 = 0;
  if ( qword_1C0035980 )
  {
    ExFreePoolWithTag(qword_1C0035980, 0x42696350u);
    qword_1C0035980 = 0LL;
  }
  if ( qword_1C00359C0 )
  {
    ExFreePoolWithTag(qword_1C00359C0, 0x42696350u);
    qword_1C00359C0 = 0LL;
  }
}
