/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x140032690
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1400B2760 = 0;
      byte_1400B2768 = 0;
      qword_1400B2748 = 0LL;
      if ( word_1400B276A )
        memset_0(off_1400B2770, 0, 4LL * (((unsigned __int16)word_1400B276A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
