/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x1800B3550
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_180677730 = 0;
      byte_180677738 = 0;
      qword_180677718 = 0LL;
      if ( word_18067773A )
        memset_0(off_180677740, 0, 4LL * (((unsigned __int16)word_18067773A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
