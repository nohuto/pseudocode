/*
 * XREFs of sub_1C00279B0 @ 0x1C00279B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0027A58 @ 0x1C0027A58 (sub_1C0027A58.c)
 */

__int64 __fastcall sub_1C00279B0(__int64 a1)
{
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  SleepstudyHelper_Uninitialize(qword_1C001A218);
  if ( qword_1C001A148 )
  {
    ExFreePoolWithTag(qword_1C001A148, 0x43627355u);
    qword_1C001A148 = 0LL;
  }
  byte_1C001A210 = 0;
  if ( qword_1C001A1B8 )
  {
    imp_WppRecorderLogDelete(off_1C001A000);
    qword_1C001A1B8 = 0LL;
  }
  return sub_1C0027A58(a1);
}
