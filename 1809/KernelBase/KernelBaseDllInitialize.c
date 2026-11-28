/*
 * XREFs of KernelBaseDllInitialize @ 0x18001B7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B3CC (-Initialize@Globals@ARI@@SAJXZ.c)
 *     AppModelStateManagerCleanup @ 0x18001ADDC (AppModelStateManagerCleanup.c)
 *     AppContainerRegisterInit @ 0x18001B618 (AppContainerRegisterInit.c)
 *     KernelBaseBaseDllInitialize @ 0x18001B8E4 (KernelBaseBaseDllInitialize.c)
 *     WilInitialize @ 0x18001C02C (WilInitialize.c)
 *     TraceLoggingRegisterEx @ 0x18006F088 (TraceLoggingRegisterEx.c)
 *     McGenEventUnregister @ 0x180085E24 (McGenEventUnregister.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  void *v5; // rdx
  __int64 v6; // rcx
  void (__cdecl *v7)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v8; // r8
  TLG_PENABLECALLBACK v9; // rdx
  PVOID v10; // r8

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
    EventUnregister(qword_1802651A8);
    qword_1802651A8 = 0LL;
    dword_180265188 = 0;
    result = WilInitialize(0LL);
    goto LABEL_10;
  }
  if ( fdwReason != 1 )
  {
LABEL_10:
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
    goto LABEL_15;
  }
  if ( !result )
    return result;
  pfnAdjustObjectAttributesForPrivateNamespace = (__int64)BasepAdjustObjectAttributesForPrivateNamespace;
  WilInitialize(1LL);
  result = ARI::Globals::Initialize(v6, v5);
  if ( result < 0 )
  {
    LOBYTE(result) = 0;
    return result;
  }
  AppContainerRegisterInit(1, v7, v8);
  result = TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_180265188, v9, v10);
LABEL_15:
  LOBYTE(result) = 1;
  return result;
}
