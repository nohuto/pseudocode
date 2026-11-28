/*
 * XREFs of BasepOpenRestartableFile @ 0x1800BC134
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     ReadFile @ 0x18002A6D0 (ReadFile.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     BasepCopyFileCallback @ 0x18004E380 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800BA760 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800BA838 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepChecksum @ 0x1800BADC8 (BasepChecksum.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800BBEB0 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenFileForWrite @ 0x1800BBF3C (BasepOpenFileForWrite.c)
 */

__int64 __fastcall BasepOpenRestartableFile(
        HANDLE hTemplateFile,
        LPCWSTR lpFileName,
        HANDLE *a3,
        _DWORD *a4,
        int a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        int a9,
        int a10,
        BOOL *a11)
{
  unsigned int v11; // ebx
  const WCHAR *v12; // r10
  unsigned int v14; // r13d
  int v15; // esi
  _OWORD *v16; // r15
  HANDLE v17; // rdx
  __int64 v18; // rdi
  DWORD v19; // r12d
  __int64 v20; // rax
  NTSTATUS v21; // eax
  int v22; // eax
  int v23; // r12d
  BOOL v24; // eax
  BOOL *v25; // rcx
  bool v26; // al
  int v27; // r12d
  NTSTATUS v28; // ecx
  HANDLE v29; // rcx
  _OWORD *Heap; // rax
  int v31; // eax
  __int64 v32; // r10
  unsigned __int64 v33; // rdx
  int v34; // eax
  __int64 *v35; // rcx
  _DWORD *v36; // rax
  _DWORD *v37; // rax
  int v39; // [rsp+30h] [rbp-C1h] BYREF
  DWORD NumberOfBytesRead; // [rsp+34h] [rbp-BDh] BYREF
  int v41; // [rsp+38h] [rbp-B9h]
  int v42; // [rsp+3Ch] [rbp-B5h]
  int v43; // [rsp+40h] [rbp-B1h]
  DWORD v44; // [rsp+44h] [rbp-ADh]
  int v45; // [rsp+48h] [rbp-A9h]
  int v46; // [rsp+4Ch] [rbp-A5h]
  __int64 *v47; // [rsp+50h] [rbp-A1h]
  BOOL *v48; // [rsp+58h] [rbp-99h]
  _DWORD *v49; // [rsp+60h] [rbp-91h]
  HANDLE v50; // [rsp+68h] [rbp-89h]
  char FsInformation[4]; // [rsp+70h] [rbp-81h] BYREF
  int v52; // [rsp+74h] [rbp-7Dh]
  LPCWSTR v53; // [rsp+78h] [rbp-79h]
  __int64 v54; // [rsp+80h] [rbp-71h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-69h] BYREF
  _QWORD v56[2]; // [rsp+98h] [rbp-59h] BYREF
  SIZE_T Size; // [rsp+A8h] [rbp-49h]
  _BYTE Buffer[48]; // [rsp+B0h] [rbp-41h] BYREF
  __int64 v59; // [rsp+E0h] [rbp-11h]

  v11 = 0;
  v48 = a11;
  v12 = lpFileName;
  v14 = 0;
  v50 = hTemplateFile;
  v15 = 0;
  v54 = a6;
  v16 = 0LL;
  v47 = a7;
  v53 = lpFileName;
  v17 = hTemplateFile;
  v49 = a4;
  v56[0] = 0LL;
  v18 = *a8;
  v56[1] = 0LL;
  Size = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  v41 = a5 & 1;
  v43 = a5;
  NumberOfBytesRead = 0;
  v39 = 0;
  v19 = a9 | (a10 != 0 ? 136314880 : 0x8000000) | 0x20000000;
  v42 = 0;
  v45 = 1;
  if ( (a5 & 0x11000) == 0 )
    v19 = a9 | (a10 != 0 ? 136314880 : 0x8000000);
  while ( 1 )
  {
    v44 = v19;
    v20 = BasepOpenFileForWrite(v12, v19, v17, &v39);
    *a3 = (HANDLE)v20;
    if ( v20 == -1 )
    {
      if ( v41 && v39 )
      {
        RtlSetLastWin32Error(0xB7u);
        goto LABEL_25;
      }
LABEL_68:
      if ( *a3 != (HANDLE)-1LL )
      {
        CloseHandle(*a3);
        *a3 = (HANDLE)-1LL;
      }
      goto LABEL_70;
    }
    v46 = v19 & 0x20000000;
    *v49 = (v19 & 0x20000000) != 0;
    if ( !v45 )
      break;
    v21 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    if ( v21 < 0 )
      goto LABEL_23;
    if ( (v52 & 0x10) == 0 || (v22 = 1, (v52 & 0x1000) != 0) )
      v22 = 0;
    v23 = v52 & 0x10000;
    v24 = v22 && *v47 > 0x800000 && BasepIsCopyOverSMBCAWithLargeMTU(*a3);
    v25 = v48;
    *v48 = v24;
    if ( v23 )
    {
      v26 = BasepAllowProduceDirtyPagesOnCsvFs(*v47);
      v27 = v42;
      v25 = v48;
      if ( !v26 )
        v27 = 1;
      v42 = v27;
    }
    else
    {
      v27 = v42;
    }
    if ( *v49 || (v43 & 2) != 0 || !*v25 && !v27 )
      break;
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
    v12 = v53;
    v19 = v44 | 0x20000000;
    v17 = v50;
    v45 = 0;
  }
  v29 = *a3;
  if ( v46 )
  {
    v21 = NtQueryVolumeInformationFile(v29, &IoStatusBlock, v56, 0x18u, FileFsSizeInformation);
    if ( v21 < 0 )
    {
LABEL_23:
      v28 = v21;
      goto LABEL_24;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(Size));
    v16 = Heap;
    if ( !Heap )
    {
      v28 = -1073741801;
LABEL_24:
      BaseSetLastNTError(v28);
LABEL_25:
      v15 = 1;
      goto LABEL_68;
    }
    memset_0(Heap, 0, HIDWORD(Size));
    if ( !ReadFile(*a3, v16, HIDWORD(Size), &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
    {
LABEL_33:
      if ( !v41 || !v39 )
        goto LABEL_58;
LABEL_35:
      RtlSetLastWin32Error(0xB7u);
      v15 = 1;
      goto LABEL_58;
    }
    *(_OWORD *)Buffer = *v16;
    *(_OWORD *)&Buffer[16] = v16[1];
    *(_OWORD *)&Buffer[32] = v16[2];
    v59 = *((_QWORD *)v16 + 6);
  }
  else if ( !ReadFile(v29, Buffer, 0x38u, &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
  {
    if ( !v41 || !v39 )
      goto LABEL_68;
    goto LABEL_35;
  }
  if ( (*(_WORD *)Buffer != 31387 || (v43 & 2) == 0) && (*(_WORD *)Buffer != 19139 || (v43 & 0x4000) == 0) )
    goto LABEL_33;
  if ( *(_WORD *)&Buffer[2] != 56 )
    goto LABEL_33;
  if ( *(_OWORD *)&Buffer[24] != *(_OWORD *)(v54 + 24) )
    goto LABEL_33;
  if ( *(_DWORD *)&Buffer[4] != *(_DWORD *)(v54 + 4) )
    goto LABEL_33;
  if ( *(_OWORD *)&Buffer[8] != *(_OWORD *)(v54 + 8) )
    goto LABEL_33;
  v31 = BasepChecksum((unsigned __int16 *)Buffer);
  if ( HIDWORD(v59) != v31 )
    goto LABEL_33;
  v33 = *(_QWORD *)&Buffer[40];
  if ( (v44 & 0x20000000) != 0 )
  {
    v33 = ~(unsigned __int64)(unsigned int)(HIDWORD(Size) - 1) & *(_QWORD *)&Buffer[40];
    *(_QWORD *)&Buffer[40] = v33;
  }
  v34 = v59;
  *(_DWORD *)(v32 + 48) = v59;
  *(_QWORD *)(v32 + 40) = v33;
  if ( v34 )
  {
    if ( v18 )
    {
      v35 = v47;
      *(_QWORD *)(v18 + 8) = *v47;
      *(_DWORD *)(v18 + 16) = v59;
      *(_QWORD *)(v18 + 56) = *v35;
      *(_DWORD *)(v18 + 20) = 1;
      *(_DWORD *)(v18 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v18 + 64) = *(_QWORD *)(v18 + 8);
      *(_QWORD *)(v18 + 32) = v50;
      *(_QWORD *)(v18 + 40) = *a3;
      if ( !(unsigned int)BasepCopyFileCallback(7u, v18) || (v36 = *(_DWORD **)(v18 + 112)) != 0LL && *v36 )
      {
        v37 = *(_DWORD **)(v18 + 112);
        if ( v37 && *v37 )
          BaseMarkFileForDelete(*a3, 0);
        BaseSetLastNTError(-1073741248);
      }
      else
      {
        v14 = 2;
      }
    }
  }
  else
  {
    if ( v18 )
      *(_QWORD *)(v18 + 8) = v33;
    v14 = 1;
  }
LABEL_58:
  if ( v16 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  if ( !v14 )
    goto LABEL_68;
LABEL_70:
  if ( !v15 )
  {
    if ( !v14 )
      return 1;
    return v14;
  }
  return v11;
}
