/*
 * XREFs of CreateFileInternal @ 0x18002D7C0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002D09C (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x18002D640 (CreateFileA.c)
 *     CreateFileW @ 0x18002D740 (CreateFileW.c)
 *     CreateFile2 @ 0x1800754C0 (CreateFile2.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, unsigned __int8 a6)
{
  int v7; // ecx
  unsigned int v9; // edi
  int v10; // r12d
  int v11; // r13d
  NTSTATUS inited; // eax
  NTSTATUS v13; // eax
  HANDLE ContainingDirectory; // rax
  ULONG v15; // edx
  __int64 v16; // rcx
  PVOID EaBuffer; // rsi
  char *v18; // rcx
  ULONG EaLength; // ebx
  ULONG v20; // edx
  int v21; // r13d
  int v22; // r8d
  ULONG v23; // edi
  void (__fastcall *v24)(ULONG *); // rax
  ULONG v25; // r12d
  ULONG v26; // edi
  ACCESS_MASK v27; // r13d
  NTSTATUS v28; // ebx
  ULONG v29; // ecx
  unsigned int v31; // r13d
  ULONG v32; // ecx
  char *pShimData; // rax
  char *v34; // rax
  ULONG v35; // edx
  ULONG v36; // r13d
  int v37; // eax
  NTSTATUS v38; // eax
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-E0h]
  int FileAttributes; // [rsp+28h] [rbp-D8h]
  ULONG CreateDisposition; // [rsp+38h] [rbp-C8h]
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v43; // [rsp+64h] [rbp-9Ch]
  ULONG Information; // [rsp+68h] [rbp-98h]
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+78h] [rbp-88h]
  int v47; // [rsp+7Ch] [rbp-84h]
  BOOL v48; // [rsp+80h] [rbp-80h]
  int v49; // [rsp+84h] [rbp-7Ch]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  ULONG FileInformation; // [rsp+98h] [rbp-68h] BYREF
  ULONG ShareAccess; // [rsp+9Ch] [rbp-64h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  __int64 FsInformation; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+F8h] [rbp-8h] BYREF
  int v59; // [rsp+118h] [rbp+18h] BYREF
  int v60; // [rsp+11Ch] [rbp+1Ch]
  __int16 v61; // [rsp+120h] [rbp+20h]

  v7 = 0;
  ShareAccess = a3;
  v46 = a2;
  v49 = 0;
  v47 = 0;
  if ( (a6 & 1) != 0 )
  {
    v7 = (a6 >> 1) & 1;
    v49 = v7;
  }
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
      goto LABEL_98;
    v9 = *(_DWORD *)(a5 + 8);
    v10 = *(_DWORD *)(a5 + 4);
    v11 = *(_DWORD *)(a5 + 12);
  }
  else
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
  }
  if ( v7 && ((v11 & 0x1F0000) != 0 || (v10 & 0x4000) != 0) )
    goto LABEL_85;
  switch ( a4 )
  {
    case 3:
      v43 = 1;
      break;
    case 1:
      v43 = 2;
      break;
    case 2:
      v43 = 5;
      break;
    case 4:
      v43 = 3;
      break;
    default:
      if ( a4 != 5 || (v43 = 1, (a2 & 0x40000000) == 0) )
      {
LABEL_98:
        BaseSetLastNTError(3221225485LL);
        return -1LL;
      }
      break;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
  if ( inited < 0 )
  {
    BaseSetLastNTError((unsigned int)inited);
    return -1LL;
  }
  v48 = DestinationString.Length > 1u && DosFileName[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92;
  CreateOptions = 0;
  v13 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( v13 < 0 )
  {
    if ( v13 == -1073741801 || v13 == -1073741670 )
    {
      BaseSetLastNTError((unsigned int)v13);
      return -1LL;
    }
    goto LABEL_94;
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
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = ContainingDirectory;
  if ( (v9 & 0x1000000) != 0 )
    v15 = 0;
  else
    v15 = 64;
  ObjectAttributes.Attributes = v15;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.SecurityDescriptor = 0LL;
  if ( (v11 & 0x100000) != 0 )
  {
    v31 = v11 & 0xF0000;
    if ( (v31 & 0x40000) != 0 )
    {
      LOBYTE(v61) = 1;
      v31 &= ~0x40000u;
    }
    else
    {
      LOBYTE(v61) = 0;
    }
    if ( (v31 & 0x80000) != 0 )
    {
      HIBYTE(v61) = 1;
      v31 &= ~0x80000u;
    }
    else
    {
      HIBYTE(v61) = 0;
    }
    v60 = HIWORD(v31);
  }
  else
  {
    v61 = 257;
    v60 = 2;
  }
  v59 = 12;
  ObjectAttributes.SecurityQualityOfService = &v59;
  if ( a5 )
  {
    v16 = *(_QWORD *)(a5 + 16);
    if ( v16 )
    {
      ObjectAttributes.SecurityDescriptor = *(PVOID *)(v16 + 8);
      if ( *(_DWORD *)(v16 + 16) )
        ObjectAttributes.Attributes = v15 | 2;
    }
  }
  EaBuffer = 0LL;
  Information = 0;
  if ( a5 )
  {
    v18 = *(char **)(a5 + 24);
    if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
      && NtQueryInformationFile(v18, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) >= 0 )
    {
      v36 = FileInformation;
      if ( FileInformation )
      {
        while ( 1 )
        {
          v36 *= 2;
          EaBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v36);
          if ( !EaBuffer )
            break;
          v37 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, EaBuffer, v36, 0, 0LL, 0, 0LL, 1u);
          Information = v37;
          if ( v37 < 0 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
            v37 = Information;
            EaBuffer = 0LL;
            IoStatusBlock.Information = 0LL;
          }
          if ( v37 != -2147483643 && v37 != -1073741789 )
          {
            EaLength = IoStatusBlock.Information;
            Information = IoStatusBlock.Information;
            goto LABEL_25;
          }
        }
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        BaseSetLastNTError(3221225495LL);
        return -1LL;
      }
    }
    EaLength = 0;
  }
  else
  {
    EaLength = 0;
  }
LABEL_25:
  v20 = CreateOptions | ((v9 & 0x2000000) != 0 ? 0x4000 : 0) | ~(v9 >> 25) & 0x20 | ((int)v9 >> 31) & 2 | (v9 >> 26) & 8 | ((v9 & 0x40000 | ((v9 & 0x800000 | ((v9 & 0x10000000 | (v9 >> 8) & 0x80000) >> 12)) >> 3)) >> 2);
  CreateOptions = v20;
  if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
  {
    v20 |= 0x40000u;
    CreateOptions = v20;
  }
  v21 = v46;
  if ( (v9 & 0x4000000) != 0 )
  {
    v20 |= 0x1000u;
    CreateOptions = v20;
    v21 = v46 | 0x10000;
  }
  if ( (v9 & 0x200000) != 0 )
  {
    v20 |= 0x200000u;
    CreateOptions = v20;
  }
  if ( (v9 & 0x100000) != 0 )
  {
    v20 |= 0x400000u;
    CreateOptions = v20;
  }
  if ( (v9 & 0x2000000) == 0 )
  {
    CreateOptions = v20 | 0x40;
    v22 = v20 | 0x40;
LABEL_35:
    v23 = v43;
    goto LABEL_36;
  }
  v22 = v20;
  if ( (v9 & 0x1000000) == 0 || (v10 & 0x10) == 0 )
    goto LABEL_35;
  v23 = v43;
  if ( v43 == 2 )
  {
    v22 = v20 | 1;
    CreateOptions = v20 | 1;
  }
LABEL_36:
  if ( (a6 & 1) != 0 )
  {
    CreateOptions = v22 | 0x20000;
    pShimData = (char *)NtCurrentPeb()->pShimData;
    if ( pShimData )
    {
      v34 = pShimData + 2016;
      if ( v34 )
      {
        if ( *((_DWORD *)v34 + 12) && *((_QWORD *)v34 + 3) == 0x6000200000000LL )
          v47 = 1;
      }
    }
  }
  else
  {
    v24 = (void (__fastcall *)(ULONG *))SbSelectProcedure(
                                          2880154539LL,
                                          1LL,
                                          "kLsE",
                                          1LL,
                                          AllocationSize,
                                          FileAttributes);
    if ( v24 )
      v24(&CreateOptions);
  }
  v25 = v10 & 0x5AFFA7;
  CreateDisposition = v23;
  v26 = ShareAccess;
  v27 = v21 | 0x100080;
  v28 = NtCreateFile(
          &FileHandle,
          v27,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          v25,
          ShareAccess,
          CreateDisposition,
          CreateOptions,
          EaBuffer,
          EaLength);
  if ( v28 == -1073741790 && (v47 || (a6 & 1) == 0) )
  {
    v35 = CreateOptions;
    if ( (v26 & 1) == 0 && (CreateOptions & 0x20000) != 0 )
    {
      CreateOptions &= ~0x20000u;
      v28 = NtCreateFile(
              &FileHandle,
              v27,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              v25,
              v26,
              v43,
              v35 & 0xFFFDFFFF,
              EaBuffer,
              Information);
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v28 < 0 )
  {
    BaseSetLastNTError((unsigned int)v28);
    if ( v28 == -1073741771 )
    {
      v32 = 80;
LABEL_72:
      RtlSetLastWin32Error(v32);
      return -1LL;
    }
    if ( v28 != -1073741638 )
      return -1LL;
    if ( !v48 )
    {
      RtlSetLastWin32Error(5u);
      return -1LL;
    }
LABEL_94:
    RtlSetLastWin32Error(3u);
    return -1LL;
  }
  if ( a4 == 2 )
  {
    if ( IoStatusBlock.Information == 3 )
    {
      v29 = 183;
      goto LABEL_44;
    }
  }
  else if ( a4 == 4 && IoStatusBlock.Information == 1 )
  {
    v29 = 183;
    goto LABEL_44;
  }
  v29 = 0;
LABEL_44:
  RtlSetLastWin32Error(v29);
  if ( v49 )
  {
    if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) < 0 )
    {
LABEL_115:
      NtClose(FileHandle);
LABEL_85:
      v32 = 4252;
      goto LABEL_72;
    }
    if ( (_DWORD)FsInformation != 7 )
    {
      switch ( (int)FsInformation )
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
          break;
        default:
          goto LABEL_115;
      }
    }
  }
  if ( a4 != 5 )
    return (__int64)FileHandle;
  v56 = 0LL;
  v38 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v56, 8u, FileAllocationInformation);
  if ( v38 >= 0 )
    return (__int64)FileHandle;
  BaseSetLastNTError((unsigned int)v38);
  NtClose(FileHandle);
  return -1LL;
}
