/*
 * XREFs of sub_180440C10 @ 0x180440C10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18044B5D0 @ 0x18044B5D0 (sub_18044B5D0.c)
 */

__int64 __fastcall sub_180440C10(__int64 a1, void *a2, __int64 a3, const WCHAR *a4, int a5)
{
  NTSTATUS v6; // eax
  signed int v7; // eax
  signed int v8; // ebx
  HANDLE FileHandle; // [rsp+60h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-1h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp+Fh] BYREF

  RtlInitUnicodeString(&DestinationString, a4);
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 64;
  if ( a5 )
    v6 = NtCreateFile(&FileHandle, 0x100002u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 7u, 5u, 0x4000u, 0LL, 0);
  else
    v6 = NtOpenFile(&FileHandle, 0x100081u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4000u);
  v7 = RtlNtStatusToDosError(v6);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    v8 = sub_18044B5D0(FileHandle);
    CloseHandle(FileHandle);
  }
  return (unsigned int)v8;
}
