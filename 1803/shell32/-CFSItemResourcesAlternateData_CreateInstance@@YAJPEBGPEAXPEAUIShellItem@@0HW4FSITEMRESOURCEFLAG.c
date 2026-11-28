/*
 * XREFs of ?CFSItemResourcesAlternateData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4A30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BE240 (-s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSItemResourcesAlternateData_CreateInstance(
        __int64 a1,
        void *a2,
        __int64 a3,
        const WCHAR *a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8)
{
  NTSTATUS v9; // eax
  signed int v10; // eax
  signed int Instance; // ebx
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
    v9 = NtCreateFile(&FileHandle, 0x100002u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 7u, 5u, 0x4000u, 0LL, 0);
  else
    v9 = NtOpenFile(&FileHandle, 0x100081u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4000u);
  v10 = RtlNtStatusToDosError(v9);
  Instance = v10;
  if ( v10 > 0 )
    Instance = (unsigned __int16)v10 | 0x80070000;
  if ( Instance >= 0 )
  {
    Instance = CHandleStream::s_CreateInstance(FileHandle, a6, a7, a8);
    CloseHandle(FileHandle);
  }
  return (unsigned int)Instance;
}
