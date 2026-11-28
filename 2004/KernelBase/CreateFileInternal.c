/*
 * XREFs of CreateFileInternal @ 0x180029D40
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002995C (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x180029BD0 (CreateFileA.c)
 *     CreateFileW @ 0x180029CC0 (CreateFileW.c)
 *     GetVolumeNameForRoot @ 0x18002A3C8 (GetVolumeNameForRoot.c)
 *     CreateFile2 @ 0x180075390 (CreateFile2.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, char a6)
{
  int v7; // r13d
  unsigned int v9; // edi
  int v10; // r15d
  int v11; // r12d
  NTSTATUS inited; // eax
  NTSTATUS v13; // eax
  HANDLE ContainingDirectory; // rax
  ULONG v15; // edx
  __int64 v16; // rcx
  PVOID EaBuffer; // r14
  ULONG EaLength; // r12d
  char *v19; // rcx
  ULONG v20; // edx
  int v21; // r8d
  ULONG CreateDisposition; // edi
  void (__fastcall *v23)(ULONG *); // rax
  ULONG v24; // r15d
  ACCESS_MASK v25; // r13d
  NTSTATUS v26; // edi
  ULONG v27; // ecx
  unsigned int v29; // r12d
  ULONG v30; // r8d
  char *pShimData; // rax
  char *v32; // rax
  ULONG v33; // ecx
  ULONG v34; // eax
  NTSTATUS v35; // r12d
  NTSTATUS v36; // eax
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-E0h]
  int FileAttributes; // [rsp+28h] [rbp-D8h]
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v40; // [rsp+64h] [rbp-9Ch]
  ULONG Length; // [rsp+68h] [rbp-98h]
  int v42; // [rsp+6Ch] [rbp-94h]
  ULONG ShareAccess; // [rsp+70h] [rbp-90h]
  BOOL v44; // [rsp+74h] [rbp-8Ch]
  HANDLE FileHandle; // [rsp+78h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  ULONG FileInformation; // [rsp+90h] [rbp-70h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h]
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+E8h] [rbp-18h] BYREF
  int v53; // [rsp+108h] [rbp+8h] BYREF
  int v54; // [rsp+10Ch] [rbp+Ch]
  __int16 v55; // [rsp+110h] [rbp+10h]

  ShareAccess = a3;
  v7 = a2;
  v42 = 0;
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
      goto LABEL_86;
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
  switch ( a4 )
  {
    case 3:
      v40 = 1;
      break;
    case 1:
      v40 = 2;
      break;
    case 2:
      v40 = 5;
      break;
    case 4:
      v40 = 3;
      break;
    default:
      if ( a4 != 5 || (v40 = 1, (a2 & 0x40000000) == 0) )
      {
LABEL_86:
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
  v44 = DestinationString.Length > 1u && DosFileName[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92;
  CreateOptions = 0;
  v13 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( v13 < 0 )
  {
    if ( v13 == -1073741801 || v13 == -1073741670 )
    {
      BaseSetLastNTError((unsigned int)v13);
      return -1LL;
    }
    goto LABEL_82;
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
    v29 = v11 & 0xF0000;
    if ( (v29 & 0x40000) != 0 )
    {
      LOBYTE(v55) = 1;
      v29 &= ~0x40000u;
    }
    else
    {
      LOBYTE(v55) = 0;
    }
    if ( (v29 & 0x80000) != 0 )
    {
      HIBYTE(v55) = 1;
      v29 &= ~0x80000u;
    }
    else
    {
      HIBYTE(v55) = 0;
    }
    v54 = HIWORD(v29);
  }
  else
  {
    v55 = 257;
    v54 = 2;
  }
  v53 = 12;
  ObjectAttributes.SecurityQualityOfService = &v53;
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
  EaLength = 0;
  if ( !a5
    || (v19 = *(char **)(a5 + 24), (unsigned __int64)(v19 - 1) > 0xFFFFFFFFFFFFFFFDuLL)
    || NtQueryInformationFile(v19, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) < 0
    || (v34 = FileInformation) == 0 )
  {
LABEL_21:
    v20 = CreateOptions | ((v9 & 0x2000000) != 0 ? 0x4000 : 0) | ~(v9 >> 25) & 0x20 | ((int)v9 >> 31) & 2 | (v9 >> 26) & 8 | ((v9 & 0x40000 | ((v9 & 0x800000 | ((v9 & 0x10000000 | (v9 >> 8) & 0x80000) >> 12)) >> 3)) >> 2);
    CreateOptions = v20;
    if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
    {
      v20 |= 0x40000u;
      CreateOptions = v20;
    }
    if ( (v9 & 0x4000000) != 0 )
    {
      v20 |= 0x1000u;
      CreateOptions = v20;
      v7 |= 0x10000u;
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
    if ( (v9 & 0x2000000) != 0 )
    {
      v21 = v20;
      if ( (v9 & 0x1000000) != 0 && (v10 & 0x10) != 0 )
      {
        CreateDisposition = v40;
        if ( v40 == 2 )
        {
          v21 = v20 | 1;
          CreateOptions = v20 | 1;
        }
        goto LABEL_32;
      }
    }
    else
    {
      CreateOptions = v20 | 0x40;
      v21 = v20 | 0x40;
    }
    CreateDisposition = v40;
LABEL_32:
    if ( (a6 & 1) != 0 )
    {
      CreateOptions = v21 | 0x20000;
      pShimData = (char *)NtCurrentPeb()->pShimData;
      if ( pShimData )
      {
        v32 = pShimData + 2016;
        if ( v32 )
        {
          if ( *((_DWORD *)v32 + 12) && *((_QWORD *)v32 + 3) == 0x6000200000000LL )
            v42 = 1;
        }
      }
    }
    else
    {
      v23 = (void (__fastcall *)(ULONG *))SbSelectProcedure(
                                            2880154539LL,
                                            1LL,
                                            "kLsE",
                                            1LL,
                                            AllocationSize,
                                            FileAttributes);
      if ( v23 )
        v23(&CreateOptions);
    }
    v24 = v10 & 0x5AFFA7;
    v25 = v7 | 0x100080;
    v26 = NtCreateFile(
            &FileHandle,
            v25,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            v24,
            ShareAccess,
            CreateDisposition,
            CreateOptions,
            EaBuffer,
            EaLength);
    if ( v26 == -1073741790 && (v42 || (a6 & 1) == 0) )
    {
      v30 = CreateOptions;
      if ( (ShareAccess & 1) == 0 && (CreateOptions & 0x20000) != 0 )
      {
        CreateOptions &= ~0x20000u;
        v26 = NtCreateFile(
                &FileHandle,
                v25,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                v24,
                ShareAccess,
                v40,
                v30 & 0xFFFDFFFF,
                EaBuffer,
                EaLength);
      }
    }
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
    if ( v26 >= 0 )
    {
      if ( a4 == 2 )
      {
        if ( IoStatusBlock.Information == 3 )
        {
          v27 = 183;
          goto LABEL_40;
        }
      }
      else if ( a4 == 4 && IoStatusBlock.Information == 1 )
      {
        v27 = 183;
        goto LABEL_40;
      }
      v27 = 0;
LABEL_40:
      RtlSetLastWin32Error(v27);
      if ( a4 != 5 )
        return (__int64)FileHandle;
      v50 = 0LL;
      v36 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v50, 8u, FileAllocationInformation);
      if ( v36 >= 0 )
        return (__int64)FileHandle;
      BaseSetLastNTError((unsigned int)v36);
      NtClose(FileHandle);
      return -1LL;
    }
    BaseSetLastNTError((unsigned int)v26);
    if ( v26 == -1073741771 )
    {
      v33 = 80;
LABEL_77:
      RtlSetLastWin32Error(v33);
      return -1LL;
    }
    if ( v26 != -1073741638 )
      return -1LL;
    if ( !v44 )
    {
      v33 = 5;
      goto LABEL_77;
    }
LABEL_82:
    RtlSetLastWin32Error(3u);
    return -1LL;
  }
  while ( 1 )
  {
    Length = 2 * v34;
    EaBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v34);
    if ( !EaBuffer )
      break;
    v35 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, EaBuffer, Length, 0, 0LL, 0, 0LL, 1u);
    if ( v35 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
      EaBuffer = 0LL;
      IoStatusBlock.Information = 0LL;
    }
    v34 = Length;
    if ( v35 != -2147483643 && v35 != -1073741789 )
    {
      EaLength = IoStatusBlock.Information;
      goto LABEL_21;
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  BaseSetLastNTError(3221225495LL);
  return -1LL;
}
