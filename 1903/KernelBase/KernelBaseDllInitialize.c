/*
 * XREFs of KernelBaseDllInitialize @ 0x180013E60
 * Callers:
 *     <none>
 * Callees:
 *     AppModelStateManagerCleanup @ 0x180013ACC (AppModelStateManagerCleanup.c)
 *     AppContainerRegisterInit @ 0x180013C40 (AppContainerRegisterInit.c)
 *     KernelBaseBaseDllInitialize @ 0x180013F7C (KernelBaseBaseDllInitialize.c)
 *     WilInitialize @ 0x1800146F4 (WilInitialize.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180061A84 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     TraceLoggingRegisterEx @ 0x18006D680 (TraceLoggingRegisterEx.c)
 *     McGenEventUnregister @ 0x1800861A0 (McGenEventUnregister.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  void (__cdecl *v5)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v6; // r8
  TLG_PENABLECALLBACK v7; // rdx
  PVOID v8; // r8

  result = KernelBaseBaseDllInitialize(hinstDLL, fdwReason, lpReserved);
  if ( !fdwReason )
  {
    AppModelStateManagerCleanup();
    if ( AppContainerRegistration::registeredTraceLogging )
    {
      EventUnregister(RegHandle);
      RegHandle = 0LL;
      hProvider = 0;
      AppContainerRegistration::registeredTraceLogging = 0;
    }
    EventUnregister(qword_18026A1A8);
    qword_18026A1A8 = 0LL;
    dword_18026A188 = 0;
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
        result = McGenEventUnregister(&PCW_EVENT_PROVIDER_Context);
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
    AppContainerRegisterInit(1, v5, v6);
    result = TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18026A188, v7, v8);
    goto LABEL_4;
  }
  return result;
}
