/*
 * XREFs of ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1801C6DDC
 * Callers:
 *     ??$construct@VProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@?$_Default_allocator_traits@V?$allocator@VProperty@NetSetup2@@@std@@@std@@SAXAEAV?$allocator@VProperty@NetSetup2@@@1@QEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x1801C2184 (--$construct@VProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@-$_Default_allocator_traits@V-$allocat.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@@Z @ 0x1801C6F38 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x1800499D0 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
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
    try
    {
      v7 = (char *)*a1;
      memmove(*a1, a2, v5);
      result = v5 + (_BYTE)v7;
      a1[1] = &v7[v5];
    }
    catch ( ... )
    {
      std::vector<unsigned char>::_Tidy((__int64)a1);
      throw;
    }
  }
  return result;
}
