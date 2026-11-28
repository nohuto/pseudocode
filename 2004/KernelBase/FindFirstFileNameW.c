/*
 * XREFs of FindFirstFileNameW @ 0x18008A9D0
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x1800176A0 (FindClose.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     BasepBuildNameFromComponentsW @ 0x18008AE08 (BasepBuildNameFromComponentsW.c)
 *     FindParent @ 0x18008AEDC (FindParent.c)
 *     BasepInitializeFindFileHandle @ 0x18008B058 (BasepInitializeFindFileHandle.c)
 */

HANDLE __stdcall FindFirstFileNameW(LPCWSTR lpFileName, DWORD dwFlags, LPDWORD StringLength, PWSTR LinkName)
{
  int *v6; // rdi
  int v7; // esi
  HANDLE *v8; // rbx
  int Parent; // edx
  HANDLE *v10; // r14
  int *Heap; // rax
  NTSTATUS v12; // eax
  _QWORD *v13; // rsi
  char *v14; // rcx
  ULONG_PTR Information; // rax
  ULONG v17; // ecx
  int v18; // [rsp+60h] [rbp-98h]
  PVOID P; // [rsp+68h] [rbp-90h] BYREF
  HANDLE *v20; // [rsp+70h] [rbp-88h]
  HANDLE FileHandle; // [rsp+78h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-78h] BYREF
  _UNICODE_STRING v23; // [rsp+90h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  ULONG Length; // [rsp+108h] [rbp+10h]

  v6 = 0LL;
  P = 0LL;
  v7 = 96;
  Length = 96;
  FileHandle = (HANDLE)-1LL;
  v8 = 0LL;
  v20 = 0LL;
  if ( dwFlags )
  {
    v17 = 87;
LABEL_35:
    RtlSetLastWin32Error(v17);
    return (HANDLE)-1LL;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &v23, 0LL, 0LL) )
  {
    v17 = 3;
    goto LABEL_35;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v23;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Parent = NtCreateFile(
             &FileHandle,
             0x100080u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             7u,
             1u,
             0x200020u,
             0LL,
             0);
  v18 = Parent;
  if ( !Parent )
  {
    v8 = (HANDLE *)BasepInitializeFindFileHandle(FileHandle, 0LL, 0LL);
    v20 = v8;
    v10 = v8;
    if ( v8 )
    {
      FileHandle = 0LL;
      do
      {
        if ( v6 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v7 = Length;
        }
        Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        v6 = Heap;
        P = Heap;
        if ( !Heap )
        {
          Parent = -1073741670;
          v18 = -1073741670;
          v8 = v20;
          goto LABEL_22;
        }
        v8 = v20;
        v12 = NtQueryInformationFile(*v20, &IoStatusBlock, Heap, Length, FileHardLinkInformation);
        Parent = v12;
        v18 = v12;
        v7 = *v6;
        Length = *v6;
      }
      while ( v12 == -2147483643 );
      if ( v12 )
        goto LABEL_22;
      if ( !IoStatusBlock.Information )
      {
        Parent = -1073741807;
        goto LABEL_20;
      }
      v20[1] = v6;
      *((_DWORD *)v8 + 6) = IoStatusBlock.Information;
      *((_DWORD *)v8 + 7) = IoStatusBlock.Information;
      P = 0LL;
      v13 = v8[1];
      Parent = FindParent(*v8, v13[2], &P);
      v18 = Parent;
      v6 = (int *)P;
      if ( Parent >= 0 )
      {
        Parent = BasepBuildNameFromComponentsW(P, v13 + 1, StringLength, LinkName);
        v18 = Parent;
        if ( Parent >= 0 )
        {
          v14 = (char *)v8[1];
          if ( *((_DWORD *)v13 + 2) )
          {
            Information = *((unsigned int *)v13 + 2);
            v14 += 8;
          }
          else
          {
            Information = IoStatusBlock.Information;
          }
          v10[2] = &v14[Information];
        }
      }
    }
    else
    {
      Parent = -1073741670;
LABEL_20:
      v18 = Parent;
    }
  }
LABEL_22:
  if ( v23.Length )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23.Buffer);
    Parent = v18;
    v6 = (int *)P;
    v8 = v20;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    Parent = v18;
    v8 = v20;
  }
  if ( Parent )
  {
    BaseSetLastNTError(Parent);
    if ( FileHandle != (HANDLE)-1LL )
      NtClose(FileHandle);
    if ( v8 )
      FindClose(v8);
    return (HANDLE)-1LL;
  }
  return v8;
}
