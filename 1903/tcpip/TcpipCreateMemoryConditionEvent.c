/*
 * XREFs of TcpipCreateMemoryConditionEvent @ 0x1C009CB10
 * Callers:
 *     InitializeMemoryUsageTracking @ 0x1C009C9E8 (InitializeMemoryUsageTracking.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall TcpipCreateMemoryConditionEvent(PCWSTR SourceString, PVOID *Object)
{
  NTSTATUS v4; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+18h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *Object = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwOpenEvent(&EventHandle, 1u, &ObjectAttributes);
  if ( v4 >= 0 )
  {
    v4 = ObReferenceObjectByHandle(EventHandle, 1u, 0LL, 0, Object, 0LL);
    ZwClose(EventHandle);
  }
  return (unsigned int)v4;
}
