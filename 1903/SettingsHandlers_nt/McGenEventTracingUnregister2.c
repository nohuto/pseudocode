/*
 * XREFs of McGenEventTracingUnregister2 @ 0x180094620
 * Callers:
 *     AutoUnregisterMicrosoft_Windows_Deplorch @ 0x1800942A0 (AutoUnregisterMicrosoft_Windows_Deplorch.c)
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 McGenEventTracingUnregister2()
{
  ULONG v0; // ebx

  if ( !McGenTracingSupportInit || !Microsoft_Windows_Deplorch_Context )
    return 0LL;
  if ( McGenPreVista )
  {
    v0 = UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
    dword_18035CCC0 = 0;
    byte_18035CCC8 = 0;
    qword_18035CCA8 = 0LL;
    if ( word_18035CCCA )
      memset_0(off_18035CCD0, 0, 4LL * (((unsigned __int16)word_18035CCCA - 1) / 32 + 1));
  }
  else
  {
    v0 = ((__int64 (*)(void))PfnEventUnregister)();
  }
  Microsoft_Windows_Deplorch_Context = 0LL;
  return v0;
}
