/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x18002F1D0
 * Callers:
 *     CreateEventA @ 0x18002AF80 (CreateEventA.c)
 *     CreateEventExA @ 0x18002B0B0 (CreateEventExA.c)
 *     GetFileAttributesA @ 0x18002CE60 (GetFileAttributesA.c)
 *     LoadLibraryExA @ 0x18002E670 (LoadLibraryExA.c)
 *     GetModuleHandleA @ 0x18002E6D0 (GetModuleHandleA.c)
 *     DeleteFileA @ 0x18002F230 (DeleteFileA.c)
 *     CreateProcessInternalA @ 0x1800597E0 (CreateProcessInternalA.c)
 *     GetFullPathNameA @ 0x180073C00 (GetFullPathNameA.c)
 *     FindFirstFileA @ 0x18007A5E0 (FindFirstFileA.c)
 *     OpenEventA @ 0x18007A880 (OpenEventA.c)
 *     GetModuleHandleExA @ 0x18007BA20 (GetModuleHandleExA.c)
 *     CreateMutexExA @ 0x18007CB50 (CreateMutexExA.c)
 *     GetDriveTypeA @ 0x180082D10 (GetDriveTypeA.c)
 *     CreateDirectoryA @ 0x180086870 (CreateDirectoryA.c)
 *     CreateHardLinkA @ 0x1800E81B0 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800FAA00 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x180124C10 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x180129230 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x18012AAC0 (GetCompressedFileSizeA.c)
 *     GetFileAttributesExA @ 0x18012AB10 (GetFileAttributesExA.c)
 *     SetFileAttributesA @ 0x18012AB70 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x18012BA20 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x18012BA80 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x18012C170 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x18012C3B0 (GetDiskFreeSpaceA.c)
 *     GetDiskFreeSpaceExA @ 0x18012C430 (GetDiskFreeSpaceExA.c)
 *     GetDiskSpaceInformationA @ 0x18012C4B0 (GetDiskSpaceInformationA.c)
 *     GetTempFileNameA @ 0x18012C880 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x18012C9F0 (GetVolumeInformationA.c)
 *     SearchPathA @ 0x18012CCE0 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Basep8BitStringToDynamicUnicodeString(__int64 a1, const CHAR *a2)
{
  __int64 v3; // r8
  int v4; // eax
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
    BaseSetLastNTError((unsigned int)v4);
  return 0LL;
}
