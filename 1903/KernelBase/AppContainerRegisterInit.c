/*
 * XREFs of AppContainerRegisterInit @ 0x180013C40
 * Callers:
 *     KernelBaseDllInitialize @ 0x180013E60 (KernelBaseDllInitialize.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x18006D680 (TraceLoggingRegisterEx.c)
 */

ULONG __fastcall AppContainerRegisterInit(
        int a1,
        void (__cdecl *a2)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID),
        void *a3)
{
  ULONG result; // eax

  if ( a1 == 1 )
  {
    if ( !AppContainerRegistration::registeredTraceLogging )
    {
      result = TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, a2, a3);
      AppContainerRegistration::registeredTraceLogging = 1;
    }
  }
  else if ( !a1 && AppContainerRegistration::registeredTraceLogging )
  {
    result = EventUnregister(RegHandle);
    RegHandle = 0LL;
    hProvider = 0;
    AppContainerRegistration::registeredTraceLogging = 0;
  }
  return result;
}
