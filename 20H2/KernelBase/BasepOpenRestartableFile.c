/*
 * XREFs of BasepOpenRestartableFile @ 0x1800E3470
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     CreateEventA @ 0x18002AF80 (CreateEventA.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     ReadFile @ 0x180035710 (ReadFile.c)
 *     GetOverlappedResult @ 0x180035AA0 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     BasepCopyFileCallback @ 0x18003F440 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     FeatureServicing_40524482_EnableKey @ 0x180098E78 (FeatureServicing_40524482_EnableKey.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800E1D40 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800E1E18 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepChecksum @ 0x1800E23A0 (BasepChecksum.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800E31F4 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenFileForWrite @ 0x1800E3280 (BasepOpenFileForWrite.c)
 */

__int64 __fastcall BasepOpenRestartableFile(
        void *a1,
        const WCHAR *a2,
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
  LPCWSTR v12; // r10
  HANDLE v14; // r11
  int v15; // edx
  int v16; // eax
  __int64 v17; // rdi
  unsigned int v18; // esi
  int v19; // r12d
  int v20; // ecx
  HANDLE v21; // r8
  DWORD v22; // edx
  const WCHAR *v23; // rcx
  int v24; // eax
  int v25; // ecx
  DWORD v26; // eax
  BOOL IsCopyOverSMBCAWithLargeMTU; // ecx
  BOOL *v28; // rdx
  bool v29; // al
  int v30; // ecx
  int v31; // eax
  __int64 v32; // rax
  HANDLE v33; // rcx
  PVOID Heap; // rax
  void *v35; // rsi
  int v36; // eax
  unsigned __int64 v37; // rdx
  int v38; // eax
  __int64 *v39; // rcx
  _DWORD *v40; // rax
  _DWORD *v41; // rax
  _OWORD *v42; // r13
  HANDLE v43; // r8
  int v44; // ecx
  DWORD v45; // edx
  const WCHAR *v46; // rcx
  NTSTATUS v47; // eax
  int v48; // ecx
  DWORD v49; // eax
  BOOL v50; // ecx
  BOOL *v51; // rdx
  bool v52; // al
  int v53; // ecx
  int v54; // eax
  __int64 v55; // rax
  NTSTATUS v56; // ecx
  HANDLE v57; // rcx
  _OWORD *v58; // rax
  int v59; // eax
  unsigned __int64 v60; // rdx
  int v61; // eax
  __int64 *v62; // rcx
  _DWORD *v63; // rax
  _DWORD *v64; // rax
  DWORD NumberOfBytesRead; // [rsp+34h] [rbp-CCh] BYREF
  int v67; // [rsp+38h] [rbp-C8h] BYREF
  int v68; // [rsp+3Ch] [rbp-C4h]
  int v69; // [rsp+40h] [rbp-C0h]
  DWORD v70; // [rsp+44h] [rbp-BCh] BYREF
  int v71; // [rsp+48h] [rbp-B8h] BYREF
  int v72; // [rsp+4Ch] [rbp-B4h]
  __int64 *v73; // [rsp+50h] [rbp-B0h]
  PVOID P; // [rsp+58h] [rbp-A8h]
  HANDLE hTemplateFile; // [rsp+60h] [rbp-A0h]
  BOOL *v76; // [rsp+68h] [rbp-98h]
  _DWORD *v77; // [rsp+70h] [rbp-90h]
  LPCWSTR lpFileName; // [rsp+78h] [rbp-88h]
  char FsInformation[4]; // [rsp+80h] [rbp-80h] BYREF
  int v80; // [rsp+84h] [rbp-7Ch]
  char v81[4]; // [rsp+88h] [rbp-78h] BYREF
  int v82; // [rsp+8Ch] [rbp-74h]
  struct _OVERLAPPED Overlapped; // [rsp+90h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK v85; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v86; // [rsp+D0h] [rbp-30h] BYREF
  SIZE_T Size; // [rsp+E0h] [rbp-20h]
  __int128 v88; // [rsp+E8h] [rbp-18h] BYREF
  SIZE_T v89; // [rsp+F8h] [rbp-8h]
  _BYTE Buffer[48]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v91; // [rsp+130h] [rbp+30h]
  _BYTE v92[48]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v93; // [rsp+168h] [rbp+68h]

  v11 = 0;
  v12 = a2;
  v76 = a11;
  v14 = a1;
  v77 = a4;
  v73 = a7;
  lpFileName = a2;
  v15 = a9;
  hTemplateFile = a1;
  v68 = a9;
  if ( EnableFeatureServicing_40524482 == 1 )
  {
    v16 = 1;
  }
  else if ( EnableFeatureServicing_40524482 )
  {
    LOBYTE(v16) = FeatureServicing_40524482_EnableKey();
    v15 = v68;
    v12 = lpFileName;
    v14 = hTemplateFile;
    v16 = (unsigned __int8)v16;
  }
  else
  {
    v16 = 0;
  }
  v17 = *a8;
  v72 = a5;
  v68 = a5 & 1;
  v18 = 0;
  v67 = 0;
  v19 = 0;
  if ( v16 )
  {
    NumberOfBytesRead = 0;
    Size = 0LL;
    P = 0LL;
    v68 = 0;
    v70 = 1;
    v20 = v15 | (a10 != 0 ? 136314880 : 0x8000000);
    v21 = v14;
    v22 = v20 | 0x20000000;
    v86 = 0LL;
    if ( (a5 & 0x11000) == 0 )
      v22 = v20;
    v23 = v12;
    v69 = v22;
    IoStatusBlock = 0LL;
    memset(&Overlapped, 0, sizeof(Overlapped));
    while ( 1 )
    {
      v32 = BasepOpenFileForWrite(v23, v22, v21, &v67);
      *a3 = (HANDLE)v32;
      if ( v32 == -1 )
        break;
      v71 = v69 & 0x20000000;
      *v77 = (v69 & 0x20000000) != 0;
      if ( !v70 )
        goto LABEL_35;
      v24 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
      if ( v24 < 0 )
        goto LABEL_33;
      if ( (v80 & 0x10) == 0 || (v25 = 1, (v80 & 0x1000) != 0) )
        v25 = 0;
      v26 = v80 & 0x10000;
      v70 = v80 & 0x10000;
      if ( v25 && *v73 > 0x800000 )
      {
        IsCopyOverSMBCAWithLargeMTU = BasepIsCopyOverSMBCAWithLargeMTU(*a3);
        v26 = v70;
      }
      else
      {
        IsCopyOverSMBCAWithLargeMTU = 0;
      }
      v28 = v76;
      *v76 = IsCopyOverSMBCAWithLargeMTU;
      if ( v26 )
      {
        v29 = BasepAllowProduceDirtyPagesOnCsvFs(*v73);
        v30 = v68;
        v28 = v76;
        if ( !v29 )
          v30 = 1;
        v68 = v30;
      }
      else
      {
        v30 = v68;
      }
      if ( *v77 || (v72 & 2) != 0 || !*v28 && !v30 )
      {
LABEL_35:
        Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
        if ( !Overlapped.hEvent )
          goto LABEL_44;
        v33 = *a3;
        if ( !v71 )
        {
          if ( (ReadFile(v33, Buffer, 0x38u, &NumberOfBytesRead, &Overlapped) || GetLastError() == 997)
            && GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1)
            && NumberOfBytesRead >= 0x38 )
          {
            goto LABEL_62;
          }
          if ( (a5 & 1) == 0 || !v67 )
          {
LABEL_40:
            v18 = 0;
            goto LABEL_41;
          }
          goto LABEL_91;
        }
        v24 = NtQueryVolumeInformationFile(v33, &IoStatusBlock, &v86, 0x18u, FileFsSizeInformation);
        if ( v24 >= 0 )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(Size));
          P = Heap;
          v35 = Heap;
          if ( !Heap )
          {
            BaseSetLastNTError(-1073741801);
            v19 = 1;
            goto LABEL_40;
          }
          memset_0(Heap, 0, HIDWORD(Size));
          if ( (ReadFile(*a3, v35, HIDWORD(Size), &NumberOfBytesRead, &Overlapped) || GetLastError() == 997)
            && GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1)
            && NumberOfBytesRead >= 0x38 )
          {
            *(_OWORD *)Buffer = *(_OWORD *)P;
            *(_OWORD *)&Buffer[16] = *((_OWORD *)P + 1);
            *(_OWORD *)&Buffer[32] = *((_OWORD *)P + 2);
            v91 = *((_QWORD *)P + 6);
LABEL_62:
            if ( (*(_WORD *)Buffer == 31387 && (v72 & 2) != 0 || *(_WORD *)Buffer == 19139 && (v72 & 0x4000) != 0)
              && *(_WORD *)&Buffer[2] == 56
              && *(_OWORD *)&Buffer[24] == *(_OWORD *)(a6 + 24)
              && *(_DWORD *)&Buffer[4] == *(_DWORD *)(a6 + 4)
              && *(_OWORD *)&Buffer[8] == *(_OWORD *)(a6 + 8) )
            {
              v36 = BasepChecksum((unsigned __int16 *)Buffer);
              if ( HIDWORD(v91) == v36 )
              {
                v37 = *(_QWORD *)&Buffer[40];
                if ( (v69 & 0x20000000) != 0 )
                {
                  v37 = ~(unsigned __int64)(unsigned int)(HIDWORD(Size) - 1) & *(_QWORD *)&Buffer[40];
                  *(_QWORD *)&Buffer[40] = v37;
                }
                v38 = v91;
                *(_DWORD *)(a6 + 48) = v91;
                *(_QWORD *)(a6 + 40) = v37;
                if ( !v38 )
                {
                  if ( v17 )
                    *(_QWORD *)(v17 + 8) = v37;
                  v18 = 1;
LABEL_93:
                  if ( P )
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_41:
                  if ( Overlapped.hEvent )
                    CloseHandle(Overlapped.hEvent);
                  if ( !v18 )
                  {
LABEL_44:
                    if ( *a3 != (HANDLE)-1LL )
                    {
                      CloseHandle(*a3);
                      *a3 = (HANDLE)-1LL;
                    }
                  }
                  if ( !v19 )
                  {
                    if ( !v18 )
                      return 1;
                    return v18;
                  }
                  return v11;
                }
                if ( v17 )
                {
                  v39 = v73;
                  *(_QWORD *)(v17 + 8) = *v73;
                  *(_DWORD *)(v17 + 16) = v91;
                  *(_QWORD *)(v17 + 56) = *v39;
                  *(_DWORD *)(v17 + 20) = 1;
                  *(_DWORD *)(v17 + 24) = RtlNtStatusToDosError(-1073741248);
                  *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 8);
                  *(_QWORD *)(v17 + 32) = hTemplateFile;
                  *(_QWORD *)(v17 + 40) = *a3;
                  if ( (unsigned int)BasepCopyFileCallback(7u, v17) )
                  {
                    v40 = *(_DWORD **)(v17 + 112);
                    if ( !v40 || !*v40 )
                    {
                      v18 = 2;
                      goto LABEL_93;
                    }
                  }
                  v41 = *(_DWORD **)(v17 + 112);
                  if ( v41 && *v41 )
                    BaseMarkFileForDelete(*a3, 0);
                  BaseSetLastNTError(-1073741248);
                }
LABEL_92:
                v18 = 0;
                goto LABEL_93;
              }
            }
            if ( (a5 & 1) == 0 || !v67 )
              goto LABEL_92;
          }
          else if ( (a5 & 1) == 0 || !v67 )
          {
            goto LABEL_92;
          }
LABEL_91:
          RtlSetLastWin32Error(0xB7u);
          v19 = 1;
          goto LABEL_92;
        }
LABEL_33:
        BaseSetLastNTError(v24);
LABEL_34:
        v19 = 1;
        goto LABEL_41;
      }
      CloseHandle(*a3);
      v31 = v69;
      *a3 = (HANDLE)-1LL;
      v21 = hTemplateFile;
      v23 = lpFileName;
      v22 = v31 | 0x20000000;
      v69 = v31 | 0x20000000;
      v70 = 0;
    }
    if ( (a5 & 1) == 0 || !v67 )
      goto LABEL_41;
    RtlSetLastWin32Error(0xB7u);
    goto LABEL_34;
  }
  v70 = 0;
  v42 = 0LL;
  v89 = 0LL;
  v71 = 0;
  NumberOfBytesRead = 1;
  v43 = v14;
  v44 = v15 | (a10 != 0 ? 136314880 : 0x8000000);
  v45 = v44 | 0x20000000;
  v88 = 0LL;
  if ( (a5 & 0x11000) == 0 )
    v45 = v44;
  v46 = v12;
  v69 = v45;
  v85 = 0LL;
  while ( 1 )
  {
    v55 = BasepOpenFileForWrite(v46, v45, v43, &v71);
    *a3 = (HANDLE)v55;
    if ( v55 == -1 )
    {
      if ( v68 && v71 )
      {
        RtlSetLastWin32Error(0xB7u);
        goto LABEL_123;
      }
      goto LABEL_172;
    }
    LODWORD(P) = v69 & 0x20000000;
    *v77 = (v69 & 0x20000000) != 0;
    if ( !NumberOfBytesRead )
      break;
    v47 = NtQueryVolumeInformationFile(*a3, &v85, v81, 8u, FileFsDeviceInformation);
    if ( v47 < 0 )
      goto LABEL_121;
    if ( (v82 & 0x10) == 0 || (v48 = 1, (v82 & 0x1000) != 0) )
      v48 = 0;
    v49 = v82 & 0x10000;
    NumberOfBytesRead = v82 & 0x10000;
    if ( v48 && *v73 > 0x800000 )
    {
      v50 = BasepIsCopyOverSMBCAWithLargeMTU(*a3);
      v49 = NumberOfBytesRead;
    }
    else
    {
      v50 = 0;
    }
    v51 = v76;
    *v76 = v50;
    if ( v49 )
    {
      v52 = BasepAllowProduceDirtyPagesOnCsvFs(*v73);
      v53 = v67;
      v51 = v76;
      if ( !v52 )
        v53 = 1;
      v67 = v53;
    }
    else
    {
      v53 = v67;
    }
    if ( *v77 || (v72 & 2) != 0 || !*v51 && !v53 )
      break;
    CloseHandle(*a3);
    v54 = v69;
    *a3 = (HANDLE)-1LL;
    v43 = hTemplateFile;
    v46 = lpFileName;
    v45 = v54 | 0x20000000;
    v69 = v54 | 0x20000000;
    NumberOfBytesRead = 0;
  }
  v57 = *a3;
  if ( !(_DWORD)P )
  {
    if ( !ReadFile(v57, v92, 0x38u, &v70, 0LL) || v70 < 0x38 )
    {
      if ( !v68 || !v71 )
      {
        v18 = 0;
        goto LABEL_172;
      }
      goto LABEL_168;
    }
LABEL_137:
    if ( (*(_WORD *)v92 == 31387 && (v72 & 2) != 0 || *(_WORD *)v92 == 19139 && (v72 & 0x4000) != 0)
      && *(_WORD *)&v92[2] == 56
      && *(_OWORD *)&v92[24] == *(_OWORD *)(a6 + 24)
      && *(_DWORD *)&v92[4] == *(_DWORD *)(a6 + 4)
      && *(_OWORD *)&v92[8] == *(_OWORD *)(a6 + 8) )
    {
      v59 = BasepChecksum((unsigned __int16 *)v92);
      if ( HIDWORD(v93) == v59 )
      {
        v60 = *(_QWORD *)&v92[40];
        if ( (v69 & 0x20000000) != 0 )
        {
          v60 = ~(unsigned __int64)(unsigned int)(HIDWORD(v89) - 1) & *(_QWORD *)&v92[40];
          *(_QWORD *)&v92[40] = v60;
        }
        v61 = v93;
        *(_DWORD *)(a6 + 48) = v93;
        *(_QWORD *)(a6 + 40) = v60;
        if ( !v61 )
        {
          if ( v17 )
            *(_QWORD *)(v17 + 8) = v60;
          v18 = 1;
          goto LABEL_162;
        }
        if ( v17 )
        {
          v62 = v73;
          *(_QWORD *)(v17 + 8) = *v73;
          *(_DWORD *)(v17 + 16) = v93;
          *(_QWORD *)(v17 + 56) = *v62;
          *(_DWORD *)(v17 + 20) = 1;
          *(_DWORD *)(v17 + 24) = RtlNtStatusToDosError(-1073741248);
          *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 8);
          *(_QWORD *)(v17 + 32) = hTemplateFile;
          *(_QWORD *)(v17 + 40) = *a3;
          if ( (unsigned int)BasepCopyFileCallback(7u, v17) )
          {
            v63 = *(_DWORD **)(v17 + 112);
            if ( !v63 || !*v63 )
            {
              v18 = 2;
              goto LABEL_162;
            }
          }
          v64 = *(_DWORD **)(v17 + 112);
          if ( v64 && *v64 )
            BaseMarkFileForDelete(*a3, 0);
          BaseSetLastNTError(-1073741248);
        }
LABEL_161:
        v18 = 0;
        goto LABEL_162;
      }
    }
    if ( !v68 || !v71 )
      goto LABEL_161;
LABEL_168:
    RtlSetLastWin32Error(0xB7u);
    v18 = 0;
    v19 = 1;
    goto LABEL_162;
  }
  v47 = NtQueryVolumeInformationFile(v57, &v85, &v88, 0x18u, FileFsSizeInformation);
  if ( v47 < 0 )
  {
LABEL_121:
    v56 = v47;
    goto LABEL_122;
  }
  v58 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(v89));
  v42 = v58;
  if ( !v58 )
  {
    v56 = -1073741801;
LABEL_122:
    BaseSetLastNTError(v56);
LABEL_123:
    v19 = 1;
LABEL_172:
    if ( *a3 != (HANDLE)-1LL )
    {
      CloseHandle(*a3);
      *a3 = (HANDLE)-1LL;
    }
    goto LABEL_174;
  }
  memset_0(v58, 0, HIDWORD(v89));
  if ( ReadFile(*a3, v42, HIDWORD(v89), &v70, 0LL) )
  {
    if ( v70 >= 0x38 )
    {
      *(_OWORD *)v92 = *v42;
      *(_OWORD *)&v92[16] = v42[1];
      *(_OWORD *)&v92[32] = v42[2];
      v93 = *((_QWORD *)v42 + 6);
      goto LABEL_137;
    }
    v18 = 0;
  }
  if ( v68 && v71 )
  {
    RtlSetLastWin32Error(0xB7u);
    v19 = 1;
  }
LABEL_162:
  if ( v42 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
  if ( !v18 )
    goto LABEL_172;
LABEL_174:
  if ( !v19 )
  {
    if ( !v18 )
      return 1;
    return v18;
  }
  return v11;
}
