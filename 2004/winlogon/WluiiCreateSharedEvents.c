/*
 * XREFs of WluiiCreateSharedEvents @ 0x140028108
 * Callers:
 *     WluiiStartupImpl @ 0x140027730 (WluiiStartupImpl.c)
 * Callees:
 *     ?WluiiDestroySharedEvents@@YAXXZ @ 0x14001D334 (-WluiiDestroySharedEvents@@YAXXZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 */

__int64 WluiiCreateSharedEvents()
{
  int v0; // eax
  ULONG v1; // ebx
  ULONG LastError; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-40h] BYREF
  int Buffer; // [rsp+48h] [rbp-38h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+50h] [rbp-30h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+68h] [rbp-18h] BYREF

  StateName = 0LL;
  _wnfState = 0LL;
  SecurityDescriptor = 0LL;
  EventAttributes.lpSecurityDescriptor = 0LL;
  EventAttributes.nLength = 24;
  EventAttributes.bInheritHandle = 1;
  ServerReadyEvent = CreateEventW(&EventAttributes, 1, 0, 0LL);
  if ( ServerReadyEvent
    && ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;;3;;;AU)", 1u, &SecurityDescriptor, 0LL) )
  {
    v0 = NtCreateWnfStateName(&StateName, WnfPersistentStateName, WnfDataScopeSystem, 0, 0LL, 4u, SecurityDescriptor);
    if ( v0 >= 0 )
    {
      v0 = RtlSubscribeWnfStateChangeNotification(
             &_wnfSubscription,
             StateName,
             0,
             (PWNF_USER_CALLBACK)ServerStateChangedWnfCallback,
             0LL,
             0LL,
             0,
             1u);
      if ( v0 >= 0 )
      {
        Buffer = 1;
        v0 = RtlPublishWnfStateData(StateName, 0LL, &Buffer, 4u, 0LL);
        if ( v0 >= 0 )
        {
          v1 = 0;
          _wnfState = StateName;
          goto LABEL_7;
        }
      }
    }
    LastError = RtlNtStatusToDosError(v0);
  }
  else
  {
    LastError = GetLastError();
  }
  v1 = LastError;
LABEL_7:
  if ( SecurityDescriptor )
  {
    LocalFree(SecurityDescriptor);
    SecurityDescriptor = 0LL;
  }
  if ( v1 )
    WluiiDestroySharedEvents();
  return v1;
}
