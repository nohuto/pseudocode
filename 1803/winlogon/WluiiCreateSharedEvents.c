/*
 * XREFs of WluiiCreateSharedEvents @ 0x140069E40
 * Callers:
 *     WluiiStartupImpl @ 0x14006A0E0 (WluiiStartupImpl.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?WluiiDestroySharedEvents@@YAXXZ @ 0x140069FA0 (-WluiiDestroySharedEvents@@YAXXZ.c)
 */

__int64 WluiiCreateSharedEvents()
{
  DWORD LastError; // eax
  DWORD v1; // ebx
  int v2; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-40h] BYREF
  int Buffer; // [rsp+48h] [rbp-38h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+50h] [rbp-30h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+68h] [rbp-18h] BYREF

  EventAttributes.nLength = 24;
  SecurityDescriptor = 0LL;
  EventAttributes.lpSecurityDescriptor = 0LL;
  StateName = 0LL;
  _wnfState = 0LL;
  EventAttributes.bInheritHandle = 1;
  ServerReadyEvent = CreateEventW(&EventAttributes, 1, 0, 0LL);
  if ( !ServerReadyEvent
    || !ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;;3;;;AU)", 1u, &SecurityDescriptor, 0LL) )
  {
    LastError = GetLastError();
LABEL_3:
    v1 = LastError;
    goto LABEL_10;
  }
  v2 = NtCreateWnfStateName(&StateName, WnfPersistentStateName, WnfDataScopeSystem, 0, 0LL, 4u, SecurityDescriptor);
  if ( v2 < 0
    || (v2 = RtlSubscribeWnfStateChangeNotification(
               &_wnfSubscription,
               StateName,
               0,
               (PWNF_USER_CALLBACK)ServerStateChangedWnfCallback,
               0LL,
               0LL,
               0,
               1u),
        v2 < 0)
    || (Buffer = 1, v2 = RtlPublishWnfStateData(StateName, 0LL, &Buffer, 4u, 0LL), v2 < 0) )
  {
    LastError = RtlNtStatusToDosError(v2);
    goto LABEL_3;
  }
  v1 = 0;
  _wnfState = StateName;
LABEL_10:
  if ( SecurityDescriptor )
  {
    LocalFree(SecurityDescriptor);
    SecurityDescriptor = 0LL;
  }
  if ( v1 )
    WluiiDestroySharedEvents();
  return v1;
}
