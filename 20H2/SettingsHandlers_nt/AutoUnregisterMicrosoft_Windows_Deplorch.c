/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x1802347A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1803900B0 = 0;
      byte_1803900B8 = 0;
      qword_180390098 = 0LL;
      if ( word_1803900BA )
        memset_0(off_1803900C0, 0, 4LL * (((unsigned __int16)word_1803900BA - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
