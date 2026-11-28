/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x18009E7A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1806D4350 = 0;
      byte_1806D4358 = 0;
      qword_1806D4338 = 0LL;
      if ( word_1806D435A )
        memset_0(off_1806D4360, 0, 4LL * (((unsigned __int16)word_1806D435A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
