/*
 * XREFs of CreateFileInternal @ 0x18002B2B0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002AEC4 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x18002B140 (CreateFileA.c)
 *     CreateFileW @ 0x18002B230 (CreateFileW.c)
 *     CreateFile2 @ 0x180075B80 (CreateFile2.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, unsigned __int8 a6)
{
  int v7; // r15d
  unsigned int v8; // r12d
  int v9; // eax
  int v10; // edi
  int v11; // ebx
  ULONG v12; // r13d
  int inited; // eax
  ULONG v15; // ecx
  HANDLE ContainingDirectory; // rax
  int v17; // r8d
  int v18; // eax
  int v19; // r9d
  int v20; // edi
  unsigned int v21; // edx
  unsigned int v22; // eax
  __int64 v23; // rcx
  ULONG EaLength; // edi
  PVOID EaBuffer; // rbx
  char *v26; // rcx
  ULONG v27; // esi
  NTSTATUS v28; // edi
  ULONG v29; // edx
  int v30; // r14d
  int v31; // esi
  int v32; // eax
  int v33; // r12d
  char *pShimData; // rax
  char *v35; // rax
  __int64 v36; // rcx
  void (__fastcall *v37)(ULONG *); // rax
  ULONG v38; // esi
  ACCESS_MASK v39; // r14d
  int v40; // edi
  int v41; // ebx
  ULONG v42; // ecx
  int v43; // eax
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  int v45; // [rsp+64h] [rbp-9Ch]
  int v46; // [rsp+68h] [rbp-98h]
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  int v48; // [rsp+78h] [rbp-88h]
  BOOL v49; // [rsp+7Ch] [rbp-84h]
  ULONG ShareAccess; // [rsp+80h] [rbp-80h]
  ULONG Information; // [rsp+84h] [rbp-7Ch]
  int v52; // [rsp+88h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  ULONG FileInformation; // [rsp+A0h] [rbp-60h] BYREF
  int v55; // [rsp+A4h] [rbp-5Ch]
  int v56; // [rsp+A8h] [rbp-58h]
  PVOID P; // [rsp+B0h] [rbp-50h]
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  int FsInformation; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+D8h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-8h] BYREF
  int v63; // [rsp+128h] [rbp+28h] BYREF
  int v64; // [rsp+12Ch] [rbp+2Ch]
  __int16 v65; // [rsp+130h] [rbp+30h]

  v7 = 0;
  v56 = a4;
  ShareAccess = a3;
  v55 = a6 & 1;
  v48 = a2;
  v49 = 0;
  if ( (a6 & 1) != 0 )
    v7 = (a6 >> 1) & 1;
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
    {
LABEL_16:
      BaseSetLastNTError(-1073741811);
      return -1LL;
    }
    v8 = *(_DWORD *)(a5 + 8);
    v9 = *(_DWORD *)(a5 + 4);
    v10 = *(_DWORD *)(a5 + 12);
  }
  else
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
  }
  v46 = v9;
  if ( v7 && ((v9 & 0x4000) != 0 || (v10 & 0x1F0000) != 0) )
  {
LABEL_106:
    v15 = 4252;
    goto LABEL_107;
  }
  v11 = 2;
  switch ( a4 )
  {
    case 1:
      v12 = 2;
      break;
    case 2:
      v12 = 5;
      break;
    case 3:
      v12 = 1;
      break;
    case 4:
      v12 = 3;
      break;
    case 5:
      v12 = 1;
      if ( (a2 & 0x40000000) == 0 )
        goto LABEL_16;
      break;
    default:
      goto LABEL_16;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
  if ( inited < 0 )
    goto LABEL_22;
  if ( DestinationString.Length <= 1u
    || (v52 = 1, DosFileName[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92) )
  {
    v52 = 0;
  }
  CreateOptions = 0;
  inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( inited < 0 )
  {
    if ( inited == -1073741801 || inited == -1073741670 )
    {
LABEL_22:
      BaseSetLastNTError(inited);
      return -1LL;
    }
    v15 = 3;
    goto LABEL_107;
  }
  P = DestinationString.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    DestinationString = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  v17 = (v8 >> 6) & 0x800;
  ObjectAttributes.Length = 48;
  v18 = 0;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v19 = v8 & 0x1000000;
  v45 = v8 & 0x1000000;
  if ( (v8 & 0x1000000) == 0 )
    v18 = 64;
  ObjectAttributes.Attributes = v17 | v18;
  ObjectAttributes.ObjectName = &DestinationString;
  if ( (v10 & 0x100000) != 0 )
  {
    v20 = v10 & 0xF0000;
    LOBYTE(v65) = (v20 & 0x40000) != 0;
    v21 = v20 & 0xFFFBFFFF;
    if ( (v20 & 0x40000) == 0 )
      v21 = v20;
    HIBYTE(v65) = (v21 & 0x80000) != 0;
    v22 = v21 & 0xFFF7FFFF;
    if ( (v21 & 0x80000) == 0 )
      v22 = v21;
    v64 = HIWORD(v22);
  }
  else
  {
    v65 = 257;
    v64 = 2;
  }
  v63 = 12;
  ObjectAttributes.SecurityQualityOfService = &v63;
  if ( a5 )
  {
    v23 = *(_QWORD *)(a5 + 16);
    if ( v23 )
    {
      ObjectAttributes.SecurityDescriptor = *(PVOID *)(v23 + 8);
      if ( *(_DWORD *)(v23 + 16) )
      {
        if ( !v19 )
          v11 = 66;
        ObjectAttributes.Attributes = v17 | v11;
      }
    }
  }
  EaLength = 0;
  EaBuffer = 0LL;
  Information = 0;
  if ( !a5 || (v26 = *(char **)(a5 + 24), (unsigned __int64)(v26 - 1) > 0xFFFFFFFFFFFFFFFDuLL) )
  {
LABEL_60:
    v29 = CreateOptions | ((v8 & 0x2000000) != 0 ? 0x4000 : 0) | ~(v8 >> 25) & 0x20 | ((int)v8 >> 31) & 2 | (v8 >> 26) & 8 | ((v8 & 0x40000 | ((v8 & 0x800000 | ((v8 & 0x10000000 | (v8 >> 8) & 0x80000) >> 12)) >> 3)) >> 2);
    CreateOptions = v29;
    if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
    {
      v29 |= 0x40000u;
      CreateOptions = v29;
    }
    v30 = v48;
    if ( (v8 & 0x4000000) != 0 )
    {
      v29 |= 0x1000u;
      CreateOptions = v29;
      v30 = v48 | 0x10000;
    }
    if ( (v8 & 0x200000) != 0 )
    {
      v29 |= 0x200000u;
      CreateOptions = v29;
    }
    if ( (v8 & 0x100000) != 0 )
    {
      v29 |= 0x400000u;
      CreateOptions = v29;
    }
    v31 = v46;
    if ( (v8 & 0x2000000) != 0 )
    {
      v32 = v29;
      if ( (v46 & 0x10) != 0 && v19 && v12 == 2 )
      {
        v32 = v29 | 1;
        CreateOptions = v29 | 1;
      }
    }
    else
    {
      CreateOptions = v29 | 0x40;
      v32 = v29 | 0x40;
    }
    v33 = v55;
    if ( v55 )
    {
      CreateOptions = v32 | 0x20000;
      pShimData = (char *)NtCurrentPeb()->pShimData;
      if ( pShimData && (v35 = pShimData + 2016) != 0LL && *((_DWORD *)v35 + 12) )
        v36 = *((_QWORD *)v35 + 3);
      else
        v36 = 0LL;
      v49 = v36 == 0x6000200000000LL;
    }
    else
    {
      v37 = (void (__fastcall *)(ULONG *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 1LL);
      if ( v37 )
        v37(&CreateOptions);
    }
    v38 = v31 & 0x5AFFA7;
    v39 = v30 | 0x100080;
    v40 = NtCreateFile(
            &FileHandle,
            v39,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            v38,
            ShareAccess,
            v12,
            CreateOptions,
            EaBuffer,
            EaLength);
    if ( v40 == -1073741790 && (v49 || !v33) && (CreateOptions & 0x20000) != 0 && (ShareAccess & 1) == 0 )
    {
      CreateOptions &= ~0x20000u;
      v40 = NtCreateFile(
              &FileHandle,
              v39,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              v38,
              ShareAccess,
              v12,
              CreateOptions,
              EaBuffer,
              Information);
    }
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
    if ( v40 < 0 )
    {
      BaseSetLastNTError(v40);
      if ( v40 == -1073741771 )
      {
        v15 = 80;
      }
      else
      {
        if ( v40 != -1073741638 )
          return -1LL;
        v15 = 3;
        if ( !v52 )
          v15 = 5;
      }
LABEL_107:
      RtlSetLastWin32Error(v15);
      return -1LL;
    }
    v41 = v56;
    if ( v56 == 2 )
    {
      if ( IoStatusBlock.Information != 3 )
      {
LABEL_98:
        v42 = 0;
LABEL_99:
        RtlSetLastWin32Error(v42);
        if ( !v7 )
        {
LABEL_109:
          if ( v41 != 5 )
            return (__int64)FileHandle;
          v60 = 0LL;
          v43 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v60, 8u, FileAllocationInformation);
          if ( v43 >= 0 )
            return (__int64)FileHandle;
          BaseSetLastNTError(v43);
          NtClose(FileHandle);
          return -1LL;
        }
        if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) >= 0 )
        {
          switch ( FsInformation )
          {
            case 2:
            case 3:
            case 6:
            case 7:
            case 8:
            case 9:
            case 18:
            case 20:
            case 31:
            case 32:
            case 53:
            case 54:
              goto LABEL_109;
            default:
              break;
          }
        }
        NtClose(FileHandle);
        goto LABEL_106;
      }
    }
    else if ( v56 != 4 || IoStatusBlock.Information != 1 )
    {
      goto LABEL_98;
    }
    v42 = 183;
    goto LABEL_99;
  }
  if ( NtQueryInformationFile(v26, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) < 0
    || (v27 = FileInformation) == 0 )
  {
LABEL_59:
    v19 = v45;
    goto LABEL_60;
  }
  while ( 1 )
  {
    v27 *= 2;
    EaBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v27);
    if ( !EaBuffer )
      break;
    v28 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, EaBuffer, v27, 0, 0LL, 0, 0LL, 1u);
    if ( v28 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
      EaBuffer = 0LL;
      IoStatusBlock.Information = 0LL;
    }
    if ( v28 != -2147483643 && v28 != -1073741789 )
    {
      EaLength = IoStatusBlock.Information;
      Information = IoStatusBlock.Information;
      goto LABEL_59;
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  BaseSetLastNTError(-1073741801);
  return -1LL;
}
