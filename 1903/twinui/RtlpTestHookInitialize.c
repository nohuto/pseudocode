/*
 * XREFs of RtlpTestHookInitialize @ 0x18000C130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall RtlpTestHookInitialize(_RTL_RUN_ONCE *RunOnce, void *Parameter, void **Context)
{
  unsigned int DiskSpeedPolicy; // eax
  int v5; // r8d
  int v6; // ecx
  void *TestKey; // [rsp+30h] [rbp-9h] BYREF
  unsigned int ResultLength; // [rsp+38h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES Obja; // [rsp+40h] [rbp+7h] BYREF
  struct {_KEY_VALUE_PARTIAL_INFORMATION KeyInfo;unsigned __int64 DataBuffer;} KeyInfoBuffer; // [rsp+70h] [rbp+37h] BYREF

  TestKey = 0LL;
  Obja.Length = 48;
  Obja.RootDirectory = 0LL;
  memset(&KeyInfoBuffer, 0, sizeof(KeyInfoBuffer));
  Obja.ObjectName = &TestHookKeyName;
  Obja.Attributes = 64;
  *(_OWORD *)&Obja.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&TestKey, 9u, &Obja) >= 0
    && NtQueryValueKey(TestKey, &TestHookValueName, KeyValuePartialInformation, &KeyInfoBuffer, 0x18u, &ResultLength) >= 0 )
  {
    DiskSpeedPolicy = *(_DWORD *)KeyInfoBuffer.KeyInfo.Data;
    RtlpUserPolicies = *(_RTLP_USER_SET_RESOURCE_POLICY *)KeyInfoBuffer.KeyInfo.Data;
    v5 = 1049601;
    if ( KeyInfoBuffer.KeyInfo.Data[0] > 0x14u || !_bittest(&v5, KeyInfoBuffer.KeyInfo.Data[0]) )
      RtlpUserPolicies.PhysicalMemoryPolicy = 0;
    if ( RtlpUserPolicies.DiskSpeedPolicy > 0x14u
      || (DiskSpeedPolicy = RtlpUserPolicies.DiskSpeedPolicy, !_bittest(&v5, RtlpUserPolicies.DiskSpeedPolicy)) )
    {
      RtlpUserPolicies.DiskSpeedPolicy = 0;
    }
    LOBYTE(DiskSpeedPolicy) = RtlpUserPolicies.DiskSpacePolicy;
    if ( RtlpUserPolicies.DiskSpacePolicy > 0x14u || (v6 = 1082401, !_bittest(&v6, DiskSpeedPolicy)) )
      RtlpUserPolicies.DiskSpacePolicy = 0;
  }
  if ( TestKey )
    NtClose(TestKey);
  return 0LL;
}
