/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x1400322A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1400BC760 = 0;
      byte_1400BC768 = 0;
      qword_1400BC748 = 0LL;
      if ( word_1400BC76A )
        memset_0(off_1400BC770, 0, 4LL * (((unsigned __int16)word_1400BC76A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
