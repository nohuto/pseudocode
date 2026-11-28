/*
 * XREFs of KernelBaseDllInitialize @ 0x180007FA0
 * Callers:
 *     <none>
 * Callees:
 *     AppModelStateManagerCleanup @ 0x180007E08 (AppModelStateManagerCleanup.c)
 *     KernelBaseBaseDllInitialize @ 0x180008064 (KernelBaseBaseDllInitialize.c)
 *     WilInitialize @ 0x180008720 (WilInitialize.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180023534 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     TraceLoggingRegisterEx @ 0x180062704 (TraceLoggingRegisterEx.c)
 *     McGenEventUnregister @ 0x180077E90 (McGenEventUnregister.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  void (__cdecl *v5)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v6; // r8

  result = KernelBaseBaseDllInitialize(hinstDLL, fdwReason, lpReserved);
  if ( !fdwReason )
  {
    AppModelStateManagerCleanup();
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    hProvider = 0;
    result = WilInitialize(0LL);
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
  if ( fdwReason != 1 )
    goto LABEL_3;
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
    result = TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, v5, v6);
    goto LABEL_4;
  }
  return result;
}
