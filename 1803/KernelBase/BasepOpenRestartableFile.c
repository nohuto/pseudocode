/*
 * XREFs of BasepOpenRestartableFile @ 0x1800A4FDC
 * Callers:
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 * Callees:
 *     ReadFile @ 0x180032A40 (ReadFile.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     BasepCopyFileCallback @ 0x18004B8D0 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800A36D0 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800A3790 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepChecksum @ 0x1800A3CDC (BasepChecksum.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800A4D7C (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenFileForWrite @ 0x1800A4E00 (BasepOpenFileForWrite.c)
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
  const WCHAR *v13; // r10
  unsigned int v14; // r13d
  int v15; // r14d
  _OWORD *v16; // r15
  HANDLE v17; // rdx
  __int64 v18; // rdi
  int v19; // ecx
  DWORD v20; // r12d
  __int64 v21; // rax
  NTSTATUS v22; // eax
  int v23; // eax
  int v24; // r12d
  BOOL v25; // eax
  BOOL *v26; // rcx
  bool v27; // al
  int v28; // r12d
  NTSTATUS v29; // ecx
  HANDLE v30; // rcx
  _OWORD *Heap; // rax
  int v32; // eax
  __int64 v33; // r10
  unsigned __int64 v34; // rdx
  int v35; // eax
  __int64 *v36; // rcx
  _DWORD *v37; // rax
  _DWORD *v38; // rax
  int v40; // [rsp+30h] [rbp-C1h] BYREF
  DWORD NumberOfBytesRead; // [rsp+34h] [rbp-BDh] BYREF
  int v42; // [rsp+38h] [rbp-B9h]
  int v43; // [rsp+3Ch] [rbp-B5h]
  int v44; // [rsp+40h] [rbp-B1h]
  DWORD v45; // [rsp+44h] [rbp-ADh]
  int v46; // [rsp+48h] [rbp-A9h]
  int v47; // [rsp+4Ch] [rbp-A5h]
  __int64 *v48; // [rsp+50h] [rbp-A1h]
  BOOL *v49; // [rsp+58h] [rbp-99h]
  _DWORD *v50; // [rsp+60h] [rbp-91h]
  HANDLE v51; // [rsp+68h] [rbp-89h]
  char FsInformation[4]; // [rsp+70h] [rbp-81h] BYREF
  int v53; // [rsp+74h] [rbp-7Dh]
  LPCWSTR v54; // [rsp+78h] [rbp-79h]
  __int64 v55; // [rsp+80h] [rbp-71h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-69h] BYREF
  _QWORD v57[2]; // [rsp+98h] [rbp-59h] BYREF
  SIZE_T Size; // [rsp+A8h] [rbp-49h]
  _BYTE Buffer[48]; // [rsp+B0h] [rbp-41h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-11h]

  v11 = 0;
  v49 = a11;
  v13 = lpFileName;
  v14 = 0;
  v55 = a6;
  v15 = 0;
  v51 = hTemplateFile;
  v16 = 0LL;
  v48 = a7;
  v54 = lpFileName;
  v17 = hTemplateFile;
  v50 = a4;
  v57[0] = 0LL;
  v18 = *a8;
  v57[1] = 0LL;
  Size = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  v19 = a9 | 0x8200000;
  v42 = a5 & 1;
  v44 = a5;
  if ( !a10 )
    v19 = a9 | 0x8000000;
  NumberOfBytesRead = 0;
  v40 = 0;
  v20 = v19 | 0x20000000;
  v43 = 0;
  v46 = 1;
  if ( (a5 & 0x11000) == 0 )
    v20 = v19;
  while ( 1 )
  {
    v45 = v20;
    v21 = BasepOpenFileForWrite(v13, v20, v17, &v40);
    *a3 = (HANDLE)v21;
    if ( v21 == -1 )
    {
      if ( v42 && v40 )
      {
        RtlSetLastWin32Error(0xB7u);
        goto LABEL_27;
      }
LABEL_70:
      if ( *a3 != (HANDLE)-1LL )
      {
        CloseHandle(*a3);
        *a3 = (HANDLE)-1LL;
      }
      goto LABEL_72;
    }
    v47 = v20 & 0x20000000;
    *v50 = (v20 & 0x20000000) != 0;
    if ( !v46 )
      break;
    v22 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    if ( v22 < 0 )
      goto LABEL_25;
    if ( (v53 & 0x10) == 0 || (v23 = 1, (v53 & 0x1000) != 0) )
      v23 = 0;
    v24 = v53 & 0x10000;
    v25 = v23 && *v48 > 0x800000 && BasepIsCopyOverSMBCAWithLargeMTU(*a3);
    v26 = v49;
    *v49 = v25;
    if ( v24 )
    {
      v27 = BasepAllowProduceDirtyPagesOnCsvFs(*v48);
      v28 = v43;
      v26 = v49;
      if ( !v27 )
        v28 = 1;
      v43 = v28;
    }
    else
    {
      v28 = v43;
    }
    if ( *v50 || (v44 & 2) != 0 || !*v26 && !v28 )
      break;
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
    v13 = v54;
    v20 = v45 | 0x20000000;
    v17 = v51;
    v46 = 0;
  }
  v30 = *a3;
  if ( v47 )
  {
    v22 = NtQueryVolumeInformationFile(v30, &IoStatusBlock, v57, 0x18u, FileFsSizeInformation);
    if ( v22 < 0 )
    {
LABEL_25:
      v29 = v22;
      goto LABEL_26;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(Size));
    v16 = Heap;
    if ( !Heap )
    {
      v29 = -1073741801;
LABEL_26:
      BaseSetLastNTError(v29);
LABEL_27:
      v15 = 1;
      goto LABEL_70;
    }
    memset_0(Heap, 0, HIDWORD(Size));
    if ( !ReadFile(*a3, v16, HIDWORD(Size), &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
    {
LABEL_35:
      if ( !v42 || !v40 )
        goto LABEL_60;
LABEL_37:
      RtlSetLastWin32Error(0xB7u);
      v15 = 1;
      goto LABEL_60;
    }
    *(_OWORD *)Buffer = *v16;
    *(_OWORD *)&Buffer[16] = v16[1];
    *(_OWORD *)&Buffer[32] = v16[2];
    v60 = *((_QWORD *)v16 + 6);
  }
  else if ( !ReadFile(v30, Buffer, 0x38u, &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
  {
    if ( !v42 || !v40 )
      goto LABEL_70;
    goto LABEL_37;
  }
  if ( (*(_WORD *)Buffer != 31387 || (v44 & 2) == 0) && (*(_WORD *)Buffer != 19139 || (v44 & 0x4000) == 0) )
    goto LABEL_35;
  if ( *(_WORD *)&Buffer[2] != 56 )
    goto LABEL_35;
  if ( *(_OWORD *)&Buffer[24] != *(_OWORD *)(v55 + 24) )
    goto LABEL_35;
  if ( *(_DWORD *)&Buffer[4] != *(_DWORD *)(v55 + 4) )
    goto LABEL_35;
  if ( *(_OWORD *)&Buffer[8] != *(_OWORD *)(v55 + 8) )
    goto LABEL_35;
  v32 = BasepChecksum((unsigned __int16 *)Buffer);
  if ( HIDWORD(v60) != v32 )
    goto LABEL_35;
  v34 = *(_QWORD *)&Buffer[40];
  if ( (v45 & 0x20000000) != 0 )
  {
    v34 = ~(unsigned __int64)(unsigned int)(HIDWORD(Size) - 1) & *(_QWORD *)&Buffer[40];
    *(_QWORD *)&Buffer[40] = v34;
  }
  v35 = v60;
  *(_DWORD *)(v33 + 48) = v60;
  *(_QWORD *)(v33 + 40) = v34;
  if ( v35 )
  {
    if ( v18 )
    {
      v36 = v48;
      *(_QWORD *)(v18 + 8) = *v48;
      *(_DWORD *)(v18 + 16) = v60;
      *(_QWORD *)(v18 + 56) = *v36;
      *(_DWORD *)(v18 + 20) = 1;
      *(_DWORD *)(v18 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v18 + 64) = *(_QWORD *)(v18 + 8);
      *(_QWORD *)(v18 + 32) = v51;
      *(_QWORD *)(v18 + 40) = *a3;
      if ( !(unsigned int)BasepCopyFileCallback(7u, v18) || (v37 = *(_DWORD **)(v18 + 112)) != 0LL && *v37 )
      {
        v38 = *(_DWORD **)(v18 + 112);
        if ( v38 && *v38 )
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
      *(_QWORD *)(v18 + 8) = v34;
    v14 = 1;
  }
LABEL_60:
  if ( v16 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  if ( !v14 )
    goto LABEL_70;
LABEL_72:
  if ( !v15 )
  {
    if ( !v14 )
      return 1;
    return v14;
  }
  return v11;
}
