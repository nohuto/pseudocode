/*
 * XREFs of TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180003E14
 * Callers:
 *     DllMain @ 0x18013D61C (DllMain.c)
 *     _lambda_80e057d8f0b799a13dcd6a6ea9195521_::operator() @ 0x1801652F8 (_lambda_80e057d8f0b799a13dcd6a6ea9195521_--operator().c)
 *     ?ManagedHostMain@@YAXXZ @ 0x180165AD8 (-ManagedHostMain@@YAXXZ.c)
 *     ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z @ 0x18019D230 (-EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A5DB0 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266184 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

__int64 __fastcall TraceLoggingRegisterEx_EventRegister_EventSetInformation(
        ULONGLONG *CallbackContext,
        unsigned __int16 *a2)
{
  GUID v3; // xmm0
  signed int v4; // eax
  unsigned int v5; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(GUID *)(CallbackContext[1] - 16);
  CallbackContext[6] = 0LL;
  CallbackContext[5] = (ULONGLONG)a2;
  ProviderId = v3;
  v4 = EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, CallbackContext, CallbackContext + 4);
  v5 = v4;
  if ( v4 )
  {
    if ( v4 > 0 )
      return (unsigned __int16)v4 | 0x80070000;
  }
  else
  {
    EventSetInformation(CallbackContext[4], 2LL, CallbackContext[1], *(unsigned __int16 *)CallbackContext[1]);
  }
  return v5;
}
