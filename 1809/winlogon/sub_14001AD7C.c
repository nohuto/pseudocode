/*
 * XREFs of sub_14001AD7C @ 0x14001AD7C
 * Callers:
 *     sub_14001A920 @ 0x14001A920 (sub_14001A920.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14007ED48 @ 0x14007ED48 (sub_14007ED48.c)
 */

__int64 sub_14001AD7C()
{
  int v0; // eax
  ULONG v1; // ebx
  ULONG LastError; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-40h] BYREF
  int Buffer; // [rsp+48h] [rbp-38h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+50h] [rbp-30h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+68h] [rbp-18h] BYREF

  EventAttributes.nLength = 24;
  SecurityDescriptor = 0LL;
  EventAttributes.lpSecurityDescriptor = 0LL;
  StateName = 0LL;
  ::StateName = 0LL;
  EventAttributes.bInheritHandle = 1;
  hEvent = CreateEventW(&EventAttributes, 1, 0, 0LL);
  if ( hEvent
    && ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;;GA;;;SY)(A;;1;;;AU)", 1u, &SecurityDescriptor, 0LL) )
  {
    v0 = NtCreateWnfStateName(&StateName, WnfPersistentStateName, WnfDataScopeSystem, 0, 0LL, 4u, SecurityDescriptor);
    if ( v0 >= 0 )
    {
      v0 = RtlSubscribeWnfStateChangeNotification(&SubscriptionHandle, StateName, 0, sub_14002E6A0, 0LL, 0LL, 0, 1u);
      if ( v0 >= 0 )
      {
        Buffer = 1;
        v0 = RtlPublishWnfStateData(StateName, 0LL, &Buffer, 4u, 0LL);
        if ( v0 >= 0 )
        {
          v1 = 0;
          ::StateName = StateName;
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
    sub_14007ED48();
  return v1;
}
