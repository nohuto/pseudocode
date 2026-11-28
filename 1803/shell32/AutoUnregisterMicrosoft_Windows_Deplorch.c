/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x180093FA0
 * Callers:
 *     ??1AutoProviderRegistrar@@QEAA@XZ @ 0x180093DF8 (--1AutoProviderRegistrar@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1805F8A20 = 0;
      byte_1805F8A28 = 0;
      qword_1805F8A08 = 0LL;
      if ( word_1805F8A2A )
        memset_0(off_1805F8A30, 0, 4LL * (((unsigned __int16)word_1805F8A2A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
