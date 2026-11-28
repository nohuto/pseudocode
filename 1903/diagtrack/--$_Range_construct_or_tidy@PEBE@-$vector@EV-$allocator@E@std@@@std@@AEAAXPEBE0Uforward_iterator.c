/*
 * XREFs of ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18023D13C
 * Callers:
 *     ??$_Emplace_reallocate@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAVProperty@NetSetup2@@QEAV23@AEBU_NETSETUPPROPERTY@@@Z @ 0x18023CBEC (--$_Emplace_reallocate@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VPrope.c)
 *     ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAAEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x18023D1B8 (--$emplace_back@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@Net.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180240F6C (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x180054494 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

char __fastcall std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>(
        void **a1,
        void *a2,
        __int64 a3)
{
  char *v6; // rax
  __int64 v7; // rcx

  LOBYTE(v6) = std::vector<unsigned char>::_Buy(a1, a3 - (_QWORD)a2);
  if ( (_BYTE)v6 )
  {
    v6 = std::vector<unsigned char>::_Ucopy<unsigned char const *>(v7, a2, a3, *a1);
    a1[1] = v6;
  }
  return (char)v6;
}
