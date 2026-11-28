/*
 * XREFs of WilInitialize @ 0x180010F4C
 * Callers:
 *     KernelBaseDllInitialize @ 0x180010710 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x180010FFC (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 */

BOOLEAN (*__fastcall WilInitialize(int a1))(void)
{
  BOOLEAN (*result)(void); // rax

  if ( a1 == 1 )
  {
    wil::details::g_pfnGetModuleName = (const char *(*)(void))wil::details::GetCurrentModuleName;
    wil::details::g_pfnDebugBreak = DebugBreak;
    wil::details::g_pfnRaiseFailFastException = (void (*)(struct _EXCEPTION_RECORD *, struct _CONTEXT *, unsigned int))wil::details::WilDynamicLoadRaiseFailFastException;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (unsigned int (*)(int))wil::details::RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnDllShutdownInProgress = (unsigned __int8 (*)(void))wil::details::RtlDllShutdownInProgress;
    wil::details::g_pfnRtlDisownModuleHeapAllocation = (int (*)(void *, void *))wil::details::RtlDisownModuleHeapAllocation;
    wil::WilInitialize_Result(0LL);
    wil::details::g_pfnGetModuleName = (const char *(*)(void))lambda_de60afcaebfad0251941b14b9f500853_::_lambda_invoker_cdecl_;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = RtlNtStatusToDosErrorNoTeb;
    result = RtlDllShutdownInProgress;
    wil::details::g_pfnDllShutdownInProgress = RtlDllShutdownInProgress;
  }
  else if ( !a1 )
  {
    return (BOOLEAN (*)(void))wil::WilInitialize_Result(1LL);
  }
  return result;
}
