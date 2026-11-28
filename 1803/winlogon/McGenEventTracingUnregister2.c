/*
 * XREFs of McGenEventTracingUnregister2 @ 0x140063A80
 * Callers:
 *     AutoUnregisterMicrosoft_Windows_Deplorch @ 0x140063750 (AutoUnregisterMicrosoft_Windows_Deplorch.c)
 * Callees:
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 */

__int64 McGenEventTracingUnregister2()
{
  ULONG v1; // ebx

  if ( !McGenTracingSupportInit || !Microsoft_Windows_Deplorch_Context )
    return 0LL;
  if ( McGenPreVista )
  {
    v1 = UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
    dword_14008C230 = 0;
    byte_14008C238 = 0;
    qword_14008C218 = 0LL;
    if ( word_14008C23A )
      memset_0(off_14008C240, 0, 4LL * (((unsigned __int16)word_14008C23A - 1) / 32 + 1));
  }
  else
  {
    v1 = ((__int64 (*)(void))PfnEventUnregister)();
  }
  Microsoft_Windows_Deplorch_Context = 0LL;
  return v1;
}
