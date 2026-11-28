/*
 * XREFs of CreateDirectoryExW @ 0x1800A6DC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     RtlAreLongPathsEnabled @ 0x180037B84 (RtlAreLongPathsEnabled.c)
 *     GetFullPathNameW @ 0x180038B20 (GetFullPathNameW.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18007AAE8 (__report_rangecheckfailure.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18007B730 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800A36D0 (BaseMarkFileForDelete.c)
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
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v29; // rdi
  _WORD *v30; // rbx
  int v31; // r15d
  _WORD *v32; // rax
  _WORD *v33; // rsi
  unsigned __int64 v34; // rcx
  ULONG v35; // r14d
  ULONG v36; // esi
  unsigned int *v37; // rax
  unsigned int *v38; // rdi
  unsigned int *i; // rbx
  unsigned int v40; // ecx
  unsigned int v41; // r8d
  signed __int64 v42; // r9
  int *v43; // rdx
  int v44; // [rsp+70h] [rbp-A0h]
  char v45; // [rsp+90h] [rbp-80h]
  HANDLE FileHandle; // [rsp+98h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-68h] BYREF
  int v49; // [rsp+B8h] [rbp-58h] BYREF
  BOOL v50; // [rsp+BCh] [rbp-54h]
  __int64 v51; // [rsp+C0h] [rbp-50h] BYREF
  ULONG v52; // [rsp+C8h] [rbp-48h] BYREF
  ULONG Privilege; // [rsp+D0h] [rbp-40h] BYREF
  int v54; // [rsp+D8h] [rbp-38h] BYREF
  DWORD v55; // [rsp+DCh] [rbp-34h] BYREF
  __int64 v56; // [rsp+E0h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-18h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+128h] [rbp+18h] BYREF
  PVOID ReturnedState; // [rsp+148h] [rbp+38h] BYREF
  HANDLE v61; // [rsp+150h] [rbp+40h] BYREF
  HANDLE v62; // [rsp+158h] [rbp+48h] BYREF
  _UNICODE_STRING String2; // [rsp+160h] [rbp+50h] BYREF
  _WORD v64[4]; // [rsp+170h] [rbp+60h] BYREF
  unsigned int *v65; // [rsp+178h] [rbp+68h]
  _RTL_RELATIVE_NAME_U v66; // [rsp+180h] [rbp+70h] BYREF
  _UNICODE_STRING NtName; // [rsp+1A0h] [rbp+90h] BYREF
  LPSECURITY_ATTRIBUTES v68; // [rsp+1B0h] [rbp+A0h]
  __int64 v69; // [rsp+1B8h] [rbp+A8h] BYREF
  LPWSTR FilePart; // [rsp+1C0h] [rbp+B0h] BYREF
  _BYTE FileInformation[32]; // [rsp+1C8h] [rbp+B8h] BYREF
  ULONG FileAttributes; // [rsp+1E8h] [rbp+D8h]
  WCHAR v73[264]; // [rsp+1F0h] [rbp+E0h] BYREF

  v68 = lpSecurityAttributes;
  v45 = 0;
  v51 = 0LL;
  memset_0(FileInformation, 0, 0x28uLL);
  v69 = 0LL;
  LOBYTE(v3) = 0;
  v49 = 0;
  v50 = v3;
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
    v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v51, 8u, FileAttributeTagInformation);
    if ( v11 < 0 )
      goto LABEL_15;
    if ( (unsigned int)(HIDWORD(v51) + 2147483613) <= 3
      || (unsigned int)(HIDWORD(v51) + 1610612733) <= 0x1A
      && (v13 = 67109377, _bittest(&v13, HIDWORD(v51) + 1610612733)) )
    {
      v45 = 1;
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
  v14 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v49, 4u, FileCaseSensitiveInformation);
  v11 = v14;
  if ( v14 >= 0 )
  {
    v50 = (v49 & 1) != 0;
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
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpNewDirectory, &String2, 0LL, &v66) )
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
    RtlReleaseRelativeName(&v66);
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
      RtlReleaseRelativeName(&v66);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      CloseHandle(FileHandle);
      v6 = 206;
      goto LABEL_3;
    }
  }
  if ( v66.RelativeName.Length )
    String2 = v66.RelativeName;
  else
    v66.ContainingDirectory = 0LL;
  EaBuffer = 0LL;
  EaLength = 0;
  v19 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v52, 4u, FileEaInformation);
  if ( v19 < 0 )
  {
    RtlReleaseRelativeName(&v66);
    v20 = v15;
    goto LABEL_46;
  }
  v21 = v52;
  if ( v52 )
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
    RtlReleaseRelativeName(&v66);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    CloseHandle(FileHandle);
    goto LABEL_65;
  }
LABEL_56:
  ObjectAttributes.RootDirectory = v66.ContainingDirectory;
  ObjectAttributes.ObjectName = &String2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( v68 )
    ObjectAttributes.SecurityDescriptor = v68->lpSecurityDescriptor;
  v23 = FileAttributes & 0xFFFFFBFF;
  v24 = FileAttributes & 0x400 | 0x20030200;
  FileAttributes &= ~0x400u;
  v25 = v24 >> 9;
  if ( HIDWORD(v51) == -1610612724 )
  {
    Privilege = 35;
    inited = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
    if ( inited < 0 )
    {
      RtlReleaseRelativeName(&v66);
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
  if ( HIDWORD(v51) == -1610612724 )
    RtlReleasePrivilege(ReturnedState);
  if ( v19 == -1073741811 || v19 == -1073741790 )
  {
    v27 = v45;
    if ( v45 )
    {
      RtlReleaseRelativeName(&v66);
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
    v27 = v45;
  }
  RtlReleaseRelativeName(&v66);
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
  if ( v27 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
    v29 = Heap;
    if ( !Heap )
    {
      NtClose(FileHandle);
      NtClose(Handle);
LABEL_65:
      v12 = -1073741801;
      goto LABEL_13;
    }
    v19 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, Heap, 0x4000u);
    if ( v19 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
LABEL_87:
      NtClose(FileHandle);
      NtClose(Handle);
      goto LABEL_48;
    }
    if ( *(_DWORD *)v29 == -1610612733 )
    {
      v30 = (unsigned __int16 *)((char *)v29 + v29[4]);
      if ( (v29[5] == 96 || v29[5] == 98 && v30[56] == 92)
        && v30[8] == 92
        && (v30[9] == 63 || v30[9] == 92)
        && v30[10] == 63
        && v30[11] == 92
        && v30[12] == 86
        && v30[13] == 111
        && v30[14] == 108
        && v30[15] == 117
        && v30[16] == 109
        && v30[17] == 101
        && v30[18] == 123
        && v30[27] == 45
        && v30[32] == 45
        && v30[37] == 45
        && v30[42] == 45
        && v30[55] == 125
        && v29[5] == 98
        && v30[9] == 63 )
      {
        inited = RtlInitUnicodeStringEx(&DestinationString, lpNewDirectory);
        v32 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
        v33 = v32;
        if ( v32 )
        {
          if ( inited >= 0 )
          {
            memcpy_0(v32, DestinationString.Buffer, DestinationString.Length);
            v33[(unsigned __int64)DestinationString.Length >> 1] = 0;
            v34 = (unsigned __int64)DestinationString.Length >> 1;
            if ( DestinationString.Buffer[v34 - 1] != 92 )
            {
              v33[v34] = 92;
              v33[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
            }
            v30[9] = 92;
            if ( IsBasepGetComputerNameFromNtPathPresent() )
            {
              v31 = SetVolumeMountPointWStub(v33, v30 + 8);
            }
            else
            {
              v31 = 0;
              BaseSetLastNTError(-1073741637);
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
            v30[9] = 63;
            goto LABEL_95;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
          BaseSetLastNTError(inited);
        }
        else
        {
          RtlSetLastWin32Error(8u);
        }
        v31 = 0;
LABEL_95:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
        NtClose(FileHandle);
        NtClose(Handle);
        if ( !v31 )
          return 0;
        if ( inited < 0 )
          goto LABEL_63;
        return 1;
      }
    }
    else if ( *(_DWORD *)v29 != -1610612724 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
      NtClose(FileHandle);
      NtClose(Handle);
      v12 = -1073741773;
      goto LABEL_13;
    }
    v31 = 1;
    inited = NtFsControlFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v29, v29[2] + 8, 0LL, 0);
    goto LABEL_95;
  }
  v35 = FileAttributes;
  if ( (FileAttributes & 0x180000) != 0 )
  {
    FileAttributes &= 0x180000u;
    v19 = NtSetInformationFile(Handle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v19 < 0 )
      goto LABEL_87;
  }
  if ( v50 )
  {
    v19 = NtSetInformationFile(Handle, &IoStatusBlock, &v49, 4u, FileCaseSensitiveInformation);
    if ( v19 < 0 )
      goto LABEL_87;
  }
  v36 = 4096;
  v55 = 4096;
  while ( 1 )
  {
    v37 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v36);
    v38 = v37;
    if ( !v37 )
      break;
    v19 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v37, v36, FileStreamInformation);
    if ( v19 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
      v36 *= 2;
      v38 = 0LL;
    }
    if ( v19 != -2147483643 && v19 != -1073741789 )
      goto LABEL_140;
  }
  BaseMarkFileForDelete(Handle, v35);
  BaseSetLastNTError(-1073741801);
LABEL_140:
  if ( v19 >= 0 && IoStatusBlock.Information )
  {
    for ( i = v38; ; i = (unsigned int *)((char *)i + *i) )
    {
      v65 = i + 6;
      v64[0] = *((_WORD *)i + 2);
      v64[1] = v64[0];
      ObjectAttributes.RootDirectory = FileHandle;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v64;
      v54 = 0;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 0;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtCreateFile(&v61, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 1u, 1u, 0x20u, 0LL, 0) >= 0 )
      {
        v40 = 0;
        v41 = v64[0] >> 1;
        if ( v41 )
        {
          v42 = (char *)v65 - (char *)v73;
          v43 = (int *)v73;
          do
          {
            if ( v40 >= 0x100 )
              break;
            ++v40;
            *(_WORD *)v43 = *(_WORD *)((char *)v43 + v42);
            v43 = (int *)((char *)v43 + 2);
          }
          while ( v40 < v41 );
        }
        if ( 2 * (unsigned __int64)v40 >= 0x202 )
          _report_rangecheckfailure();
        v73[v40] = 0;
        v62 = 0LL;
        LODWORD(v56) = 0;
        BaseCopyStream(
          0LL,
          &v61,
          -2146435072,
          v73,
          Handle,
          0,
          (PLARGE_INTEGER)i + 1,
          (int *)&v56,
          &v62,
          0LL,
          &v55,
          &v69,
          0LL,
          0,
          v44,
          0,
          (__int64)&v54);
        NtClose(v61);
        if ( v62 )
          NtClose(v62);
      }
      if ( !*i )
        break;
    }
  }
  if ( v38 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
  NtClose(FileHandle);
  if ( Handle )
    NtClose(Handle);
  return 1;
}
