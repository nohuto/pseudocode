/*
 * XREFs of GetFileAttributesW @ 0x18002E930
 * Callers:
 *     GetLongPathNameW @ 0x180019090 (GetLongPathNameW.c)
 *     LoadStringByReference @ 0x18001A390 (LoadStringByReference.c)
 *     PathFileExistsW @ 0x18001ADC0 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x18001AE20 (GetShortPathNameW.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180029540 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     GetFileAttributesA @ 0x180037BF0 (GetFileAttributesA.c)
 *     CreateProcessInternalW @ 0x18003A830 (CreateProcessInternalW.c)
 *     IsValidCodePage @ 0x18005DA40 (IsValidCodePage.c)
 *     GetTempFileNameW @ 0x18006B910 (GetTempFileNameW.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800D7FBC (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

DWORD __stdcall GetFileAttributesW(LPCWSTR lpFileName)
{
  NTSTATUS v2; // eax
  PWCH Buffer; // rbx
  NTSTATUS v4; // esi
  __int64 v6; // rcx
  _UNICODE_STRING NtFileName; // [rsp+20h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-68h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+60h] [rbp-38h] BYREF

  v2 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, 0LL);
  if ( v2 < 0 )
  {
    if ( v2 != -1073741801 && v2 != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      return -1;
    }
    v6 = (unsigned int)v2;
LABEL_6:
    BaseSetLastNTError(v6);
    return -1;
  }
  Buffer = NtFileName.Buffer;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = 64;
  v4 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v4 >= 0 )
    return FileInformation.FileAttributes;
  if ( !RtlIsDosDeviceName_U(lpFileName) )
  {
    v6 = (unsigned int)v4;
    goto LABEL_6;
  }
  return 32;
}
