/*
 * XREFs of CreateNamedPipeW @ 0x180069520
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateNamedPipeW(
        LPCWSTR lpName,
        DWORD dwOpenMode,
        DWORD dwPipeMode,
        DWORD nMaxInstances,
        DWORD nOutBufferSize,
        DWORD nInBufferSize,
        DWORD nDefaultTimeOut,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  ULONG MaxInstances; // r14d
  ULONG v11; // ecx
  PWCH Buffer; // rdi
  LPVOID lpSecurityDescriptor; // rax
  LARGE_INTEGER v14; // rcx
  ULONG ShareAccess; // r11d
  int v16; // esi
  ULONG WriteModeMessage; // edx
  NTSTATUS v18; // eax
  int v19; // ebx
  ULONG v20; // ecx
  NTSTATUS v22; // esi
  NTSTATUS v23; // ecx
  PACL pAcl; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER DefaultTimeOut; // [rsp+80h] [rbp-88h] BYREF
  HANDLE NamedPipeFileHandle; // [rsp+88h] [rbp-80h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+90h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  PCWSTR NtFileNamePart; // [rsp+D0h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE SecurityDescriptor[48]; // [rsp+E8h] [rbp-20h] BYREF

  pAcl = 0LL;
  if ( nMaxInstances - 1 > 0xFE )
  {
LABEL_33:
    v23 = -1073741811;
LABEL_34:
    BaseSetLastNTError(v23);
    return (HANDLE)-1LL;
  }
  MaxInstances = -1;
  if ( nMaxInstances != 255 )
    MaxInstances = nMaxInstances;
  if ( !RtlDosPathNameToNtPathName_U(lpName, &NtPathName, &NtFileNamePart, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    return (HANDLE)-1LL;
  }
  ObjectAttributes.RootDirectory = 0LL;
  v11 = 64;
  Buffer = NtPathName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !lpSecurityAttributes )
    goto LABEL_27;
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  if ( lpSecurityAttributes->bInheritHandle )
    v11 = 66;
  ObjectAttributes.SecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  ObjectAttributes.Attributes = v11;
  if ( !lpSecurityDescriptor )
  {
LABEL_27:
    v22 = RtlDefaultNpAcl(&pAcl);
    if ( v22 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v23 = v22;
      goto LABEL_34;
    }
    RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, pAcl, 0);
    ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
  }
  if ( nDefaultTimeOut )
    v14.QuadPart = -10000LL * nDefaultTimeOut;
  else
    v14.QuadPart = -500000LL;
  DefaultTimeOut = v14;
  if ( (dwOpenMode & 0x3EF3FFFC) != 0 || (dwPipeMode & 0xFFFFFFF0) != 0 )
  {
LABEL_31:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( pAcl )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pAcl);
    goto LABEL_33;
  }
  ShareAccess = 3;
  switch ( dwOpenMode & 3 )
  {
    case 1u:
      v16 = -2146435072;
      ShareAccess = 2;
      break;
    case 2u:
      v16 = 1074790400;
      ShareAccess = 1;
      break;
    case 3u:
      v16 = -1072693248;
      break;
    default:
      goto LABEL_31;
  }
  WriteModeMessage = (dwPipeMode >> 2) & 1 | 2;
  if ( (dwPipeMode & 8) == 0 )
    WriteModeMessage = (dwPipeMode >> 2) & 1;
  v18 = NtCreateNamedPipeFile(
          &NamedPipeFileHandle,
          v16 | dwOpenMode & 0x10C0000,
          &ObjectAttributes,
          &IoStatusBlock,
          ShareAccess,
          ((dwOpenMode & 0x80000) == 0) | 2,
          ((int)dwOpenMode >> 31) & 2 | ~(dwOpenMode >> 25) & 0x20,
          WriteModeMessage,
          (dwPipeMode >> 1) & 1,
          dwPipeMode & 1,
          MaxInstances,
          nInBufferSize,
          nOutBufferSize,
          &DefaultTimeOut);
  v19 = v18;
  if ( v18 == -1073741637 || v18 == -1073741808 )
    v19 = -1073741773;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( pAcl )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pAcl);
  if ( v19 < 0 )
  {
    v23 = v19;
    goto LABEL_34;
  }
  if ( IoStatusBlock.Information == 1 )
    v20 = 183;
  else
    v20 = 0;
  RtlSetLastWin32Error(v20);
  return NamedPipeFileHandle;
}
