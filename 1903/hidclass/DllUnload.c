/*
 * XREFs of DllUnload @ 0x1C00314E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0013010 @ 0x1C0013010 (sub_1C0013010.c)
 *     sub_1C0031580 @ 0x1C0031580 (sub_1C0031580.c)
 */

__int64 DllUnload()
{
  if ( _InterlockedExchange(&dword_1C00253A4, 0) && qword_1C0025390 )
    SleepstudyHelper_Uninitialize();
  if ( _InterlockedExchange(&dword_1C00253B0, 0) )
  {
    EtwUnregister(qword_1C0024030);
    qword_1C0024030 = 0LL;
    dword_1C0024010 = 0;
    sub_1C0013010();
    if ( qword_1C00253A8 )
    {
      imp_WppRecorderLogDelete(off_1C0024008);
      qword_1C00253A8 = 0LL;
    }
    sub_1C0031580();
  }
  return 0LL;
}
