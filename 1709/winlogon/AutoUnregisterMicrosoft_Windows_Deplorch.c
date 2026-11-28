/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x14002D120
 * Callers:
 *     ??1AutoProviderRegistrar@@QEAA@XZ @ 0x14002CF7C (--1AutoProviderRegistrar@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_140095700 = 0;
      byte_140095708 = 0;
      qword_1400956E8 = 0LL;
      if ( word_14009570A )
        memset_0(off_140095710, 0, 4LL * (((unsigned __int16)word_14009570A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
