/*
 * XREFs of KernelBaseDllInitialize @ 0x180010710
 * Callers:
 *     <none>
 * Callees:
 *     KernelBaseBaseDllInitialize @ 0x18001082C (KernelBaseBaseDllInitialize.c)
 *     WilInitialize @ 0x180010F4C (WilInitialize.c)
 *     AppContainerRegisterInit @ 0x180012338 (AppContainerRegisterInit.c)
 *     AppModelStateManagerCleanup @ 0x1800123F4 (AppModelStateManagerCleanup.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18005F408 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x18006FBDC (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x18008B8D0 (McGenEventUnregister_EtwEventUnregister.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx

  result = KernelBaseBaseDllInitialize(hinstDLL, fdwReason, lpReserved);
  if ( !fdwReason )
  {
    AppModelStateManagerCleanup();
    if ( AppContainerRegistration::registeredTraceLogging )
    {
      v5 = RegHandle;
      RegHandle = 0LL;
      dword_18028A290 = 0;
      EventUnregister(v5);
      AppContainerRegistration::registeredTraceLogging = 0;
    }
    v6 = qword_18028A1A8;
    qword_18028A1A8 = 0LL;
    dword_18028A188 = 0;
    EventUnregister(v6);
    result = WilInitialize(0LL);
    goto LABEL_3;
  }
  if ( fdwReason != 1 )
  {
LABEL_3:
    if ( !fdwReason )
    {
      if ( PcwDevice )
      {
        result = NtClose(PcwDevice);
        PcwDevice = 0LL;
      }
      if ( PerfEventProviderRegistered )
      {
        result = McGenEventUnregister_EtwEventUnregister(&PCW_EVENT_PROVIDER_Context);
        PCW_EVENT_PROVIDER_Context = 0LL;
      }
    }
LABEL_4:
    LOBYTE(result) = 1;
    return result;
  }
  if ( result )
  {
    pfnAdjustObjectAttributesForPrivateNamespace = (__int64)BasepAdjustObjectAttributesForPrivateNamespace;
    WilInitialize(1LL);
    result = ARI::Globals::Initialize();
    if ( result < 0 )
    {
      LOBYTE(result) = 0;
      return result;
    }
    AppContainerRegisterInit(1LL);
    result = TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_18028A188);
    goto LABEL_4;
  }
  return result;
}
