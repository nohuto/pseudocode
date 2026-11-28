/*
 * XREFs of GetFileAttributesW @ 0x180030770
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000560C (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     LoadStringByReference @ 0x18002A270 (LoadStringByReference.c)
 *     PathFileExistsW @ 0x18002C010 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x18002C070 (GetShortPathNameW.c)
 *     GetFileAttributesA @ 0x18002CE60 (GetFileAttributesA.c)
 *     IsValidCodePage @ 0x18004E6E0 (IsValidCodePage.c)
 *     CreateProcessInternalW @ 0x18005A3F0 (CreateProcessInternalW.c)
 *     GetLongPathNameW @ 0x1800752E0 (GetLongPathNameW.c)
 *     GetTempFileNameW @ 0x18007F0E0 (GetTempFileNameW.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x180114510 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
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
