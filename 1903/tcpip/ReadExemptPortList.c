/*
 * XREFs of ReadExemptPortList @ 0x1C009DDA8
 * Callers:
 *     InetStartInspectionModule @ 0x1C00A2978 (InetStartInspectionModule.c)
 * Callees:
 *     ReadExemptPortRangeList @ 0x1C009E1EC (ReadExemptPortRangeList.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

int ReadExemptPortList()
{
  int result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    ReadExemptPortRangeList(KeyHandle);
    return ZwClose(KeyHandle);
  }
  return result;
}
