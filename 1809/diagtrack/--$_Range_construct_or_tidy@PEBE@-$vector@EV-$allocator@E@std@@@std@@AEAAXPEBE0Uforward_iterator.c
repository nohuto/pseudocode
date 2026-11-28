/*
 * XREFs of ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1802215A4
 * Callers:
 *     ??$_Emplace_reallocate@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAVProperty@NetSetup2@@QEAV23@AEBU_NETSETUPPROPERTY@@@Z @ 0x180221050 (--$_Emplace_reallocate@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VPrope.c)
 *     ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAAEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x180221634 (--$emplace_back@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@Net.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x18022526C (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x18004F994 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

char __fastcall std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>(
        void **a1,
        const void *a2,
        __int64 a3)
{
  size_t v5; // rdi
  char result; // al
  char *v7; // rbx

  v5 = a3 - (_QWORD)a2;
  result = std::vector<unsigned char>::_Buy(a1, a3 - (_QWORD)a2);
  if ( result )
  {
    v7 = (char *)*a1;
    memmove_0(*a1, a2, v5);
    result = v5 + (_BYTE)v7;
    a1[1] = &v7[v5];
  }
  return result;
}
