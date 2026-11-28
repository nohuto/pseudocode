/*
 * XREFs of GetFileAttributesW @ 0x18002BB40
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000C3FC (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     GetLongPathNameW @ 0x180013F70 (GetLongPathNameW.c)
 *     LoadStringByReference @ 0x1800151C0 (LoadStringByReference.c)
 *     PathFileExistsW @ 0x180016C40 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x180016CA0 (GetShortPathNameW.c)
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     GetFileAttributesA @ 0x180034B90 (GetFileAttributesA.c)
 *     IsValidCodePage @ 0x1800437C0 (IsValidCodePage.c)
 *     GetTempFileNameW @ 0x180077A90 (GetTempFileNameW.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800F1D70 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

DWORD __stdcall GetFileAttributesW(LPCWSTR lpFileName)
{
  NTSTATUS v2; // eax
  PWCH Buffer; // rbx
  NTSTATUS v4; // esi
  NTSTATUS v6; // ecx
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
    v6 = v2;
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
    v6 = v4;
    goto LABEL_6;
  }
  return 32;
}
