/*
 * XREFs of BasepCopyFileExW @ 0x180049130
 * Callers:
 *     CopyFile2 @ 0x180047D60 (CopyFile2.c)
 *     CopyFileExW @ 0x180048250 (CopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800671B0 (MoveFileWithProgressTransactedW.c)
 *     PrivCopyFileExW @ 0x1800774C0 (PrivCopyFileExW.c)
 * Callees:
 *     WriteFile @ 0x180032500 (WriteFile.c)
 *     DeviceIoControl @ 0x180032680 (DeviceIoControl.c)
 *     ReadFile @ 0x180032A40 (ReadFile.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     DeleteFileW @ 0x180033940 (DeleteFileW.c)
 *     CreateFileW @ 0x1800347F0 (CreateFileW.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     SetFilePointer @ 0x1800480B0 (SetFilePointer.c)
 *     BasepCloudFileCopy @ 0x180048BD8 (BasepCloudFileCopy.c)
 *     BasepCopyCheckNoBuffering @ 0x180048FD0 (BasepCopyCheckNoBuffering.c)
 *     BasepProcessNameGrafting @ 0x18004906C (BasepProcessNameGrafting.c)
 *     GetFileInformationByHandleEx @ 0x18004AB60 (GetFileInformationByHandleEx.c)
 *     CreateEventA @ 0x18004B5A0 (CreateEventA.c)
 *     GetOverlappedResultEx @ 0x18004B7D0 (GetOverlappedResultEx.c)
 *     BasepCopyFileCallback @ 0x18004B8D0 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     CreateEventW @ 0x1800544E0 (CreateEventW.c)
 *     ResetEvent @ 0x1800595D0 (ResetEvent.c)
 *     SetFileAttributesW @ 0x18006AC40 (SetFileAttributesW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800A36D0 (BaseMarkFileForDelete.c)
 *     BasepDisableLocalFileBuffering @ 0x1800A48E4 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800A5568 (BasepRemotePrefetchSource.c)
 *     CopyNameGraftNow @ 0x1800A5B2C (CopyNameGraftNow.c)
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
        __int64 *a11,
        void *a12)
{
  __int64 v13; // rsi
  unsigned int v14; // edi
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 result; // rax
  int *v21; // rax
  unsigned int v22; // r12d
  DWORD v23; // r14d
  int v24; // eax
  int v25; // r15d
  DWORD v26; // r13d
  int v27; // r12d
  NTSTATUS v28; // r12d
  NTSTATUS v29; // eax
  int v30; // eax
  unsigned int v31; // r12d
  unsigned int v32; // ebx
  unsigned int *Heap; // rax
  unsigned int *v34; // r14
  NTSTATUS v35; // eax
  int v36; // r8d
  __int64 v37; // rdx
  unsigned int *v38; // rcx
  int v39; // ebx
  const WCHAR *v40; // r13
  char v41; // dl
  char v42; // r13
  unsigned int *v43; // r15
  int LastStatusValue; // r14d
  ULONG LastError; // r14d
  NTSTATUS v46; // ecx
  HANDLE EventW; // rax
  void *v48; // r14
  int v49; // ebx
  int v50; // eax
  __int64 v51; // r8
  ULONG CreateOptions; // ebx
  unsigned __int64 v53; // rcx
  __int16 v54; // bx
  HANDLE v55; // rbx
  __int64 v56; // rbx
  struct _TEB *v57; // rax
  DWORD v58; // r14d
  DWORD v59; // r15d
  DWORD v60; // ebx
  DWORD v61; // r12d
  BOOL v62; // eax
  BOOL OverlappedResult; // edi
  DWORD v64; // r8d
  _WORD *v65; // rdx
  int v66; // eax
  HANDLE FileW; // rax
  int v68; // ebx
  __int64 v69; // rbx
  __int64 v70; // r8
  int dwCreationDisposition; // [rsp+20h] [rbp-658h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-658h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-650h]
  int dwFlagsAndAttributesa; // [rsp+28h] [rbp-650h]
  int hTemplateFile; // [rsp+30h] [rbp-648h]
  int hTemplateFilea; // [rsp+30h] [rbp-648h]
  int CreateDisposition; // [rsp+38h] [rbp-640h]
  int v78; // [rsp+70h] [rbp-608h]
  NTSTATUS v79; // [rsp+90h] [rbp-5E8h]
  int v80; // [rsp+90h] [rbp-5E8h]
  unsigned int v81; // [rsp+94h] [rbp-5E4h]
  HANDLE FileHandle; // [rsp+98h] [rbp-5E0h] BYREF
  char v83; // [rsp+A0h] [rbp-5D8h]
  PVOID P; // [rsp+A8h] [rbp-5D0h]
  DWORD v85; // [rsp+B0h] [rbp-5C8h]
  DWORD BytesReturned; // [rsp+B4h] [rbp-5C4h] BYREF
  char v87; // [rsp+B8h] [rbp-5C0h]
  int v88; // [rsp+BCh] [rbp-5BCh]
  HANDLE hFile; // [rsp+C0h] [rbp-5B8h] BYREF
  int v90; // [rsp+C8h] [rbp-5B0h] BYREF
  DWORD v91; // [rsp+CCh] [rbp-5ACh]
  __int64 v92; // [rsp+D0h] [rbp-5A8h] BYREF
  int v93; // [rsp+D8h] [rbp-5A0h]
  int v94; // [rsp+DCh] [rbp-59Ch]
  int v95; // [rsp+E0h] [rbp-598h] BYREF
  int v96; // [rsp+E4h] [rbp-594h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-590h] BYREF
  LPCWSTR v98; // [rsp+F8h] [rbp-580h]
  DWORD NumberOfBytesTransferred; // [rsp+100h] [rbp-578h] BYREF
  void *lpBuffer; // [rsp+108h] [rbp-570h]
  int v101; // [rsp+110h] [rbp-568h]
  int v102; // [rsp+114h] [rbp-564h] BYREF
  DWORD v103; // [rsp+118h] [rbp-560h]
  DWORD v104; // [rsp+11Ch] [rbp-55Ch]
  DWORD v105; // [rsp+120h] [rbp-558h] BYREF
  __int64 v106; // [rsp+124h] [rbp-554h] BYREF
  int v107; // [rsp+12Ch] [rbp-54Ch]
  DWORD v108; // [rsp+130h] [rbp-548h]
  int v109; // [rsp+134h] [rbp-544h] BYREF
  int v110; // [rsp+138h] [rbp-540h]
  _DWORD v111[3]; // [rsp+13Ch] [rbp-53Ch] BYREF
  int v112; // [rsp+148h] [rbp-530h] BYREF
  HANDLE TransactionHandle; // [rsp+150h] [rbp-528h] BYREF
  LPCWSTR lpFileName; // [rsp+158h] [rbp-520h]
  _WORD v115[4]; // [rsp+160h] [rbp-518h] BYREF
  int v116[2]; // [rsp+168h] [rbp-510h]
  int v117; // [rsp+170h] [rbp-508h] BYREF
  __int64 v118; // [rsp+174h] [rbp-504h] BYREF
  int v119; // [rsp+17Ch] [rbp-4FCh]
  HANDLE Handle; // [rsp+180h] [rbp-4F8h] BYREF
  int v121; // [rsp+188h] [rbp-4F0h]
  unsigned int v122; // [rsp+18Ch] [rbp-4ECh]
  char FsInformation[4]; // [rsp+190h] [rbp-4E8h] BYREF
  int v124; // [rsp+194h] [rbp-4E4h]
  __int64 *v125; // [rsp+198h] [rbp-4E0h]
  struct _OVERLAPPED Overlapped; // [rsp+1A0h] [rbp-4D8h] BYREF
  int v127[2]; // [rsp+1C0h] [rbp-4B8h] BYREF
  __int64 v128; // [rsp+1C8h] [rbp-4B0h]
  __int64 v129; // [rsp+1D0h] [rbp-4A8h] BYREF
  HANDLE *v130; // [rsp+1D8h] [rbp-4A0h]
  __int64 *v131; // [rsp+1E0h] [rbp-498h]
  __int64 v132; // [rsp+1E8h] [rbp-490h]
  __int64 v133; // [rsp+1F0h] [rbp-488h]
  struct _OVERLAPPED hEvent; // [rsp+1F8h] [rbp-480h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+218h] [rbp-460h] BYREF
  _QWORD v136[2]; // [rsp+250h] [rbp-428h] BYREF
  int v137; // [rsp+260h] [rbp-418h]
  int v138; // [rsp+280h] [rbp-3F8h]
  int *v139; // [rsp+2C0h] [rbp-3B8h]
  __int64 v140; // [rsp+2C8h] [rbp-3B0h]
  __int64 v141; // [rsp+2D0h] [rbp-3A8h]
  __int64 v142; // [rsp+2D8h] [rbp-3A0h]
  __int64 v143; // [rsp+2E0h] [rbp-398h]
  __int64 v144; // [rsp+2E8h] [rbp-390h]
  _WORD Buffer[2]; // [rsp+2F0h] [rbp-388h] BYREF
  int v146; // [rsp+2F4h] [rbp-384h]
  __int64 v147; // [rsp+2F8h] [rbp-380h]
  __int64 v148; // [rsp+300h] [rbp-378h]
  __int64 v149; // [rsp+308h] [rbp-370h]
  __int64 v150; // [rsp+310h] [rbp-368h]
  __int64 v151; // [rsp+318h] [rbp-360h]
  unsigned int v152; // [rsp+320h] [rbp-358h]
  char FileInformation[8]; // [rsp+328h] [rbp-350h] BYREF
  DWORD nNumberOfBytesToRead[2]; // [rsp+330h] [rbp-348h] BYREF
  __int64 InBuffer; // [rsp+340h] [rbp-338h] BYREF
  __int64 v156; // [rsp+348h] [rbp-330h]
  __int128 v157; // [rsp+350h] [rbp-328h] BYREF
  __int64 v158; // [rsp+360h] [rbp-318h]
  DWORD v159; // [rsp+370h] [rbp-308h]
  _BYTE v160[20]; // [rsp+378h] [rbp-300h] BYREF
  DWORD Size; // [rsp+38Ch] [rbp-2ECh]
  _DWORD Size_4[32]; // [rsp+390h] [rbp-2E8h] BYREF
  _DWORD v163[136]; // [rsp+410h] [rbp-268h] BYREF

  v125 = a3;
  v98 = a2;
  lpFileName = a1;
  v130 = a10;
  v132 = (__int64)a10;
  v131 = a11;
  v133 = (__int64)a11;
  TransactionHandle = a12;
  FileHandle = (HANDLE)-1LL;
  v13 = -1LL;
  hFile = (HANDLE)-1LL;
  v95 = 0;
  v14 = 0;
  v81 = 0;
  v112 = 0;
  v90 = 0;
  P = 0LL;
  v117 = 0;
  memset_0(v136, 0, 0xA0uLL);
  v92 = 0LL;
  memset_0(Buffer, 0, 0x38uLL);
  v111[0] = 0;
  v106 = 0xFFFFFFFFLL;
  *(_QWORD *)v127 = 0LL;
  lpBuffer = 0LL;
  v109 = 1;
  if ( (a8 & 0xFF3B87F0) != 0 || (a9 & 0xFEC4780F) != 0 || (a8 & 0x4002) == 0x4002 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v15 = a9 | a8;
  LODWORD(a8) = a9 | a8;
  if ( RtlGetCurrentTransaction() )
  {
    RtlSetLastWin32Error(0x1A45u);
    return 0LL;
  }
  result = BasepCloudFileCopy(
             v17,
             v16,
             v18,
             v19,
             dwCreationDisposition,
             dwFlagsAndAttributes,
             hTemplateFile,
             CreateDisposition,
             &v109);
  if ( !(_DWORD)result || !v109 )
    return result;
  if ( v125 || a5 || a6 )
  {
    v136[1] = 0LL;
    v137 = 0;
    v21 = &v117;
    if ( a5 )
      v21 = a5;
    v139 = v21;
    v140 = a4;
    v141 = a6;
    v142 = a7;
    if ( v125 )
    {
      v143 = *v125;
      v144 = v125[1];
    }
    v92 = (__int64)v136;
  }
  RtlSetCurrentTransaction(TransactionHandle);
  v138 = 1;
  if ( (v15 & 0x1000) == 0 && (unsigned int)BasepCopyCheckNoBuffering() )
  {
    v15 |= 0x1000u;
    LODWORD(a8) = v15;
  }
  if ( (v15 & 2) != 0 )
  {
    v15 &= 0xFFFEEFFF;
    LODWORD(a8) = v15;
    dword_18023D0C0 = 0;
  }
  HIDWORD(v118) = v15 & 0x180;
  v119 = HIDWORD(v118) != 0 ? 0x2000000 : 0;
  v22 = ((v15 & 0xFC | 0xFFFFFFF8) << 28) | ((v15 & 0x2020) != 0 ? 0x1000000 : 0);
  v122 = v22;
  v23 = ((v15 & 0x1000) << 17) | dword_18023D0C0 | v119 | 0x8200000;
  v85 = v23;
  v107 = 0;
  v24 = 5;
  v110 = 5;
  if ( (v15 & 0x20000) != 0 )
    v24 = 7;
  v110 = v24;
  while ( 2 )
  {
    v91 = v24;
    BytesReturned = v22;
    v25 = v22;
    v88 = v22;
    v26 = v24;
    v108 = v24;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          FileHandle = CreateFileW(lpFileName, v25, v26, 0LL, 3u, v23, 0LL);
          if ( FileHandle != (HANDLE)-1LL )
            break;
          if ( (GetLastError() == 1314 || GetLastError() == 5) && (v25 & 0x1000000) != 0 )
          {
            v25 &= ~0x1000000u;
            goto LABEL_87;
          }
          if ( (GetLastError() == 5 || GetLastError() == 32) && (v25 & 0x40000000) != 0 )
          {
            v25 &= ~0x40000000u;
            v88 = v25;
            if ( (v22 & 0x1000000) != 0 )
            {
              v25 |= 0x1000000u;
LABEL_87:
              v88 = v25;
            }
          }
          else
          {
            if ( (v26 & 2) != 0 )
            {
              if ( (v23 & 0x200000) == 0 )
                goto LABEL_68;
              v23 &= ~0x200000u;
              v85 = v23;
              v88 = v22;
              v26 = v91;
              v108 = v91;
            }
            else
            {
              v26 |= 2u;
              v108 = v26;
              v88 = v22;
              v23 &= ~0x20000000u;
              v85 = v23;
              v15 &= ~0x1000u;
              LODWORD(a8) = v15;
            }
            v25 = v22;
          }
        }
        v27 = 0;
        if ( !v107 )
        {
          v138 = 6;
          v107 = 1;
          v28 = BasepProcessNameGrafting(FileHandle, (__int64)&v106 + 4, &v112, &v90, v127, (__int64)&v106, v15);
          if ( v28 < 0 )
          {
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v46 = v28;
LABEL_92:
            BaseSetLastNTError(v46);
            v34 = (unsigned int *)P;
            goto LABEL_225;
          }
          v27 = 0;
          if ( HIDWORD(v106) )
          {
            EventW = CreateEventW(0LL, 0, 0, 0LL);
            v48 = EventW;
            if ( EventW )
            {
              v80 = CopyNameGraftNow(
                      FileHandle,
                      lpFileName,
                      v98,
                      dwCreationDispositiona,
                      dwFlagsAndAttributesa,
                      hTemplateFilea,
                      (__int64)&a8,
                      EventW);
              CloseHandle(v48);
              CloseHandle(FileHandle);
              FileHandle = (HANDLE)-1LL;
              v14 = v80 != 0;
              v81 = v14;
            }
            else
            {
              CloseHandle(FileHandle);
              FileHandle = (HANDLE)-1LL;
            }
            goto LABEL_68;
          }
          if ( !v112 )
          {
            v23 &= ~0x200000u;
            v85 = v23;
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            goto LABEL_98;
          }
        }
        v93 = 0;
        if ( v25 < 0 )
        {
          v27 = 32;
          v93 = 32;
          if ( (v15 & 0x410) == 0x10 )
            v27 = 36;
          v93 = v27;
          if ( (v15 & 0x40) != 0 )
          {
            v27 |= 3u;
            v93 = v27;
          }
        }
        if ( (v25 & 0x1000000) != 0 && (v15 & 0x20) != 0 )
        {
          v27 |= 8u;
          v93 = v27;
        }
        v101 = v27;
        if ( (v23 & 0x20000000) != 0 || (v15 & 2) != 0 )
          goto LABEL_37;
        v29 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
        if ( v29 < 0 )
          goto LABEL_91;
        if ( (v124 & 0x10) != 0 && (v124 & 0x1000) == 0 )
          break;
        if ( (v23 & 0x40000000) == 0 )
          goto LABEL_37;
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v23 &= ~0x40000000u;
        v85 = v23;
        dword_18023D0C0 = 0;
        v22 = BytesReturned;
      }
      if ( (v23 & 0x40000000) != 0 )
        break;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v23 |= 0x40000000u;
      v85 = v23;
      dword_18023D0C0 = 0x40000000;
LABEL_98:
      v22 = BytesReturned;
    }
    BasepDisableLocalFileBuffering(FileHandle);
    BasepRemotePrefetchSource(FileHandle);
LABEL_37:
    v30 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    v31 = 0;
    if ( v30 < 0
      || (v30 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v157, 0x28u, FileBasicInformation), v30 < 0) )
    {
      BaseSetLastNTError(v30);
      goto LABEL_68;
    }
    v91 = v159;
    v136[0] = *(_QWORD *)nNumberOfBytesToRead;
    v32 = 4096;
    v94 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v32);
      v34 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
LABEL_224:
        v14 = v81;
        v13 = (__int64)hFile;
        goto LABEL_225;
      }
      v32 = v94;
      v35 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v94 - 2, FileStreamInformation);
      v79 = v35;
      if ( v35 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v32 = 2 * v94;
        v94 *= 2;
        goto LABEL_70;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v32 = v94;
LABEL_70:
        v35 = v79;
        v34 = 0LL;
      }
      if ( v35 == -2147483643 || v35 == -1073741789 )
        continue;
      break;
    }
    if ( v125 || (a8 & 0x4002) != 0 )
    {
      Buffer[0] = (a8 & 2) != 0 ? 31387 : 19139;
      Buffer[1] = 56;
      v147 = v157;
      v148 = v158;
      v149 = *(_QWORD *)nNumberOfBytesToRead;
      v150 = *(_QWORD *)nNumberOfBytesToRead;
      v36 = 0;
      v146 = 0;
      v152 = 0;
      v151 = 0LL;
      if ( v34 )
      {
        v37 = 0LL;
        v128 = 0LL;
        v38 = v34;
        for ( *(_QWORD *)&v111[1] = v34; ; *(_QWORD *)&v111[1] = v38 )
        {
          v37 += *((_QWORD *)v38 + 1);
          v128 = v37;
          v146 = ++v36;
          if ( !*v38 )
            break;
          v38 = (unsigned int *)((char *)v38 + *v38);
        }
        v136[0] = v37;
        v150 = v37;
        v146 = v36 - 1;
      }
    }
    v157 = 0LL;
    v159 = 0;
    if ( (a8 & 2) != 0 && (v150 < 0x80000 || (v91 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      Buffer[0] = 19139;
    }
    v39 = v90;
    v40 = v98;
    v14 = BaseCopyStream(
            (int)lpFileName,
            (int)&FileHandle,
            v88,
            (int)v98,
            0LL,
            0,
            (PLARGE_INTEGER)nNumberOfBytesToRead,
            (__int64)&a8,
            (__int64)&hFile,
            (__int64)&v95,
            (__int64)&v118,
            (__int64)&v92,
            (__int64)Buffer,
            v90,
            v78,
            v101,
            (__int64)v111);
    v81 = v14;
    if ( v39 )
    {
      if ( v14 )
        goto LABEL_53;
      if ( GetLastError() == 80 && (a8 & 1) != 0 )
        break;
      v49 = v91 & 1;
      if ( (v91 & 1) == 0 )
        BaseMarkFileForDelete(hFile);
      if ( hFile != (HANDLE)-1LL )
      {
        CloseHandle(hFile);
        hFile = (HANDLE)-1LL;
      }
      if ( v49 )
      {
        SetFileAttributesW(v40, 0x80u);
        DeleteFileW(v40);
      }
      if ( FileHandle != (HANDLE)-1LL )
      {
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
      v23 = v85 & 0xFFDFFFFF;
      v85 &= ~0x200000u;
      v90 = 0;
      v15 = a8;
      v13 = (__int64)hFile;
      v24 = v110;
      v22 = v122;
      continue;
    }
    break;
  }
  if ( !v14 )
  {
LABEL_71:
    v13 = (__int64)hFile;
    goto LABEL_60;
  }
LABEL_53:
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_71;
  v138 = 1;
  if ( !v34 )
    goto LABEL_71;
  v121 = 0;
  v41 = 0;
  v83 = 0;
  v42 = 0;
  v87 = 0;
  v43 = v34;
  *(_QWORD *)&v111[1] = v34;
  v13 = (__int64)hFile;
  while ( 1 )
  {
    while ( 1 )
    {
      LastStatusValue = 0;
      v138 = 1;
      if ( v43[1] > 2 && *((_WORD *)v43 + 13) != 58 )
        break;
      if ( !*v43 )
        goto LABEL_59;
      v43 = (unsigned int *)((char *)v43 + *v43);
      *(_QWORD *)&v111[1] = v43;
    }
    v121 = ++v31;
    if ( v14 == 2 && v92 )
    {
      if ( v31 >= v152 )
        *(_QWORD *)(v92 + 8) += v151;
      else
        *(_QWORD *)(v92 + 8) += *((_QWORD *)v43 + 1);
    }
    if ( !v41 )
    {
      v83 = 1;
      v50 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v163, 0x218u, FileFsAttributeInformation);
      v51 = 0LL;
      if ( v50 < 0 )
        goto LABEL_161;
      if ( (v163[0] & 0x40000) != 0 )
      {
        v50 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v163, 0x218u, FileFsAttributeInformation);
        v51 = 0LL;
      }
      if ( v50 >= 0 && (v163[0] & 0x40000) != 0 )
      {
        v42 = 1;
        v87 = 1;
      }
      else
      {
LABEL_161:
        if ( v50 >= 0 )
          v50 = -1073741637;
        if ( (a8 & 0x13B87F0) != 0 )
        {
          v56 = v92;
          if ( v92 )
          {
            *(_DWORD *)(v92 + 20) = 1;
            *(_DWORD *)(v56 + 24) = RtlNtStatusToDosError(v50);
            *(_QWORD *)(v56 + 64) = 0LL;
            *(_QWORD *)(v56 + 32) = FileHandle;
            *(_QWORD *)(v56 + 40) = v13;
          }
          if ( !(unsigned int)BasepCopyFileCallback(8LL, v92, v51) )
          {
            v57 = NtCurrentTeb();
            if ( v57 )
              LastStatusValue = v57->LastStatusValue;
            else
              LastStatusValue = -1073741811;
            v14 = 0;
            v81 = 0;
            v13 = (__int64)hFile;
            v43 = *(unsigned int **)&v111[1];
            goto LABEL_153;
          }
        }
      }
      LastStatusValue = 0;
    }
    if ( v14 != 1 && (v14 != 2 || v152 != v31) )
      goto LABEL_153;
    if ( v14 != 2 )
    {
      v152 = v31;
      v151 = 0LL;
    }
    *(_QWORD *)v116 = v43 + 6;
    v115[0] = *((_WORD *)v43 + 2);
    v115[1] = v115[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v115;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v96 = 36;
    CreateOptions = 36;
    if ( HIDWORD(v118) )
      CreateOptions = 16420;
    v96 = CreateOptions;
    if ( v90 )
    {
      CreateOptions |= 0x200000u;
      v96 = CreateOptions;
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
    if ( LastStatusValue >= 0 )
    {
      v53 = (unsigned __int64)v115[0] >> 1;
      v54 = *(_WORD *)(*(_QWORD *)v116 + 2 * v53);
      *(_WORD *)(*(_QWORD *)v116 + 2 * v53) = 0;
      TransactionHandle = 0LL;
      v102 = a8 & 0xFFFEEFFE;
      v14 = BaseCopyStream(
              (int)lpFileName,
              (int)&Handle,
              v88,
              v116[0],
              v13,
              v95,
              (PLARGE_INTEGER)v43 + 1,
              (__int64)&v102,
              (__int64)&TransactionHandle,
              0LL,
              (__int64)&v118,
              (__int64)&v92,
              (__int64)Buffer,
              v90,
              v78,
              v101,
              (__int64)v111);
      v81 = v14;
      *(_WORD *)(*(_QWORD *)v116 + 2 * ((unsigned __int64)v115[0] >> 1)) = v54;
      NtClose(Handle);
      v55 = TransactionHandle;
      if ( TransactionHandle )
      {
        if ( v14 )
          LastStatusValue = NtSetInformationFile(TransactionHandle, &IoStatusBlock, &v157, 0x28u, FileBasicInformation);
        NtClose(v55);
      }
LABEL_153:
      if ( LastStatusValue >= 0 )
        goto LABEL_155;
    }
    v14 = 0;
    v81 = 0;
    BaseSetLastNTError(LastStatusValue);
LABEL_155:
    if ( v14 )
      goto LABEL_172;
    if ( v42 )
      break;
    v14 = 1;
    v81 = 1;
LABEL_172:
    if ( !*v43 )
      goto LABEL_59;
    v43 = (unsigned int *)((char *)v43 + *v43);
    *(_QWORD *)&v111[1] = v43;
    v41 = v83;
  }
  if ( (!v92 || !*(_DWORD *)(v92 + 104)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete((HANDLE)v13);
LABEL_59:
  v40 = v98;
LABEL_60:
  if ( !v14 )
    goto LABEL_68;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_62;
  v58 = 0;
  NumberOfBytesTransferred = 0;
  v59 = 0;
  v104 = 0;
  v105 = 0;
  v60 = 0;
  v103 = 0;
  memset_0(&Overlapped, 0, sizeof(Overlapped));
  SetFilePointer(FileHandle, 0, 0LL, 0);
  SetFilePointer((HANDLE)v13, 0, 0LL, 0);
  v61 = 56;
  if ( *(_QWORD *)nNumberOfBytesToRead < 0x38uLL )
    v61 = nNumberOfBytesToRead[0];
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !v61 )
    goto LABEL_199;
  v138 = 3;
  if ( !v95 )
  {
    v62 = ReadFile(FileHandle, Buffer, v61, 0LL, &Overlapped);
    goto LABEL_187;
  }
  v14 = 0;
  v81 = 0;
  v29 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v160, 0x18u, FileFsSizeInformation);
  if ( v29 < 0
    || (v60 = Size,
        v103 = Size,
        v29 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v160, 0x18u, FileFsSizeInformation),
        v29 < 0) )
  {
LABEL_91:
    v46 = v29;
    goto LABEL_92;
  }
  if ( Size > v60 )
    v60 = Size;
  v103 = v60;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v60);
  if ( !lpBuffer )
  {
    BaseSetLastNTError(-1073741801);
    v34 = (unsigned int *)P;
    goto LABEL_224;
  }
  memset_0(lpBuffer, 0, v60);
  v62 = ReadFile(FileHandle, lpBuffer, v60, 0LL, &Overlapped);
  v13 = (__int64)hFile;
  v58 = NumberOfBytesTransferred;
LABEL_187:
  OverlappedResult = v62;
  if ( v62 || GetLastError() == 997 )
  {
    BaseSetLastNTError(0);
    OverlappedResult = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &Overlapped, &NumberOfBytesTransferred, 0xFFFFFFFF, 0);
    v58 = NumberOfBytesTransferred;
  }
  if ( OverlappedResult && v58 >= v61 )
  {
    v138 = 4;
    if ( v95 )
    {
      v59 = v60;
      v104 = v60;
      v64 = v60;
      v65 = lpBuffer;
    }
    else
    {
      v59 = v58;
      v104 = v58;
      v64 = v58;
      v65 = Buffer;
    }
    v81 = WriteFile((HANDLE)v13, v65, v64, 0LL, &Overlapped);
    v14 = v81;
    if ( v81 || GetLastError() == 997 )
    {
      BaseSetLastNTError(0);
      v14 = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &Overlapped, &v105, 0xFFFFFFFF, 0);
      v81 = v14;
    }
  }
  else
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v14 = 0;
    v81 = 0;
  }
LABEL_199:
  if ( !v14
    || v59 != v105
    || (v58 < 0x38 || v58 < v60)
    && (v129 = v58, NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v129, 8u, FileEndOfFileInformation) < 0) )
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v81 = 0;
    v14 = 0;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
LABEL_62:
  if ( v14 )
  {
    if ( (_DWORD)v106 != -1 )
    {
      memset_0(&hEvent, 0, sizeof(hEvent));
      InBuffer = 0LL;
      v156 = 0LL;
      hEvent.hEvent = CreateEventA(0LL, 1, 0, 0LL);
      if ( hEvent.hEvent )
      {
        if ( !DeviceIoControl((HANDLE)v13, 0x900C4u, 0LL, 0, 0LL, 0, &BytesReturned, &hEvent) && GetLastError() == 997 )
          GetOverlappedResultEx((HANDLE)(v13 | 1), &hEvent, &BytesReturned, 0xFFFFFFFF, 0);
        ResetEvent(&hEvent.hEvent);
        v156 = *(_QWORD *)nNumberOfBytesToRead;
        if ( !DeviceIoControl((HANDLE)v13, 0x980C8u, &InBuffer, 0x10u, 0LL, 0, &BytesReturned, &hEvent)
          && GetLastError() == 997 )
        {
          GetOverlappedResultEx((HANDLE)(v13 | 1), &hEvent, &BytesReturned, 0xFFFFFFFF, 0);
        }
        CloseHandle(hEvent.hEvent);
      }
    }
    v138 = 4;
    if ( NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v157, 0x28u, FileBasicInformation) == -1073741757 )
    {
      CloseHandle((HANDLE)v13);
      hFile = (HANDLE)-1LL;
      v66 = 128;
      v96 = 128;
      if ( v90 )
        v66 = 2097280;
      v96 = v66;
      FileW = CreateFileW(v40, 0x100u, 0, 0LL, 3u, v66 | (unsigned int)v119, 0LL);
      v13 = (__int64)FileW;
      hFile = FileW;
      if ( FileW != (HANDLE)-1LL )
        NtSetInformationFile(FileW, &IoStatusBlock, &v157, 0x28u, FileBasicInformation);
    }
    memset_0(Size_4, 0, 0x74uLL);
    LastError = GetLastError();
    if ( GetFileInformationByHandleEx((HANDLE)v13, FileRemoteProtocolInfo, Size_4, 0x74u) )
    {
      if ( Size_4[1] == 3014656 )
      {
        v68 = NtFsControlFile((HANDLE)v13, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        if ( v68 < 0 )
        {
          BaseMarkFileForDelete((HANDLE)v13);
          v14 = 0;
          v81 = 0;
          BaseSetLastNTError(v68);
        }
      }
    }
    if ( v14 )
      RtlSetLastWin32Error(LastError);
  }
LABEL_68:
  v34 = (unsigned int *)P;
LABEL_225:
  if ( !v14 )
  {
    v69 = v92;
    if ( v92 )
    {
      if ( GetLastError() != 1235 && GetLastError() != 3050 )
      {
        *(_DWORD *)(v69 + 92) = GetLastError();
        BasepCopyFileCallback(6LL, v69, v70);
      }
    }
  }
  *v130 = FileHandle;
  *v131 = v13;
  RtlSetCurrentTransaction(0LL);
  if ( v34 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = v81;
  }
  if ( lpBuffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
    return v81;
  }
  return v14;
}
