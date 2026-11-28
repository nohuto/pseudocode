/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x1800480DC
 * Callers:
 *     GetDiskFreeSpaceExA @ 0x180005CC0 (GetDiskFreeSpaceExA.c)
 *     GetDriveTypeA @ 0x180045640 (GetDriveTypeA.c)
 *     CreateMutexExA @ 0x180046320 (CreateMutexExA.c)
 *     FindFirstFileA @ 0x1800472B0 (FindFirstFileA.c)
 *     GetFullPathNameA @ 0x180047420 (GetFullPathNameA.c)
 *     OpenEventA @ 0x180047610 (OpenEventA.c)
 *     CreateProcessInternalA @ 0x180047690 (CreateProcessInternalA.c)
 *     GetFileAttributesA @ 0x180047BA0 (GetFileAttributesA.c)
 *     LoadLibraryExA @ 0x180047BF0 (LoadLibraryExA.c)
 *     GetModuleHandleA @ 0x180047C50 (GetModuleHandleA.c)
 *     DeleteFileA @ 0x180047D40 (DeleteFileA.c)
 *     CreateEventA @ 0x18004E120 (CreateEventA.c)
 *     GetModuleHandleExA @ 0x180073B00 (GetModuleHandleExA.c)
 *     CreateEventExA @ 0x1800815E0 (CreateEventExA.c)
 *     CreateDirectoryA @ 0x180082B00 (CreateDirectoryA.c)
 *     CreateHardLinkA @ 0x1800BFB20 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800D2520 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x1800FA640 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x1800FEB80 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x180100060 (GetCompressedFileSizeA.c)
 *     GetFileAttributesExA @ 0x1801000B0 (GetFileAttributesExA.c)
 *     SetFileAttributesA @ 0x180100110 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x1801010E0 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x180101140 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x180101830 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x180101A70 (GetDiskFreeSpaceA.c)
 *     GetDiskSpaceInformationA @ 0x180101AF0 (GetDiskSpaceInformationA.c)
 *     GetTempFileNameA @ 0x180101EC0 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x180102030 (GetVolumeInformationA.c)
 *     SearchPathA @ 0x180102320 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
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
