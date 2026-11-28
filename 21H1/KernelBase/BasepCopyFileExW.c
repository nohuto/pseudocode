/*
 * XREFs of BasepCopyFileExW @ 0x180051BC0
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x18004D750 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x18004DF60 (CopyFile2.c)
 *     CopyFileExW @ 0x1800504A0 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x180089F40 (PrivCopyFileExW.c)
 * Callees:
 *     CreateFileW @ 0x1800298B0 (CreateFileW.c)
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     WriteFile @ 0x18002A5D0 (WriteFile.c)
 *     ReadFile @ 0x18002AA30 (ReadFile.c)
 *     DeviceIoControl @ 0x18002ABD0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     DeleteFileW @ 0x1800315F0 (DeleteFileW.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     SetFilePointer @ 0x180050310 (SetFilePointer.c)
 *     GetFileInformationByHandleEx @ 0x180050F10 (GetFileInformationByHandleEx.c)
 *     BasepProcessNameGrafting @ 0x180051AF0 (BasepProcessNameGrafting.c)
 *     BasepCopyCheckNoBuffering @ 0x180053720 (BasepCopyCheckNoBuffering.c)
 *     BasepCloudFileCopy @ 0x1800537D8 (BasepCloudFileCopy.c)
 *     CreateEventA @ 0x180053C70 (CreateEventA.c)
 *     GetOverlappedResultEx @ 0x180053ED0 (GetOverlappedResultEx.c)
 *     BasepCopyFileCallback @ 0x180053FC0 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 *     CreateEventW @ 0x1800622C0 (CreateEventW.c)
 *     ResetEvent @ 0x180063400 (ResetEvent.c)
 *     SetFileAttributesW @ 0x180077730 (SetFileAttributesW.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800C0B20 (BaseMarkFileForDelete.c)
 *     BasepDisableLocalFileBuffering @ 0x1800C1A98 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800C2880 (BasepRemotePrefetchSource.c)
 *     CopyNameGraftNow @ 0x1800C2F54 (CopyNameGraftNow.c)
 */

__int64 __fastcall BasepCopyFileExW(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 *a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        HANDLE *a10,
        HANDLE *a11,
        HANDLE TransactionHandle)
{
  HANDLE v13; // r12
  unsigned int v14; // edi
  unsigned int *v15; // r13
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  __int64 result; // rax
  int *v21; // rax
  int v22; // ecx
  int v23; // eax
  unsigned int v24; // r12d
  DWORD v25; // ebx
  DWORD v26; // r14d
  signed int v27; // esi
  DWORD v28; // r15d
  NTSTATUS v29; // r14d
  int v30; // r14d
  NTSTATUS v31; // eax
  int v32; // eax
  unsigned int v33; // r15d
  unsigned int v34; // ebx
  unsigned int *Heap; // rax
  NTSTATUS v36; // eax
  int v37; // r8d
  __int64 v38; // rdx
  unsigned int *v39; // rcx
  int v40; // ebx
  const WCHAR *v41; // r12
  char v42; // bl
  char v43; // r12
  unsigned int *v44; // r14
  int LastStatusValue; // esi
  ULONG LastError; // esi
  NTSTATUS v47; // ecx
  HANDLE EventW; // rax
  void *v49; // rsi
  int v50; // ebx
  _QWORD *v51; // rcx
  __int64 v52; // rax
  int v53; // eax
  ULONG CreateOptions; // ebx
  unsigned __int64 v55; // rcx
  __int16 v56; // bx
  HANDLE v57; // rcx
  struct _TEB *v58; // rax
  DWORD v59; // esi
  DWORD v60; // r14d
  DWORD v61; // ebx
  DWORD v62; // r15d
  BOOL v63; // eax
  BOOL OverlappedResult; // edi
  DWORD v65; // r8d
  __int128 *p_Buffer; // rdx
  int v67; // eax
  HANDLE FileW; // rax
  int v69; // ebx
  int dwCreationDisposition; // [rsp+20h] [rbp-668h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-660h]
  int hTemplateFile; // [rsp+30h] [rbp-658h]
  NTSTATUS v73; // [rsp+90h] [rbp-5F8h]
  int v74; // [rsp+90h] [rbp-5F8h]
  unsigned int v75; // [rsp+94h] [rbp-5F4h]
  HANDLE FileHandle; // [rsp+98h] [rbp-5F0h] BYREF
  HANDLE hFile; // [rsp+A0h] [rbp-5E8h] BYREF
  char v78; // [rsp+A8h] [rbp-5E0h]
  _QWORD *v79; // [rsp+B0h] [rbp-5D8h] BYREF
  DWORD v80; // [rsp+B8h] [rbp-5D0h]
  DWORD BytesReturned; // [rsp+BCh] [rbp-5CCh] BYREF
  char v82; // [rsp+C0h] [rbp-5C8h]
  unsigned int v83; // [rsp+C4h] [rbp-5C4h]
  int v84; // [rsp+C8h] [rbp-5C0h] BYREF
  PVOID P; // [rsp+D0h] [rbp-5B8h]
  int v86; // [rsp+D8h] [rbp-5B0h]
  int v87; // [rsp+DCh] [rbp-5ACh]
  int v88; // [rsp+E0h] [rbp-5A8h] BYREF
  int v89; // [rsp+E4h] [rbp-5A4h]
  DWORD NumberOfBytesTransferred; // [rsp+E8h] [rbp-5A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-598h] BYREF
  LPCWSTR v92; // [rsp+100h] [rbp-588h]
  void *lpBuffer; // [rsp+108h] [rbp-580h]
  int v94; // [rsp+110h] [rbp-578h] BYREF
  int v95; // [rsp+114h] [rbp-574h]
  int v96; // [rsp+118h] [rbp-570h] BYREF
  DWORD v97; // [rsp+11Ch] [rbp-56Ch]
  DWORD v98; // [rsp+120h] [rbp-568h]
  DWORD v99; // [rsp+124h] [rbp-564h] BYREF
  int v100; // [rsp+128h] [rbp-560h] BYREF
  int v101; // [rsp+12Ch] [rbp-55Ch]
  int v102; // [rsp+130h] [rbp-558h] BYREF
  int v103; // [rsp+134h] [rbp-554h]
  DWORD v104; // [rsp+138h] [rbp-550h]
  int v105; // [rsp+13Ch] [rbp-54Ch]
  int v106; // [rsp+140h] [rbp-548h]
  unsigned int *i; // [rsp+148h] [rbp-540h]
  int v108; // [rsp+150h] [rbp-538h] BYREF
  LPCWSTR lpFileName; // [rsp+158h] [rbp-530h]
  _WORD v110[4]; // [rsp+160h] [rbp-528h] BYREF
  unsigned int *v111; // [rsp+168h] [rbp-520h]
  unsigned int v112; // [rsp+170h] [rbp-518h]
  int v113; // [rsp+174h] [rbp-514h] BYREF
  _BYTE v114[4]; // [rsp+178h] [rbp-510h] BYREF
  int v115; // [rsp+17Ch] [rbp-50Ch]
  int v116; // [rsp+180h] [rbp-508h]
  int v117[2]; // [rsp+188h] [rbp-500h] BYREF
  HANDLE Handle; // [rsp+190h] [rbp-4F8h] BYREF
  HANDLE v119; // [rsp+198h] [rbp-4F0h] BYREF
  unsigned int v120; // [rsp+1A0h] [rbp-4E8h]
  char FsInformation[4]; // [rsp+1A8h] [rbp-4E0h] BYREF
  int v122; // [rsp+1ACh] [rbp-4DCh]
  __int64 *v123; // [rsp+1B0h] [rbp-4D8h]
  struct _OVERLAPPED Overlapped; // [rsp+1B8h] [rbp-4D0h] BYREF
  struct _OVERLAPPED hEvent; // [rsp+1D8h] [rbp-4B0h] BYREF
  __int64 v126; // [rsp+1F8h] [rbp-490h]
  __int64 v127; // [rsp+200h] [rbp-488h] BYREF
  HANDLE *v128; // [rsp+208h] [rbp-480h]
  HANDLE *v129; // [rsp+210h] [rbp-478h]
  __int64 v130; // [rsp+218h] [rbp-470h]
  __int64 v131; // [rsp+220h] [rbp-468h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+228h] [rbp-460h] BYREF
  _QWORD v133[6]; // [rsp+260h] [rbp-428h] BYREF
  int v134; // [rsp+290h] [rbp-3F8h]
  int *v135; // [rsp+2D0h] [rbp-3B8h]
  __int64 v136; // [rsp+2D8h] [rbp-3B0h]
  __int64 v137; // [rsp+2E0h] [rbp-3A8h]
  __int64 v138; // [rsp+2E8h] [rbp-3A0h]
  __int64 v139; // [rsp+2F0h] [rbp-398h]
  __int64 v140; // [rsp+2F8h] [rbp-390h]
  __int128 Buffer; // [rsp+300h] [rbp-388h] BYREF
  __int128 v142; // [rsp+310h] [rbp-378h]
  __int128 v143; // [rsp+320h] [rbp-368h]
  __int64 v144; // [rsp+330h] [rbp-358h]
  char FileInformation[8]; // [rsp+338h] [rbp-350h] BYREF
  DWORD nNumberOfBytesToRead[2]; // [rsp+340h] [rbp-348h] BYREF
  __int128 v147; // [rsp+350h] [rbp-338h] BYREF
  __int64 v148; // [rsp+360h] [rbp-328h]
  int v149; // [rsp+370h] [rbp-318h]
  _BYTE v150[20]; // [rsp+378h] [rbp-310h] BYREF
  _DWORD Size[5]; // [rsp+38Ch] [rbp-2FCh] BYREF
  _BYTE v152[4]; // [rsp+3A0h] [rbp-2E8h] BYREF
  int v153; // [rsp+3A4h] [rbp-2E4h]
  _DWORD v154[136]; // [rsp+420h] [rbp-268h] BYREF

  v123 = a3;
  v92 = a2;
  lpFileName = a1;
  v128 = a10;
  v130 = (__int64)a10;
  v129 = a11;
  v131 = (__int64)a11;
  v13 = TransactionHandle;
  FileHandle = (HANDLE)-1LL;
  hFile = (HANDLE)-1LL;
  v88 = 0;
  v14 = 0;
  v75 = 0;
  v102 = 0;
  v108 = 0;
  v84 = 0;
  v15 = 0LL;
  P = 0LL;
  v113 = 0;
  memset_0(v133, 0, 0xA0uLL);
  v79 = 0LL;
  Buffer = 0LL;
  v142 = 0LL;
  v143 = 0LL;
  v144 = 0LL;
  v94 = 0;
  v100 = -1;
  *(_QWORD *)v117 = 0LL;
  lpBuffer = 0LL;
  v105 = 1;
  if ( (a8 & 0xE11B0770) != 0 || (a9 & 0xFEC4780F) != 0 || (a8 & 0x4002) == 0x4002 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  LODWORD(a8) = a9 | a8;
  if ( RtlGetCurrentTransaction() )
  {
    RtlSetLastWin32Error(0x1A45u);
    return 0LL;
  }
  result = BasepCloudFileCopy(v17, v16, v18, v19);
  if ( !(_DWORD)result )
    return result;
  if ( v123 || a5 || a6 )
  {
    v21 = &v113;
    if ( a5 )
      v21 = a5;
    v135 = v21;
    v136 = a4;
    v137 = a6;
    v138 = a7;
    if ( v123 )
    {
      v139 = *v123;
      v140 = v123[1];
    }
    v79 = v133;
  }
  RtlSetCurrentTransaction(v13);
  v134 = 1;
  v22 = a8;
  if ( (a8 & 0x1000) == 0 )
  {
    v23 = BasepCopyCheckNoBuffering();
    v22 = a8;
    if ( v23 )
    {
      v22 = a8 | 0x1000;
      LODWORD(a8) = a8 | 0x1000;
    }
  }
  if ( (v22 & 2) != 0 )
  {
    v22 &= 0xFFFEEFFF;
    LODWORD(a8) = v22;
    dword_18028AE80 = 0;
  }
  v115 = v22 & 0x180;
  v116 = v115 != 0 ? 0x2000000 : 0;
  v24 = ((v22 & 0xFC | 0xFFFFFFF8) << 28) | ((v22 & 0x2020) != 0 ? 0x1000000 : 0);
  v112 = v24;
  v25 = ((v22 & 0x1000) << 17) | dword_18028AE80 | v116 | 0x8200000;
  v80 = v25;
  v103 = 0;
  v106 = 5;
  v26 = 5;
  if ( (v22 & 0x20000) != 0 )
    v26 = 7;
  v106 = v26;
  while ( 2 )
  {
    BytesReturned = v26;
    v27 = v24;
    v83 = v24;
    v28 = v26;
    v104 = v26;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          FileHandle = CreateFileW(lpFileName, v27, v28, 0LL, 3u, v25, 0LL);
          if ( FileHandle != (HANDLE)-1LL )
            break;
          if ( (GetLastError() == 1314 || GetLastError() == 5) && (v27 & 0x1000000) != 0 )
          {
            v27 &= ~0x1000000u;
            goto LABEL_86;
          }
          if ( (GetLastError() == 5 || GetLastError() == 32) && (v27 & 0x40000000) != 0 )
          {
            v27 &= ~0x40000000u;
            v83 = v27;
            if ( (v24 & 0x1000000) != 0 )
            {
              v27 |= 0x1000000u;
LABEL_86:
              v83 = v27;
            }
          }
          else
          {
            if ( (v28 & 2) != 0 )
            {
              if ( (v25 & 0x200000) == 0 )
                goto LABEL_223;
              v25 &= ~0x200000u;
              v80 = v25;
              v83 = v24;
              v28 = v26;
              v104 = v26;
            }
            else
            {
              v28 |= 2u;
              v104 = v28;
              v83 = v24;
              v25 &= ~0x20000000u;
              v80 = v25;
              LODWORD(a8) = a8 & 0xFFFFEFFF;
            }
            v27 = v24;
          }
        }
        if ( !v103 )
        {
          v134 = 6;
          v103 = 1;
          v29 = BasepProcessNameGrafting(FileHandle, (__int64)&v102, &v108, &v84, v117, (__int64)&v100, a8);
          if ( v29 < 0 )
          {
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v47 = v29;
LABEL_89:
            BaseSetLastNTError(v47);
            goto LABEL_223;
          }
          if ( v102 )
          {
            EventW = CreateEventW(0LL, 0, 0, 0LL);
            v49 = EventW;
            if ( EventW )
            {
              v74 = CopyNameGraftNow(
                      FileHandle,
                      lpFileName,
                      v92,
                      dwCreationDisposition,
                      dwFlagsAndAttributes,
                      hTemplateFile,
                      (__int64)&a8,
                      EventW);
              CloseHandle(v49);
              CloseHandle(FileHandle);
              FileHandle = (HANDLE)-1LL;
              v14 = v74 != 0;
              v75 = v14;
            }
            else
            {
              CloseHandle(FileHandle);
              FileHandle = (HANDLE)-1LL;
            }
            goto LABEL_223;
          }
          if ( !v108 )
          {
            v25 &= ~0x200000u;
            v80 = v25;
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            goto LABEL_96;
          }
        }
        v30 = 0;
        v86 = 0;
        if ( v27 < 0 )
        {
          v30 = 32;
          v86 = 32;
          if ( (a8 & 0x410) == 0x10 )
            v30 = 36;
          v86 = v30;
          if ( (a8 & 0x40) != 0 )
          {
            v30 |= 3u;
            v86 = v30;
          }
        }
        if ( (v27 & 0x1000000) != 0 && (a8 & 0x20) != 0 )
        {
          v30 |= 8u;
          v86 = v30;
        }
        v95 = v30;
        if ( (v25 & 0x20000000) != 0 || (a8 & 2) != 0 )
          goto LABEL_36;
        v31 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
        if ( v31 < 0 )
          goto LABEL_88;
        if ( (v122 & 0x10) != 0 && (v122 & 0x1000) == 0 )
          break;
        if ( (v25 & 0x40000000) == 0 )
          goto LABEL_36;
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v25 &= ~0x40000000u;
        v80 = v25;
        dword_18028AE80 = 0;
        v26 = BytesReturned;
      }
      if ( (v25 & 0x40000000) != 0 )
        break;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v25 |= 0x40000000u;
      v80 = v25;
      dword_18028AE80 = 0x40000000;
LABEL_96:
      v26 = BytesReturned;
    }
    BasepDisableLocalFileBuffering(FileHandle);
    BasepRemotePrefetchSource(FileHandle);
LABEL_36:
    v32 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    v33 = 0;
    if ( v32 < 0
      || (v32 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v147, 0x28u, FileBasicInformation), v32 < 0) )
    {
      BaseSetLastNTError(v32);
      goto LABEL_223;
    }
    v101 = v149;
    v133[0] = *(_QWORD *)nNumberOfBytesToRead;
    v34 = 4096;
    v87 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v34);
      v15 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
LABEL_222:
        v14 = v75;
        goto LABEL_223;
      }
      v34 = v87;
      v36 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v87 - 2, FileStreamInformation);
      v73 = v36;
      if ( v36 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v34 = 2 * v87;
        v87 *= 2;
        goto LABEL_68;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v34 = v87;
LABEL_68:
        v36 = v73;
        v15 = 0LL;
      }
      if ( v36 == -2147483643 || v36 == -1073741789 )
        continue;
      break;
    }
    if ( v123 || (a8 & 0x4002) != 0 )
    {
      LOWORD(Buffer) = (a8 & 2) != 0 ? 31387 : 19139;
      WORD1(Buffer) = 56;
      *((_QWORD *)&Buffer + 1) = v147;
      *(_QWORD *)&v142 = v148;
      *((_QWORD *)&v142 + 1) = *(_QWORD *)nNumberOfBytesToRead;
      v143 = *(unsigned __int64 *)nNumberOfBytesToRead;
      v37 = 0;
      DWORD1(Buffer) = 0;
      LODWORD(v144) = 0;
      if ( v15 )
      {
        v38 = 0LL;
        v126 = 0LL;
        v39 = v15;
        for ( i = v15; ; i = v39 )
        {
          v38 += *((_QWORD *)v39 + 1);
          v126 = v38;
          DWORD1(Buffer) = ++v37;
          if ( !*v39 )
            break;
          v39 = (unsigned int *)((char *)v39 + *v39);
        }
        v133[0] = v38;
        *(_QWORD *)&v143 = v38;
        DWORD1(Buffer) = v37 - 1;
      }
    }
    v147 = 0LL;
    v149 = 0;
    if ( (a8 & 2) != 0 && ((__int64)v143 < 0x80000 || (v101 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      LOWORD(Buffer) = 19139;
    }
    v40 = v84;
    v41 = v92;
    v14 = BaseCopyStream(
            (_DWORD)lpFileName,
            (unsigned int)&FileHandle,
            v83,
            (_DWORD)v92,
            0LL,
            0,
            (__int64)nNumberOfBytesToRead,
            (__int64)&a8,
            (__int64)&hFile,
            (__int64)&v88,
            (__int64)v114,
            (__int64)&v79,
            (__int64)&Buffer,
            v84,
            v117[1],
            v95,
            (__int64)&v94);
    v75 = v14;
    if ( !v40 )
      goto LABEL_51;
    if ( !v14 )
    {
      if ( GetLastError() != 80 || (a8 & 1) == 0 )
      {
        v50 = v101 & 1;
        if ( (v101 & 1) == 0 )
          BaseMarkFileForDelete(hFile);
        if ( hFile != (HANDLE)-1LL )
        {
          CloseHandle(hFile);
          hFile = (HANDLE)-1LL;
        }
        if ( v50 )
        {
          SetFileAttributesW(v41, 0x80u);
          DeleteFileW(v41);
        }
        if ( FileHandle != (HANDLE)-1LL )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v15 = 0LL;
        P = 0LL;
        v25 = v80 & 0xFFDFFFFF;
        v80 &= ~0x200000u;
        v84 = 0;
        v26 = v106;
        v24 = v112;
        continue;
      }
LABEL_51:
      if ( !v14 )
        goto LABEL_223;
    }
    break;
  }
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_59;
  v134 = 1;
  if ( !v15 )
    goto LABEL_59;
  v120 = 0;
  v42 = 0;
  v78 = 0;
  v43 = 0;
  v82 = 0;
  v44 = v15;
  i = v15;
  while ( 2 )
  {
    while ( 1 )
    {
      LastStatusValue = 0;
      v134 = 1;
      if ( v44[1] > 2 && *((_WORD *)v44 + 13) != 58 )
        break;
      if ( !*v44 )
        goto LABEL_58;
      v44 = (unsigned int *)((char *)v44 + *v44);
      i = v44;
    }
    v120 = ++v33;
    if ( v14 == 2 )
    {
      v51 = v79;
      if ( v79 )
      {
        if ( v33 >= (unsigned int)v144 )
        {
          v51 = v79;
          v52 = *((_QWORD *)&v143 + 1);
        }
        else
        {
          v52 = *((_QWORD *)v44 + 1);
        }
        v51[1] += v52;
      }
    }
    if ( !v42 )
    {
      v78 = 1;
      v53 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, v154, 0x218u, FileFsAttributeInformation);
      if ( v53 >= 0 )
      {
        if ( (v154[0] & 0x40000) != 0 )
          v53 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v154, 0x218u, FileFsAttributeInformation);
        if ( v53 >= 0 && (v154[0] & 0x40000) != 0 )
        {
          v43 = 1;
          v82 = 1;
          goto LABEL_135;
        }
      }
      if ( v53 >= 0 )
        v53 = -1073741637;
      if ( (a8 & 0x13B87F0) != 0 )
      {
        if ( v79 )
        {
          *((_DWORD *)v79 + 5) = 1;
          *((_DWORD *)v79 + 6) = RtlNtStatusToDosError(v53);
          v79[8] = 0LL;
          v79[4] = FileHandle;
          v79[5] = hFile;
        }
        if ( !(unsigned int)BasepCopyFileCallback(8LL) )
        {
          v58 = NtCurrentTeb();
          if ( v58 )
            LastStatusValue = v58->LastStatusValue;
          else
            LastStatusValue = -1073741811;
          v14 = 0;
          v75 = 0;
          v15 = (unsigned int *)P;
          v44 = i;
          goto LABEL_152;
        }
      }
LABEL_135:
      LastStatusValue = 0;
    }
    if ( v14 != 1 && (v14 != 2 || (_DWORD)v144 != v33) )
      goto LABEL_152;
    if ( v14 != 2 )
    {
      LODWORD(v144) = v33;
      *((_QWORD *)&v143 + 1) = 0LL;
    }
    v111 = v44 + 6;
    v110[0] = *((_WORD *)v44 + 2);
    v110[1] = v110[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v110;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v89 = 36;
    CreateOptions = 36;
    if ( v115 )
      CreateOptions = 16420;
    v89 = CreateOptions;
    if ( v84 )
    {
      CreateOptions |= 0x200000u;
      v89 = CreateOptions;
    }
    LastStatusValue = NtCreateFile(
                        &Handle,
                        0x80100000,
                        &ObjectAttributes,
                        &IoStatusBlock,
                        0LL,
                        0,
                        5u,
                        1u,
                        CreateOptions,
                        0LL,
                        0);
    if ( LastStatusValue == -1073741757 )
      LastStatusValue = NtCreateFile(
                          &Handle,
                          0x80100000,
                          &ObjectAttributes,
                          &IoStatusBlock,
                          0LL,
                          0,
                          7u,
                          1u,
                          CreateOptions,
                          0LL,
                          0);
    if ( LastStatusValue < 0 )
      goto LABEL_153;
    v55 = (unsigned __int64)v110[0] >> 1;
    v56 = *((_WORD *)v111 + v55);
    *((_WORD *)v111 + v55) = 0;
    v119 = 0LL;
    v96 = a8 & 0xFFFEEFFE;
    v14 = BaseCopyStream(
            (_DWORD)lpFileName,
            (unsigned int)&Handle,
            v83,
            (_DWORD)v111,
            (__int64)hFile,
            v88,
            (__int64)(v44 + 2),
            (__int64)&v96,
            (__int64)&v119,
            0LL,
            (__int64)v114,
            (__int64)&v79,
            (__int64)&Buffer,
            v84,
            v117[1],
            v95,
            (__int64)&v94);
    v75 = v14;
    *((_WORD *)v111 + ((unsigned __int64)v110[0] >> 1)) = v56;
    NtClose(Handle);
    v57 = v119;
    if ( v119 )
    {
      if ( v14 )
      {
        LastStatusValue = NtSetInformationFile(v119, &IoStatusBlock, &v147, 0x28u, FileBasicInformation);
        v57 = v119;
      }
      NtClose(v57);
    }
LABEL_152:
    if ( LastStatusValue < 0 )
    {
LABEL_153:
      v14 = 0;
      v75 = 0;
      BaseSetLastNTError(LastStatusValue);
    }
    if ( v14 )
    {
LABEL_171:
      if ( !*v44 )
        goto LABEL_58;
      v44 = (unsigned int *)((char *)v44 + *v44);
      i = v44;
      v42 = v78;
      continue;
    }
    break;
  }
  if ( !v43 )
  {
    v14 = 1;
    v75 = 1;
    goto LABEL_171;
  }
  if ( (!v79 || !*((_DWORD *)v79 + 26)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete(hFile);
LABEL_58:
  v41 = v92;
LABEL_59:
  if ( !v14 )
    goto LABEL_223;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_61;
  v59 = 0;
  NumberOfBytesTransferred = 0;
  v60 = 0;
  v98 = 0;
  v99 = 0;
  v61 = 0;
  v97 = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  SetFilePointer(FileHandle, 0, 0LL, 0);
  SetFilePointer(hFile, 0, 0LL, 0);
  v62 = 56;
  if ( *(_QWORD *)nNumberOfBytesToRead < 0x38uLL )
    v62 = nNumberOfBytesToRead[0];
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !v62 )
    goto LABEL_198;
  v134 = 3;
  if ( !v88 )
  {
    v63 = ReadFile(FileHandle, &Buffer, v62, 0LL, &Overlapped);
    goto LABEL_186;
  }
  v14 = 0;
  v75 = 0;
  v31 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v150, 0x18u, FileFsSizeInformation);
  if ( v31 < 0
    || (v61 = Size[0],
        v97 = Size[0],
        v31 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, v150, 0x18u, FileFsSizeInformation),
        v31 < 0) )
  {
LABEL_88:
    v47 = v31;
    goto LABEL_89;
  }
  if ( Size[0] > v61 )
    v61 = Size[0];
  v97 = v61;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v61);
  if ( !lpBuffer )
  {
    BaseSetLastNTError(-1073741801);
    v15 = (unsigned int *)P;
    goto LABEL_222;
  }
  memset_0(lpBuffer, 0, v61);
  v63 = ReadFile(FileHandle, lpBuffer, v61, 0LL, &Overlapped);
  v15 = (unsigned int *)P;
  v59 = NumberOfBytesTransferred;
LABEL_186:
  OverlappedResult = v63;
  if ( v63 || GetLastError() == 997 )
  {
    BaseSetLastNTError(0);
    OverlappedResult = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &Overlapped, &NumberOfBytesTransferred, 0xFFFFFFFF, 0);
    v59 = NumberOfBytesTransferred;
  }
  if ( OverlappedResult && v59 >= v62 )
  {
    v134 = 4;
    if ( v88 )
    {
      v60 = v61;
      v98 = v61;
      v65 = v61;
      p_Buffer = (__int128 *)lpBuffer;
    }
    else
    {
      v60 = v59;
      v98 = v59;
      v65 = v59;
      p_Buffer = &Buffer;
    }
    v75 = WriteFile(hFile, p_Buffer, v65, 0LL, &Overlapped);
    v14 = v75;
    if ( v75 || GetLastError() == 997 )
    {
      BaseSetLastNTError(0);
      v14 = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &Overlapped, &v99, 0xFFFFFFFF, 0);
      v75 = v14;
    }
  }
  else
  {
    BaseMarkFileForDelete(hFile);
    v14 = 0;
    v75 = 0;
  }
LABEL_198:
  if ( !v14
    || v60 != v99
    || (v59 < 0x38 || v59 < v61)
    && (v127 = v59, NtSetInformationFile(hFile, &IoStatusBlock, &v127, 8u, FileEndOfFileInformation) < 0) )
  {
    BaseMarkFileForDelete(hFile);
    v75 = 0;
    v14 = 0;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
LABEL_61:
  if ( v14 )
  {
    if ( v100 != -1 )
    {
      memset(&hEvent, 0, sizeof(hEvent));
      *(_OWORD *)&Size[1] = 0LL;
      hEvent.hEvent = CreateEventA(0LL, 1, 0, 0LL);
      if ( hEvent.hEvent )
      {
        if ( !DeviceIoControl(hFile, 0x900C4u, 0LL, 0, 0LL, 0, &BytesReturned, &hEvent) && GetLastError() == 997 )
          GetOverlappedResultEx((HANDLE)((unsigned __int64)hFile | 1), &hEvent, &BytesReturned, 0xFFFFFFFF, 0);
        ResetEvent(&hEvent.hEvent);
        *(_QWORD *)&Size[3] = *(_QWORD *)nNumberOfBytesToRead;
        if ( !DeviceIoControl(hFile, 0x980C8u, &Size[1], 0x10u, 0LL, 0, &BytesReturned, &hEvent)
          && GetLastError() == 997 )
        {
          GetOverlappedResultEx((HANDLE)((unsigned __int64)hFile | 1), &hEvent, &BytesReturned, 0xFFFFFFFF, 0);
        }
        CloseHandle(hEvent.hEvent);
      }
    }
    v134 = 4;
    if ( NtSetInformationFile(hFile, &IoStatusBlock, &v147, 0x28u, FileBasicInformation) == -1073741757 )
    {
      CloseHandle(hFile);
      hFile = (HANDLE)-1LL;
      v67 = 128;
      v89 = 128;
      if ( v84 )
        v67 = 2097280;
      v89 = v67;
      FileW = CreateFileW(v41, 0x100u, 0, 0LL, 3u, v67 | (unsigned int)v116, 0LL);
      hFile = FileW;
      if ( FileW != (HANDLE)-1LL )
        NtSetInformationFile(FileW, &IoStatusBlock, &v147, 0x28u, FileBasicInformation);
    }
    memset_0(v152, 0, 0x74uLL);
    LastError = GetLastError();
    if ( GetFileInformationByHandleEx(hFile, FileRemoteProtocolInfo, v152, 0x74u) )
    {
      if ( v153 == 3014656 )
      {
        v69 = NtFsControlFile(hFile, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        if ( v69 < 0 )
        {
          BaseMarkFileForDelete(hFile);
          v14 = 0;
          v75 = 0;
          BaseSetLastNTError(v69);
        }
      }
    }
    if ( v14 )
      RtlSetLastWin32Error(LastError);
  }
LABEL_223:
  if ( !v14 && v79 && GetLastError() != 1235 && GetLastError() != 3050 )
  {
    *((_DWORD *)v79 + 23) = GetLastError();
    BasepCopyFileCallback(6LL);
  }
  *v128 = FileHandle;
  *v129 = hFile;
  RtlSetCurrentTransaction(0LL);
  if ( v15 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = v75;
  }
  if ( lpBuffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
    return v75;
  }
  return v14;
}
