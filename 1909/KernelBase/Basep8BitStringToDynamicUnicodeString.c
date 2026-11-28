/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x180057E54
 * Callers:
 *     GetDiskFreeSpaceExA @ 0x180003F70 (GetDiskFreeSpaceExA.c)
 *     CreateEventA @ 0x180049640 (CreateEventA.c)
 *     GetDriveTypeA @ 0x180056430 (GetDriveTypeA.c)
 *     CreateMutexExA @ 0x1800564C0 (CreateMutexExA.c)
 *     FindFirstFileA @ 0x180057010 (FindFirstFileA.c)
 *     OpenEventA @ 0x180057180 (OpenEventA.c)
 *     GetFullPathNameA @ 0x180057200 (GetFullPathNameA.c)
 *     CreateProcessInternalA @ 0x1800573F0 (CreateProcessInternalA.c)
 *     LoadLibraryExA @ 0x1800578F0 (LoadLibraryExA.c)
 *     GetFileAttributesA @ 0x180057950 (GetFileAttributesA.c)
 *     GetModuleHandleA @ 0x1800579A0 (GetModuleHandleA.c)
 *     DeleteFileA @ 0x180057A80 (DeleteFileA.c)
 *     CreateEventExA @ 0x18006B650 (CreateEventExA.c)
 *     GetModuleHandleExA @ 0x180075150 (GetModuleHandleExA.c)
 *     CreateDirectoryA @ 0x1800824D0 (CreateDirectoryA.c)
 *     CreateHardLinkA @ 0x1800BE200 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800D0FA0 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x1800F7D30 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x1800FC2F0 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x1800FD840 (GetCompressedFileSizeA.c)
 *     GetFileAttributesExA @ 0x1800FD890 (GetFileAttributesExA.c)
 *     SetFileAttributesA @ 0x1800FD8F0 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x1800FE870 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x1800FE8D0 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x1800FEFC0 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x1800FF200 (GetDiskFreeSpaceA.c)
 *     GetDiskSpaceInformationA @ 0x1800FF280 (GetDiskSpaceInformationA.c)
 *     GetTempFileNameA @ 0x1800FF650 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x1800FF7C0 (GetVolumeInformationA.c)
 *     SearchPathA @ 0x1800FFAB0 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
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
