/*
 * XREFs of ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x180062490
 * Callers:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180061C0C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180062290 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x180063908 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details::RtlDllShutdownInProgress()
{
  __int64 (*ProcAddress)(void); // rax
  char v1; // bl
  HMODULE NtDllModuleHandle; // rax

  ProcAddress = (__int64 (*)(void))`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v1 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress )
    return ProcAddress();
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlDllShutdownInProgress");
  `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress = (unsigned __int8 (__fastcall *)())ProcAddress;
  if ( ProcAddress )
    return ProcAddress();
  return v1;
}
