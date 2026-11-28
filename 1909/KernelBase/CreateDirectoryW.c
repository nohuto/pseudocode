/*
 * XREFs of CreateDirectoryW @ 0x18002AB50
 * Callers:
 *     CreateDirectoryA @ 0x1800824D0 (CreateDirectoryA.c)
 * Callees:
 *     GetFullPathNameW @ 0x180028D20 (GetFullPathNameW.c)
 *     RtlAreLongPathsEnabled @ 0x18002B460 (RtlAreLongPathsEnabled.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CreateDirectoryW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v6; // edi
  ULONG v8; // ecx
  DWORD FullPathNameW; // eax
  _UNICODE_STRING NtName; // [rsp+60h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-19h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+80h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+100h] [rbp+77h] BYREF
  LPWSTR FilePart; // [rsp+108h] [rbp+7Fh] BYREF

  if ( !RtlDosPathNameToRelativeNtPathName_U(lpPathName, &NtName, 0LL, &RelativeName) )
  {
    v8 = 3;
LABEL_16:
    RtlSetLastWin32Error(v8);
    return 0;
  }
  if ( !RtlAreLongPathsEnabled()
    && NtName.Length > 0x1F0u
    && (*lpPathName != 92 || lpPathName[1] != 92 || lpPathName[2] != 63 || lpPathName[3] != 92) )
  {
    FullPathNameW = GetFullPathNameW(lpPathName, 0, 0LL, &FilePart);
    if ( !FullPathNameW || FullPathNameW + 12 > 0x104 )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtName.Buffer);
      v8 = 206;
      goto LABEL_16;
    }
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( lpSecurityAttributes )
    ObjectAttributes.SecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  v6 = NtCreateFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 3u, 2u, 0x204021u, 0LL, 0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v6 < 0 )
  {
    if ( RtlIsDosDeviceName_U(lpPathName) )
      v6 = -1073741565;
    BaseSetLastNTError((unsigned int)v6);
    return 0;
  }
  NtClose(FileHandle);
  return 1;
}
