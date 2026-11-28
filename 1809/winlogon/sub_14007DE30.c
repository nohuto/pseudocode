/*
 * XREFs of sub_14007DE30 @ 0x14007DE30
 * Callers:
 *     sub_140069DCC @ 0x140069DCC (sub_140069DCC.c)
 *     sub_14007DD78 @ 0x14007DD78 (sub_14007DD78.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14007DE30(int a1)
{
  NTSTATUS v2; // ebx
  HANDLE v3; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+18h] BYREF

  EventHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\SETUP_LAUNCH_CLAIMED");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 32;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a1 )
  {
    v2 = NtOpenEvent(&EventHandle, 0x100000u, &ObjectAttributes);
    if ( v2 >= 0 )
      NtClose(EventHandle);
  }
  else
  {
    v2 = NtCreateEvent(&EventHandle, 0, &ObjectAttributes, NotificationEvent, 0);
    v3 = (HANDLE)qword_1400AB520;
    if ( v2 >= 0 )
      v3 = EventHandle;
    qword_1400AB520 = (__int64)v3;
  }
  return (unsigned int)v2;
}
