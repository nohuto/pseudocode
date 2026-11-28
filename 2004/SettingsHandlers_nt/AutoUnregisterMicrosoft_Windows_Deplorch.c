/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x180232080
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_18038B060 = 0;
      byte_18038B068 = 0;
      qword_18038B048 = 0LL;
      if ( word_18038B06A )
        memset_0(off_18038B070, 0, 4LL * (((unsigned __int16)word_18038B06A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
