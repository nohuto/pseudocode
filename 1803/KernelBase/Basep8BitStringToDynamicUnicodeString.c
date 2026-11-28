/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x1800340DC
 * Callers:
 *     DeleteFileA @ 0x1800340A0 (DeleteFileA.c)
 *     GetFileAttributesA @ 0x180037BF0 (GetFileAttributesA.c)
 *     CreateEventA @ 0x18004B5A0 (CreateEventA.c)
 *     GetModuleHandleA @ 0x18005A460 (GetModuleHandleA.c)
 *     GetFullPathNameA @ 0x18005E5F0 (GetFullPathNameA.c)
 *     CreateProcessInternalA @ 0x18005F680 (CreateProcessInternalA.c)
 *     LoadLibraryExA @ 0x180061C60 (LoadLibraryExA.c)
 *     FindFirstFileA @ 0x180063740 (FindFirstFileA.c)
 *     OpenEventA @ 0x1800689A0 (OpenEventA.c)
 *     GetModuleHandleExA @ 0x180068E20 (GetModuleHandleExA.c)
 *     CreateMutexExA @ 0x180069250 (CreateMutexExA.c)
 *     GetDriveTypeA @ 0x18006E6D0 (GetDriveTypeA.c)
 *     CreateEventExA @ 0x180072400 (CreateEventExA.c)
 *     CreateDirectoryA @ 0x1800728F0 (CreateDirectoryA.c)
 *     GetDiskFreeSpaceExA @ 0x180072DF0 (GetDiskFreeSpaceExA.c)
 *     CreateHardLinkA @ 0x1800A8990 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800BB000 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x1800E3B50 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x1800E7B80 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x1800E8C60 (GetCompressedFileSizeA.c)
 *     GetFileAttributesExA @ 0x1800E8CB0 (GetFileAttributesExA.c)
 *     SetFileAttributesA @ 0x1800E8D00 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x1800E9B40 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x1800E9BA0 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x1800EA200 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x1800EA400 (GetDiskFreeSpaceA.c)
 *     GetTempFileNameA @ 0x1800EA610 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x1800EA750 (GetVolumeInformationA.c)
 *     SearchPathA @ 0x1800EAA00 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Basep8BitStringToDynamicUnicodeString(__int64 a1, const CHAR *a2)
{
  __int64 v3; // r8
  NTSTATUS v4; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( RtlInitAnsiStringEx(&DestinationString, a2) < 0 )
    goto LABEL_6;
  LOBYTE(v3) = 1;
  v4 = ((__int64 (__fastcall *)(__int64, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         a1,
         &DestinationString,
         v3);
  if ( v4 >= 0 )
    return 1LL;
  if ( v4 == -2147483643 )
LABEL_6:
    RtlSetLastWin32Error(0xCEu);
  else
    BaseSetLastNTError(v4);
  return 0LL;
}
