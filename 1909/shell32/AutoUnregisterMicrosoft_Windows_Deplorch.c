/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x18003BC10
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_18067A8E0 = 0;
      byte_18067A8E8 = 0;
      qword_18067A8C8 = 0LL;
      if ( word_18067A8EA )
        memset_0(off_18067A8F0, 0, 4LL * (((unsigned __int16)word_18067A8EA - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
