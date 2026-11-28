/*
 * XREFs of CreateDirectoryExW @ 0x1800BC970
 * Callers:
 *     <none>
 * Callees:
 *     GetFullPathNameW @ 0x180028B40 (GetFullPathNameW.c)
 *     RtlAreLongPathsEnabled @ 0x18002B280 (RtlAreLongPathsEnabled.c)
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180089B80 (__report_rangecheckfailure.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18008A8E8 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800B8F20 (BaseMarkFileForDelete.c)
 */

BOOL __stdcall CreateDirectoryExW(
        LPCWSTR lpTemplateDirectory,
        LPCWSTR lpNewDirectory,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL v3; // esi
  ULONG v6; // ecx
  PWCH Buffer; // rbx
  HANDLE ContainingDirectory; // rax
  NTSTATUS v10; // eax
  NTSTATUS v11; // edi
  NTSTATUS v12; // ecx
  int v13; // eax
  NTSTATUS v14; // eax
  PWCH v15; // rsi
  DWORD FullPathNameW; // eax
  PVOID EaBuffer; // rdi
  ULONG EaLength; // r12d
  NTSTATUS v19; // ebx
  PWCH v20; // r8
  ULONG v21; // r14d
  NTSTATUS v22; // ebx
  ULONG v23; // eax
  ULONG v24; // ebx
  ACCESS_MASK v25; // ebx
  int inited; // r14d
  char v27; // r14
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // rbx
  __int64 v30; // rdi
  bool v31; // zf
  int v32; // r15d
  __int16 v33; // cx
  _WORD *v34; // rax
  _WORD *v35; // rsi
  unsigned __int64 v36; // rcx
  ULONG v37; // r14d
  ULONG v38; // esi
  unsigned int *Heap; // rax
  unsigned int *v40; // rdi
  unsigned int *i; // rbx
  unsigned int v42; // ecx
  unsigned int v43; // r8d
  signed __int64 v44; // r9
  int *v45; // rdx
  int v46; // [rsp+70h] [rbp-A0h]
  char v47; // [rsp+90h] [rbp-80h]
  HANDLE FileHandle; // [rsp+98h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-68h] BYREF
  int v51; // [rsp+B8h] [rbp-58h] BYREF
  BOOL v52; // [rsp+BCh] [rbp-54h]
  __int64 v53; // [rsp+C0h] [rbp-50h] BYREF
  ULONG v54; // [rsp+C8h] [rbp-48h] BYREF
  ULONG Privilege; // [rsp+D0h] [rbp-40h] BYREF
  int v56; // [rsp+D8h] [rbp-38h] BYREF
  DWORD v57; // [rsp+DCh] [rbp-34h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-18h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+128h] [rbp+18h] BYREF
  PVOID ReturnedState; // [rsp+148h] [rbp+38h] BYREF
  HANDLE v63; // [rsp+150h] [rbp+40h] BYREF
  HANDLE v64; // [rsp+158h] [rbp+48h] BYREF
  _UNICODE_STRING String2; // [rsp+160h] [rbp+50h] BYREF
  _WORD v66[4]; // [rsp+170h] [rbp+60h] BYREF
  unsigned int *v67; // [rsp+178h] [rbp+68h]
  _RTL_RELATIVE_NAME_U v68; // [rsp+180h] [rbp+70h] BYREF
  _UNICODE_STRING NtName; // [rsp+1A0h] [rbp+90h] BYREF
  LPSECURITY_ATTRIBUTES v70; // [rsp+1B0h] [rbp+A0h]
  __int64 v71; // [rsp+1B8h] [rbp+A8h] BYREF
  LPWSTR FilePart; // [rsp+1C0h] [rbp+B0h] BYREF
  char *v73; // [rsp+1D0h] [rbp+C0h]
  _BYTE FileInformation[32]; // [rsp+1D8h] [rbp+C8h] BYREF
  ULONG FileAttributes; // [rsp+1F8h] [rbp+E8h]
  WCHAR v76[264]; // [rsp+200h] [rbp+F0h] BYREF

  v70 = lpSecurityAttributes;
  v47 = 0;
  v53 = 0LL;
  memset_0(FileInformation, 0, 0x28uLL);
  LOBYTE(v3) = 0;
  v51 = 0;
  v52 = v3;
  v71 = 0LL;
  ReturnedState = 0LL;
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpTemplateDirectory, &NtName, 0LL, &RelativeName) )
  {
    v6 = 3;
LABEL_3:
    RtlSetLastWin32Error(v6);
    return 0;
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
  v10 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x204021u);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( v10 != -1073741811 )
      goto LABEL_11;
    v11 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
    if ( v11 < 0 )
      goto LABEL_11;
    goto LABEL_27;
  }
  FileAttributes = 128;
  v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  if ( v11 < 0 )
    goto LABEL_15;
  if ( (FileAttributes & 0x400) != 0 )
  {
    v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v53, 8u, FileAttributeTagInformation);
    if ( v11 < 0 )
      goto LABEL_15;
    if ( (unsigned int)(HIDWORD(v53) + 2147483613) <= 3
      || (unsigned int)(HIDWORD(v53) + 1610612733) <= 0x1A
      && (v13 = 67109377, _bittest(&v13, HIDWORD(v53) + 1610612733)) )
    {
      v47 = 1;
    }
    else
    {
      CloseHandle(FileHandle);
      v11 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
      if ( v11 < 0 )
      {
LABEL_11:
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_12:
        v12 = v11;
LABEL_13:
        BaseSetLastNTError(v12);
        return 0;
      }
    }
  }
  v14 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v51, 4u, FileCaseSensitiveInformation);
  v11 = v14;
  if ( v14 >= 0 )
  {
    v52 = (v51 & 1) != 0;
    goto LABEL_27;
  }
  if ( v14 != -1073741811 && v14 != -1073741637 )
  {
LABEL_15:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    CloseHandle(FileHandle);
    goto LABEL_12;
  }
LABEL_27:
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpNewDirectory, &String2, 0LL, &v68) )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    NtClose(FileHandle);
    v6 = 3;
    goto LABEL_3;
  }
  v15 = String2.Buffer;
  if ( RtlEqualUnicodeString(&NtName, &String2, 1u) )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlReleaseRelativeName(&v68);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    NtClose(FileHandle);
    v6 = 123;
    goto LABEL_3;
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( !RtlAreLongPathsEnabled()
    && String2.Length > 0x1F0u
    && (*lpNewDirectory != 92 || lpNewDirectory[1] != 92 || lpNewDirectory[2] != 63 || lpNewDirectory[3] != 92) )
  {
    FullPathNameW = GetFullPathNameW(lpNewDirectory, 0, 0LL, &FilePart);
    if ( !FullPathNameW || FullPathNameW + 12 > 0x104 )
    {
      RtlReleaseRelativeName(&v68);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      CloseHandle(FileHandle);
      v6 = 206;
      goto LABEL_3;
    }
  }
  if ( v68.RelativeName.Length )
    String2 = v68.RelativeName;
  else
    v68.ContainingDirectory = 0LL;
  EaBuffer = 0LL;
  EaLength = 0;
  v19 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v54, 4u, FileEaInformation);
  if ( v19 < 0 )
  {
    RtlReleaseRelativeName(&v68);
    v20 = v15;
    goto LABEL_46;
  }
  v21 = v54;
  if ( v54 )
  {
    while ( 1 )
    {
      v21 *= 2;
      EaLength = 0;
      EaBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v21);
      if ( !EaBuffer )
        break;
      v22 = NtQueryEaFile(FileHandle, &IoStatusBlock, EaBuffer, v21, 0, 0LL, 0, 0LL, 1u);
      if ( v22 >= 0 )
      {
        EaLength = IoStatusBlock.Information;
      }
      else
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
        EaBuffer = 0LL;
        IoStatusBlock.Information = 0LL;
      }
      if ( v22 != -2147483643 && v22 != -1073741789 )
        goto LABEL_56;
    }
    RtlReleaseRelativeName(&v68);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    CloseHandle(FileHandle);
    goto LABEL_65;
  }
LABEL_56:
  ObjectAttributes.RootDirectory = v68.ContainingDirectory;
  ObjectAttributes.ObjectName = &String2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( v70 )
    ObjectAttributes.SecurityDescriptor = v70->lpSecurityDescriptor;
  v23 = FileAttributes & 0xFFFFFBFF;
  v24 = FileAttributes & 0x400 | 0x20030200;
  FileAttributes &= ~0x400u;
  v25 = v24 >> 9;
  if ( HIDWORD(v53) == -1610612724 )
  {
    Privilege = 35;
    inited = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
    if ( inited < 0 )
    {
      RtlReleaseRelativeName(&v68);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      if ( EaBuffer )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
      CloseHandle(FileHandle);
LABEL_63:
      v12 = inited;
      goto LABEL_13;
    }
    v23 = FileAttributes;
  }
  v19 = NtCreateFile(&Handle, v25, &ObjectAttributes, &IoStatusBlock, 0LL, v23, 3u, 2u, 0x204021u, EaBuffer, EaLength);
  if ( HIDWORD(v53) == -1610612724 )
    RtlReleasePrivilege(ReturnedState);
  if ( v19 == -1073741811 || v19 == -1073741790 )
  {
    v27 = v47;
    if ( v47 )
    {
      RtlReleaseRelativeName(&v68);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      if ( !EaBuffer )
        goto LABEL_47;
      v20 = (PWCH)EaBuffer;
LABEL_46:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
LABEL_47:
      CloseHandle(FileHandle);
LABEL_48:
      v12 = v19;
      goto LABEL_13;
    }
    v19 = NtCreateFile(
            &Handle,
            0x100181u,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            FileAttributes,
            3u,
            2u,
            0x4021u,
            EaBuffer,
            EaLength);
  }
  else
  {
    v27 = v47;
  }
  RtlReleaseRelativeName(&v68);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  if ( EaBuffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v19 < 0 )
  {
    NtClose(FileHandle);
    if ( RtlIsDosDeviceName_U(lpNewDirectory) )
      v19 = -1073741565;
    goto LABEL_48;
  }
  if ( !v27 )
  {
    v37 = FileAttributes;
    if ( (FileAttributes & 0x180000) != 0
      && (FileAttributes &= 0x180000u,
          v19 = NtSetInformationFile(Handle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
          v19 < 0)
      || v52 && (v19 = NtSetInformationFile(Handle, &IoStatusBlock, &v51, 4u, FileCaseSensitiveInformation), v19 < 0) )
    {
      NtClose(FileHandle);
      NtClose(Handle);
      goto LABEL_48;
    }
    v38 = 4096;
    v57 = 4096;
    while ( 1 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v38);
      v40 = Heap;
      if ( !Heap )
        break;
      v19 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v38, FileStreamInformation);
      if ( v19 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
        v38 *= 2;
        v40 = 0LL;
      }
      if ( v19 != -2147483643 && v19 != -1073741789 )
        goto LABEL_140;
    }
    BaseMarkFileForDelete(Handle, v37);
    BaseSetLastNTError(-1073741801);
LABEL_140:
    if ( v19 >= 0 && IoStatusBlock.Information )
    {
      for ( i = v40; ; i = (unsigned int *)((char *)i + *i) )
      {
        v67 = i + 6;
        v66[0] = *((_WORD *)i + 2);
        v66[1] = v66[0];
        ObjectAttributes.RootDirectory = FileHandle;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v66;
        v56 = 0;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 0;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtCreateFile(&v63, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 1u, 1u, 0x20u, 0LL, 0) >= 0 )
        {
          v42 = 0;
          v43 = v66[0] >> 1;
          if ( v43 )
          {
            v44 = (char *)v67 - (char *)v76;
            v45 = (int *)v76;
            do
            {
              if ( v42 >= 0x100 )
                break;
              ++v42;
              *(_WORD *)v45 = *(_WORD *)((char *)v45 + v44);
              v45 = (int *)((char *)v45 + 2);
            }
            while ( v42 < v43 );
          }
          if ( 2 * (unsigned __int64)v42 >= 0x202 )
            _report_rangecheckfailure();
          v76[v42] = 0;
          v64 = 0LL;
          LODWORD(v58) = 0;
          BaseCopyStream(
            0LL,
            &v63,
            0x80100000,
            v76,
            Handle,
            0,
            (PLARGE_INTEGER)i + 1,
            (int *)&v58,
            &v64,
            0LL,
            &v57,
            &v71,
            0LL,
            0,
            v46,
            0,
            &v56);
          NtClose(v63);
          if ( v64 )
            NtClose(v64);
        }
        if ( !*i )
          break;
      }
    }
    if ( v40 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
    NtClose(FileHandle);
    if ( Handle )
      NtClose(Handle);
    return 1;
  }
  v28 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v29 = v28;
  if ( !v28 )
  {
    NtClose(FileHandle);
    NtClose(Handle);
LABEL_65:
    v12 = -1073741801;
    goto LABEL_13;
  }
  v11 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, v28, 0x4000u);
  if ( v11 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
    NtClose(FileHandle);
    NtClose(Handle);
    goto LABEL_12;
  }
  if ( *(_DWORD *)v29 != -1610612733 )
  {
    if ( *(_DWORD *)v29 != -1610612724 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
      NtClose(FileHandle);
      NtClose(Handle);
      v12 = -1073741773;
      goto LABEL_13;
    }
    goto LABEL_93;
  }
  v30 = v29[4];
  v31 = v29[5] == 96;
  v73 = (char *)v29 + v30 + 16;
  if ( !v31 && (v29[5] != 98 || *(unsigned __int16 *)((char *)v29 + v30 + 112) != 92)
    || *(unsigned __int16 *)((char *)v29 + v30 + 16) != 92
    || (v33 = *(unsigned __int16 *)((char *)v29 + v30 + 18), v33 != 63) && v33 != 92
    || *(unsigned __int16 *)((char *)v29 + v30 + 20) != 63
    || *(unsigned __int16 *)((char *)v29 + v30 + 22) != 92
    || *(unsigned __int16 *)((char *)v29 + v30 + 24) != 86
    || *(unsigned __int16 *)((char *)v29 + v30 + 26) != 111
    || *(unsigned __int16 *)((char *)v29 + v30 + 28) != 108
    || *(unsigned __int16 *)((char *)v29 + v30 + 30) != 117
    || *(unsigned __int16 *)((char *)v29 + v30 + 32) != 109
    || *(unsigned __int16 *)((char *)v29 + v30 + 34) != 101
    || *(unsigned __int16 *)((char *)v29 + v30 + 36) != 123
    || *(unsigned __int16 *)((char *)v29 + v30 + 54) != 45
    || *(unsigned __int16 *)((char *)v29 + v30 + 64) != 45
    || *(unsigned __int16 *)((char *)v29 + v30 + 74) != 45
    || *(unsigned __int16 *)((char *)v29 + v30 + 84) != 45
    || *(unsigned __int16 *)((char *)v29 + v30 + 110) != 125
    || v29[5] != 98
    || v33 != 63 )
  {
LABEL_93:
    v32 = 1;
    inited = NtFsControlFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v29, v29[2] + 8, 0LL, 0);
    goto LABEL_94;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpNewDirectory);
  v34 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
  v35 = v34;
  if ( !v34 )
  {
    RtlSetLastWin32Error(8u);
    goto LABEL_126;
  }
  if ( inited < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
    BaseSetLastNTError(inited);
LABEL_126:
    v32 = 0;
    goto LABEL_94;
  }
  memcpy_0(v34, DestinationString.Buffer, DestinationString.Length);
  v35[(unsigned __int64)DestinationString.Length >> 1] = 0;
  v36 = (unsigned __int64)DestinationString.Length >> 1;
  if ( DestinationString.Buffer[v36 - 1] != 92 )
  {
    v35[v36] = 92;
    v35[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
  }
  *(unsigned __int16 *)((char *)v29 + v30 + 18) = 92;
  if ( IsBasepGetComputerNameFromNtPathPresent() )
  {
    v32 = SetVolumeMountPointWStub(v35, v73);
  }
  else
  {
    v32 = 0;
    BaseSetLastNTError(-1073741637);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
  *(unsigned __int16 *)((char *)v29 + v30 + 18) = 63;
LABEL_94:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
  NtClose(FileHandle);
  NtClose(Handle);
  if ( !v32 )
    return 0;
  if ( inited < 0 )
    goto LABEL_63;
  return 1;
}
