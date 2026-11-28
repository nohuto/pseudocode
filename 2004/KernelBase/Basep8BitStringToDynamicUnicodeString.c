/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x180031C98
 * Callers:
 *     CreateProcessInternalA @ 0x180007240 (CreateProcessInternalA.c)
 *     DeleteFileA @ 0x180031C50 (DeleteFileA.c)
 *     GetModuleHandleA @ 0x180032CC0 (GetModuleHandleA.c)
 *     LoadLibraryExA @ 0x180033280 (LoadLibraryExA.c)
 *     GetFileAttributesA @ 0x180034FA0 (GetFileAttributesA.c)
 *     CreateEventA @ 0x180054230 (CreateEventA.c)
 *     GetFullPathNameA @ 0x18006D5F0 (GetFullPathNameA.c)
 *     FindFirstFileA @ 0x180073D40 (FindFirstFileA.c)
 *     OpenEventA @ 0x180074010 (OpenEventA.c)
 *     GetModuleHandleExA @ 0x180074ED0 (GetModuleHandleExA.c)
 *     CreateMutexExA @ 0x180076220 (CreateMutexExA.c)
 *     GetDriveTypeA @ 0x18007B740 (GetDriveTypeA.c)
 *     CreateEventExA @ 0x18007E8B0 (CreateEventExA.c)
 *     CreateDirectoryA @ 0x18007F320 (CreateDirectoryA.c)
 *     CreateHardLinkA @ 0x1800C5F50 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800D80C0 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x1801026E0 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x180106D00 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x180108590 (GetCompressedFileSizeA.c)
 *     GetFileAttributesExA @ 0x1801085E0 (GetFileAttributesExA.c)
 *     SetFileAttributesA @ 0x180108640 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x1801094F0 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x180109550 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x180109C10 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x180109E50 (GetDiskFreeSpaceA.c)
 *     GetDiskFreeSpaceExA @ 0x180109ED0 (GetDiskFreeSpaceExA.c)
 *     GetDiskSpaceInformationA @ 0x180109F50 (GetDiskSpaceInformationA.c)
 *     GetTempFileNameA @ 0x18010A320 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x18010A490 (GetVolumeInformationA.c)
 *     SearchPathA @ 0x18010A780 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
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
