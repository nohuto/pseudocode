/*
 * XREFs of GetFileAttributesExW @ 0x18002FB30
 * Callers:
 *     GetFileAttributesExA @ 0x1800E8CB0 (GetFileAttributesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileAttributesExW(LPCWSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  NTSTATUS v4; // eax
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v7; // edi
  __int64 v9; // rcx
  ULONG v10; // ecx
  _UNICODE_STRING NtFileName; // [rsp+20h] [rbp-59h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+30h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  _FILE_NETWORK_OPEN_INFORMATION FileInformation; // [rsp+80h] [rbp+7h] BYREF

  if ( fInfoLevelId )
  {
    v10 = 87;
    goto LABEL_13;
  }
  v4 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName);
  if ( v4 >= 0 )
  {
    Buffer = NtFileName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtFileName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtQueryFullAttributesFile(&ObjectAttributes, &FileInformation);
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( v7 >= 0 )
    {
      *(_DWORD *)lpFileInformation = FileInformation.FileAttributes;
      *(_QWORD *)((char *)lpFileInformation + 4) = FileInformation.CreationTime.QuadPart;
      *(_QWORD *)((char *)lpFileInformation + 12) = FileInformation.LastAccessTime.QuadPart;
      *(_QWORD *)((char *)lpFileInformation + 20) = FileInformation.LastWriteTime.QuadPart;
      *((_DWORD *)lpFileInformation + 7) = FileInformation.EndOfFile.HighPart;
      *((_DWORD *)lpFileInformation + 8) = FileInformation.EndOfFile.LowPart;
      return 1;
    }
    v9 = (unsigned int)v7;
    goto LABEL_8;
  }
  if ( v4 != -1073741801 && v4 != -1073741670 )
  {
    v10 = 3;
LABEL_13:
    RtlSetLastWin32Error(v10);
    return 0;
  }
  v9 = (unsigned int)v4;
LABEL_8:
  BaseSetLastNTError(v9);
  return 0;
}
