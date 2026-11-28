/*
 * XREFs of EQoSCheckNLAUsageOverride @ 0x1C022BF2C
 * Callers:
 *     EQoSInitializePolicyGlobals @ 0x1C025EFA0 (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0 @ 0x1C0171990 (McTemplateK0.c)
 */

int EQoSCheckNLAUsageOverride()
{
  SIZE_T v0; // rax
  __int64 v1; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING ValueName; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD VersionInformation[72]; // [rsp+90h] [rbp-70h] BYREF
  __int64 KeyValueInformation; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 Source1; // [rsp+1B8h] [rbp+B8h] BYREF

  KeyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ResultLength = 0;
  memset(&VersionInformation[1], 0, 0x118uLL);
  VersionInformation[0] = 284;
  LODWORD(v0) = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation);
  if ( (v0 & 0x80000000) == 0LL && BYTE2(VersionInformation[70]) == 1 )
  {
    EQoSPolicyUseNLA = 1;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\QoS");
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    LODWORD(v0) = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( (v0 & 0x80000000) == 0LL )
    {
      RtlInitUnicodeString(&ValueName, L"Do not use NLA");
      KeyValueInformation = 0LL;
      Source1 = 0LL;
      LODWORD(v0) = ZwQueryValueKey(
                      KeyHandle,
                      &ValueName,
                      KeyValuePartialInformation,
                      &KeyValueInformation,
                      0x10u,
                      &ResultLength);
      if ( (v0 & 0x80000000) == 0LL && HIDWORD(KeyValueInformation) == 1 )
      {
        v0 = RtlCompareMemory((char *)&Source1 + 4, L"1", 4uLL);
        if ( v0 == 4 )
        {
          EQoSPolicyUseNLA = 0;
          if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
            LODWORD(v0) = McTemplateK0(v1, &LocalSettingDontUseNlaInfo);
        }
      }
    }
    if ( KeyHandle )
      LODWORD(v0) = ZwClose(KeyHandle);
  }
  else
  {
    EQoSPolicyUseNLA = 0;
  }
  return v0;
}
