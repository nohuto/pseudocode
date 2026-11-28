/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x180230800
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_18038A070 = 0;
      byte_18038A078 = 0;
      qword_18038A058 = 0LL;
      if ( word_18038A07A )
        memset_0(off_18038A080, 0, 4LL * (((unsigned __int16)word_18038A07A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
