/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x180057694
 * Callers:
 *     GetDiskFreeSpaceExA @ 0x180003F70 (GetDiskFreeSpaceExA.c)
 *     CreateEventA @ 0x180049600 (CreateEventA.c)
 *     GetDriveTypeA @ 0x180055C70 (GetDriveTypeA.c)
 *     CreateMutexExA @ 0x180055D00 (CreateMutexExA.c)
 *     FindFirstFileA @ 0x180056850 (FindFirstFileA.c)
 *     OpenEventA @ 0x1800569C0 (OpenEventA.c)
 *     GetFullPathNameA @ 0x180056A40 (GetFullPathNameA.c)
 *     CreateProcessInternalA @ 0x180056C30 (CreateProcessInternalA.c)
 *     LoadLibraryExA @ 0x180057130 (LoadLibraryExA.c)
 *     GetFileAttributesA @ 0x180057190 (GetFileAttributesA.c)
 *     GetModuleHandleA @ 0x1800571E0 (GetModuleHandleA.c)
 *     DeleteFileA @ 0x1800572C0 (DeleteFileA.c)
 *     CreateEventExA @ 0x18006AC70 (CreateEventExA.c)
 *     GetModuleHandleExA @ 0x180074810 (GetModuleHandleExA.c)
 *     CreateDirectoryA @ 0x180081B70 (CreateDirectoryA.c)
 *     CreateHardLinkA @ 0x1800BE720 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800D14C0 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x1800F8350 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x1800FC910 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x1800FDE60 (GetCompressedFileSizeA.c)
 *     GetFileAttributesExA @ 0x1800FDEB0 (GetFileAttributesExA.c)
 *     SetFileAttributesA @ 0x1800FDF10 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x1800FEE90 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x1800FEEF0 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x1800FF5A0 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x1800FF7E0 (GetDiskFreeSpaceA.c)
 *     GetDiskSpaceInformationA @ 0x1800FF860 (GetDiskSpaceInformationA.c)
 *     GetTempFileNameA @ 0x1800FFC30 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x1800FFDA0 (GetVolumeInformationA.c)
 *     SearchPathA @ 0x180100090 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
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
