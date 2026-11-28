/*
 * XREFs of BasepCopyFileExW @ 0x1800468F0
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x180078DA0 (MoveFileWithProgressTransactedW.c)
 *     CopyFileExW @ 0x18007CF10 (CopyFileExW.c)
 *     CopyFile2 @ 0x180081F00 (CopyFile2.c)
 *     PrivCopyFileExW @ 0x180085420 (PrivCopyFileExW.c)
 * Callees:
 *     CreateFileW @ 0x18002D740 (CreateFileW.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     WriteFile @ 0x18002E500 (WriteFile.c)
 *     ReadFile @ 0x18002E680 (ReadFile.c)
 *     DeviceIoControl @ 0x18002EC20 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     BasepCopyCheckNoBuffering @ 0x18004844C (BasepCopyCheckNoBuffering.c)
 *     BasepCloudFileCopy @ 0x180048504 (BasepCloudFileCopy.c)
 *     GetFileInformationByHandleEx @ 0x180048950 (GetFileInformationByHandleEx.c)
 *     CreateEventA @ 0x180049640 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x1800498A0 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 *     SetFilePointer @ 0x1800533C0 (SetFilePointer.c)
 *     DeleteFileW @ 0x180057AD0 (DeleteFileW.c)
 *     CreateEventW @ 0x180063F80 (CreateEventW.c)
 *     ResetEvent @ 0x180065640 (ResetEvent.c)
 *     BasepProcessNameGrafting @ 0x180075758 (BasepProcessNameGrafting.c)
 *     SetFileAttributesW @ 0x180077A30 (SetFileAttributesW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800B8A00 (BaseMarkFileForDelete.c)
 *     BasepDisableLocalFileBuffering @ 0x1800B9978 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800BA6E4 (BasepRemotePrefetchSource.c)
 *     CopyNameGraftNow @ 0x1800BADC4 (CopyNameGraftNow.c)
 *     GetOverlappedResultEx @ 0x1800FC6C0 (GetOverlappedResultEx.c)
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
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  __int64 result; // rax
  int *v21; // rax
  unsigned int v22; // r12d
  DWORD v23; // r14d
  int v24; // eax
  int v25; // r15d
  DWORD v26; // r13d
  int v27; // r12d
  int v28; // r12d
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
  char v41; // bl
  char v42; // r13
  unsigned int *v43; // r15
  int LastStatusValue; // r14d
  ULONG LastError; // r14d
  NTSTATUS v46; // ecx
  HANDLE EventW; // rax
  void *v48; // r14
  int v49; // ebx
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // eax
  __int64 v53; // r8
  ULONG CreateOptions; // ebx
  unsigned __int64 v55; // rcx
  __int16 v56; // bx
  HANDLE v57; // rbx
  __int64 v58; // rdx
  struct _TEB *v59; // rax
  DWORD v60; // r14d
  DWORD v61; // r15d
  DWORD v62; // ebx
  DWORD v63; // r12d
  BOOL v64; // eax
  BOOL OverlappedResult; // edi
  DWORD v66; // r8d
  _WORD *v67; // rdx
  int v68; // eax
  HANDLE FileW; // rax
  int v70; // ebx
  __int64 v71; // r8
  int dwCreationDisposition; // [rsp+20h] [rbp-658h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-650h]
  int hTemplateFile; // [rsp+30h] [rbp-648h]
  int v75; // [rsp+70h] [rbp-608h]
  NTSTATUS v76; // [rsp+90h] [rbp-5E8h]
  int v77; // [rsp+90h] [rbp-5E8h]
  unsigned int v78; // [rsp+94h] [rbp-5E4h]
  HANDLE FileHandle; // [rsp+98h] [rbp-5E0h] BYREF
  char v80; // [rsp+A0h] [rbp-5D8h]
  PVOID P; // [rsp+A8h] [rbp-5D0h]
  __int64 v82; // [rsp+B0h] [rbp-5C8h] BYREF
  DWORD v83; // [rsp+B8h] [rbp-5C0h]
  DWORD BytesReturned; // [rsp+BCh] [rbp-5BCh] BYREF
  char v85; // [rsp+C0h] [rbp-5B8h]
  int v86; // [rsp+C4h] [rbp-5B4h]
  HANDLE hFile; // [rsp+C8h] [rbp-5B0h] BYREF
  int v88; // [rsp+D0h] [rbp-5A8h] BYREF
  DWORD v89; // [rsp+D4h] [rbp-5A4h]
  int v90; // [rsp+D8h] [rbp-5A0h]
  int v91; // [rsp+DCh] [rbp-59Ch]
  int v92; // [rsp+E0h] [rbp-598h] BYREF
  int v93; // [rsp+E4h] [rbp-594h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-590h] BYREF
  LPCWSTR v95; // [rsp+F8h] [rbp-580h]
  DWORD NumberOfBytesTransferred; // [rsp+100h] [rbp-578h] BYREF
  void *lpBuffer; // [rsp+108h] [rbp-570h]
  int v98; // [rsp+110h] [rbp-568h]
  int v99; // [rsp+114h] [rbp-564h] BYREF
  DWORD v100; // [rsp+118h] [rbp-560h]
  DWORD v101; // [rsp+11Ch] [rbp-55Ch]
  DWORD v102; // [rsp+120h] [rbp-558h] BYREF
  __int64 v103; // [rsp+124h] [rbp-554h] BYREF
  int v104; // [rsp+12Ch] [rbp-54Ch]
  DWORD v105; // [rsp+130h] [rbp-548h]
  int v106; // [rsp+134h] [rbp-544h]
  int v107; // [rsp+138h] [rbp-540h]
  _DWORD v108[3]; // [rsp+13Ch] [rbp-53Ch] BYREF
  int v109; // [rsp+148h] [rbp-530h] BYREF
  HANDLE TransactionHandle; // [rsp+150h] [rbp-528h] BYREF
  LPCWSTR lpFileName; // [rsp+158h] [rbp-520h]
  _WORD v112[4]; // [rsp+160h] [rbp-518h] BYREF
  int v113[2]; // [rsp+168h] [rbp-510h]
  int v114; // [rsp+170h] [rbp-508h] BYREF
  __int64 v115; // [rsp+174h] [rbp-504h] BYREF
  int v116; // [rsp+17Ch] [rbp-4FCh]
  HANDLE Handle; // [rsp+180h] [rbp-4F8h] BYREF
  int v118; // [rsp+188h] [rbp-4F0h]
  unsigned int v119; // [rsp+18Ch] [rbp-4ECh]
  char FsInformation[4]; // [rsp+190h] [rbp-4E8h] BYREF
  int v121; // [rsp+194h] [rbp-4E4h]
  __int64 *v122; // [rsp+198h] [rbp-4E0h]
  struct _OVERLAPPED Overlapped; // [rsp+1A0h] [rbp-4D8h] BYREF
  int v124[2]; // [rsp+1C0h] [rbp-4B8h] BYREF
  __int64 v125; // [rsp+1C8h] [rbp-4B0h]
  __int64 v126; // [rsp+1D0h] [rbp-4A8h] BYREF
  HANDLE *v127; // [rsp+1D8h] [rbp-4A0h]
  __int64 *v128; // [rsp+1E0h] [rbp-498h]
  __int64 v129; // [rsp+1E8h] [rbp-490h]
  __int64 v130; // [rsp+1F0h] [rbp-488h]
  struct _OVERLAPPED hEvent; // [rsp+1F8h] [rbp-480h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+218h] [rbp-460h] BYREF
  _QWORD v133[6]; // [rsp+250h] [rbp-428h] BYREF
  int v134; // [rsp+280h] [rbp-3F8h]
  int *v135; // [rsp+2C0h] [rbp-3B8h]
  __int64 v136; // [rsp+2C8h] [rbp-3B0h]
  __int64 v137; // [rsp+2D0h] [rbp-3A8h]
  __int64 v138; // [rsp+2D8h] [rbp-3A0h]
  __int64 v139; // [rsp+2E0h] [rbp-398h]
  __int64 v140; // [rsp+2E8h] [rbp-390h]
  _WORD Buffer[2]; // [rsp+2F0h] [rbp-388h] BYREF
  int v142; // [rsp+2F4h] [rbp-384h]
  __int64 v143; // [rsp+2F8h] [rbp-380h]
  __int64 v144; // [rsp+300h] [rbp-378h]
  __int64 v145; // [rsp+308h] [rbp-370h]
  __int64 v146; // [rsp+310h] [rbp-368h]
  __int64 v147; // [rsp+318h] [rbp-360h]
  unsigned int v148; // [rsp+320h] [rbp-358h]
  char FileInformation[8]; // [rsp+328h] [rbp-350h] BYREF
  DWORD nNumberOfBytesToRead[2]; // [rsp+330h] [rbp-348h] BYREF
  __int64 InBuffer; // [rsp+340h] [rbp-338h] BYREF
  __int64 v152; // [rsp+348h] [rbp-330h]
  __int128 v153; // [rsp+350h] [rbp-328h] BYREF
  __int64 v154; // [rsp+360h] [rbp-318h]
  DWORD v155; // [rsp+370h] [rbp-308h]
  _BYTE v156[20]; // [rsp+378h] [rbp-300h] BYREF
  DWORD Size; // [rsp+38Ch] [rbp-2ECh]
  _DWORD Size_4[32]; // [rsp+390h] [rbp-2E8h] BYREF
  _DWORD v159[136]; // [rsp+410h] [rbp-268h] BYREF

  v122 = a3;
  v95 = a2;
  lpFileName = a1;
  v127 = a10;
  v129 = (__int64)a10;
  v128 = a11;
  v130 = (__int64)a11;
  TransactionHandle = a12;
  FileHandle = (HANDLE)-1LL;
  v13 = -1LL;
  hFile = (HANDLE)-1LL;
  v92 = 0;
  v14 = 0;
  v78 = 0;
  v109 = 0;
  v88 = 0;
  P = 0LL;
  v114 = 0;
  memset_0(v133, 0, 0xA0uLL);
  v82 = 0LL;
  memset_0(Buffer, 0, 0x38uLL);
  v108[0] = 0;
  v103 = 0xFFFFFFFFLL;
  *(_QWORD *)v124 = 0LL;
  lpBuffer = 0LL;
  v106 = 1;
  if ( (a8 & 0xFD3B87F0) != 0 || (a9 & 0xFEC4780F) != 0 || (a8 & 0x4002) == 0x4002 )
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
  result = BasepCloudFileCopy(v17, v16, v18, v19);
  if ( !(_DWORD)result )
    return result;
  if ( v122 || a5 || a6 )
  {
    v21 = &v114;
    if ( a5 )
      v21 = a5;
    v135 = v21;
    v136 = a4;
    v137 = a6;
    v138 = a7;
    if ( v122 )
    {
      v139 = *v122;
      v140 = v122[1];
    }
    v82 = (__int64)v133;
  }
  RtlSetCurrentTransaction(TransactionHandle);
  v134 = 1;
  if ( (v15 & 0x1000) == 0 && (unsigned int)BasepCopyCheckNoBuffering() )
  {
    v15 |= 0x1000u;
    LODWORD(a8) = v15;
  }
  if ( (v15 & 2) != 0 )
  {
    v15 &= 0xFFFEEFFF;
    LODWORD(a8) = v15;
    dword_18026AE40 = 0;
  }
  HIDWORD(v115) = v15 & 0x180;
  v116 = HIDWORD(v115) != 0 ? 0x2000000 : 0;
  v22 = ((v15 & 0xFC | 0xFFFFFFF8) << 28) | ((v15 & 0x2020) != 0 ? 0x1000000 : 0);
  v119 = v22;
  v23 = ((v15 & 0x1000) << 17) | dword_18026AE40 | v116 | 0x8200000;
  v83 = v23;
  v104 = 0;
  v24 = 5;
  v107 = 5;
  if ( (v15 & 0x20000) != 0 )
    v24 = 7;
  v107 = v24;
  while ( 2 )
  {
    v89 = v24;
    BytesReturned = v22;
    v25 = v22;
    v86 = v22;
    v26 = v24;
    v105 = v24;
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
            goto LABEL_88;
          }
          if ( (GetLastError() == 5 || GetLastError() == 32) && (v25 & 0x40000000) != 0 )
          {
            v25 &= ~0x40000000u;
            v86 = v25;
            if ( (v22 & 0x1000000) != 0 )
            {
              v25 |= 0x1000000u;
LABEL_88:
              v86 = v25;
            }
          }
          else
          {
            if ( (v26 & 2) != 0 )
            {
              if ( (v23 & 0x200000) == 0 )
                goto LABEL_92;
              v23 &= ~0x200000u;
              v83 = v23;
              v86 = v22;
              v26 = v89;
              v105 = v89;
            }
            else
            {
              v26 |= 2u;
              v105 = v26;
              v86 = v22;
              v23 &= ~0x20000000u;
              v83 = v23;
              v15 &= ~0x1000u;
              LODWORD(a8) = v15;
            }
            v25 = v22;
          }
        }
        v27 = 0;
        if ( !v104 )
        {
          v134 = 6;
          v104 = 1;
          v28 = BasepProcessNameGrafting(
                  (int)FileHandle,
                  (int)&v103 + 4,
                  (int)&v109,
                  (int)&v88,
                  v124,
                  (__int64)&v103,
                  v15);
          if ( v28 < 0 )
          {
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v46 = v28;
LABEL_91:
            BaseSetLastNTError(v46);
LABEL_92:
            v34 = (unsigned int *)P;
            goto LABEL_225;
          }
          v27 = 0;
          if ( HIDWORD(v103) )
          {
            EventW = CreateEventW(0LL, 0, 0, 0LL);
            v48 = EventW;
            if ( EventW )
            {
              v77 = CopyNameGraftNow(
                      FileHandle,
                      lpFileName,
                      v95,
                      dwCreationDisposition,
                      dwFlagsAndAttributes,
                      hTemplateFile,
                      (__int64)&a8,
                      EventW);
              CloseHandle(v48);
              CloseHandle(FileHandle);
              FileHandle = (HANDLE)-1LL;
              v14 = v77 != 0;
              v78 = v14;
            }
            else
            {
              CloseHandle(FileHandle);
              FileHandle = (HANDLE)-1LL;
            }
            goto LABEL_67;
          }
          if ( !v109 )
          {
            v23 &= ~0x200000u;
            v83 = v23;
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            goto LABEL_98;
          }
        }
        v90 = 0;
        if ( v25 < 0 )
        {
          v27 = 32;
          v90 = 32;
          if ( (v15 & 0x410) == 0x10 )
            v27 = 36;
          v90 = v27;
          if ( (v15 & 0x40) != 0 )
          {
            v27 |= 3u;
            v90 = v27;
          }
        }
        if ( (v25 & 0x1000000) != 0 && (v15 & 0x20) != 0 )
        {
          v27 |= 8u;
          v90 = v27;
        }
        v98 = v27;
        if ( (v23 & 0x20000000) != 0 || (v15 & 2) != 0 )
          goto LABEL_36;
        v29 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
        if ( v29 < 0 )
          goto LABEL_90;
        if ( (v121 & 0x10) != 0 && (v121 & 0x1000) == 0 )
          break;
        if ( (v23 & 0x40000000) == 0 )
          goto LABEL_36;
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v23 &= ~0x40000000u;
        v83 = v23;
        dword_18026AE40 = 0;
        v22 = BytesReturned;
      }
      if ( (v23 & 0x40000000) != 0 )
        break;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v23 |= 0x40000000u;
      v83 = v23;
      dword_18026AE40 = 0x40000000;
LABEL_98:
      v22 = BytesReturned;
    }
    BasepDisableLocalFileBuffering(FileHandle);
    BasepRemotePrefetchSource(FileHandle);
LABEL_36:
    v30 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    v31 = 0;
    if ( v30 < 0
      || (v30 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v153, 0x28u, FileBasicInformation), v30 < 0) )
    {
      BaseSetLastNTError(v30);
      goto LABEL_67;
    }
    v89 = v155;
    v133[0] = *(_QWORD *)nNumberOfBytesToRead;
    v32 = 4096;
    v91 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v32);
      v34 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
LABEL_224:
        v14 = v78;
        v13 = (__int64)hFile;
        goto LABEL_225;
      }
      v32 = v91;
      v35 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v91 - 2, FileStreamInformation);
      v76 = v35;
      if ( v35 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v32 = 2 * v91;
        v91 *= 2;
        goto LABEL_69;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v32 = v91;
LABEL_69:
        v35 = v76;
        v34 = 0LL;
      }
      if ( v35 == -2147483643 || v35 == -1073741789 )
        continue;
      break;
    }
    if ( v122 || (a8 & 0x4002) != 0 )
    {
      Buffer[0] = (a8 & 2) != 0 ? 31387 : 19139;
      Buffer[1] = 56;
      v143 = v153;
      v144 = v154;
      v145 = *(_QWORD *)nNumberOfBytesToRead;
      v146 = *(_QWORD *)nNumberOfBytesToRead;
      v36 = 0;
      v142 = 0;
      v148 = 0;
      v147 = 0LL;
      if ( v34 )
      {
        v37 = 0LL;
        v125 = 0LL;
        v38 = v34;
        for ( *(_QWORD *)&v108[1] = v34; ; *(_QWORD *)&v108[1] = v38 )
        {
          v37 += *((_QWORD *)v38 + 1);
          v125 = v37;
          v142 = ++v36;
          if ( !*v38 )
            break;
          v38 = (unsigned int *)((char *)v38 + *v38);
        }
        v133[0] = v37;
        v146 = v37;
        v142 = v36 - 1;
      }
    }
    v153 = 0LL;
    v155 = 0;
    if ( (a8 & 2) != 0 && (v146 < 0x80000 || (v89 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      Buffer[0] = 19139;
    }
    v39 = v88;
    v40 = v95;
    v14 = BaseCopyStream(
            (int)lpFileName,
            (int)&FileHandle,
            v86,
            (int)v95,
            0LL,
            0,
            (PLARGE_INTEGER)nNumberOfBytesToRead,
            (__int64)&a8,
            (__int64)&hFile,
            (__int64)&v92,
            (__int64)&v115,
            (__int64)&v82,
            (__int64)Buffer,
            v88,
            v75,
            v98,
            (__int64)v108);
    v78 = v14;
    if ( v39 )
    {
      if ( v14 )
        goto LABEL_52;
      if ( GetLastError() == 80 && (a8 & 1) != 0 )
        break;
      v49 = v89 & 1;
      if ( (v89 & 1) == 0 )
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
      v23 = v83 & 0xFFDFFFFF;
      v83 &= ~0x200000u;
      v88 = 0;
      v15 = a8;
      v13 = (__int64)hFile;
      v24 = v107;
      v22 = v119;
      continue;
    }
    break;
  }
  if ( !v14 )
  {
LABEL_70:
    v13 = (__int64)hFile;
    goto LABEL_59;
  }
LABEL_52:
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_70;
  v134 = 1;
  if ( !v34 )
    goto LABEL_70;
  v118 = 0;
  v41 = 0;
  v80 = 0;
  v42 = 0;
  v85 = 0;
  v43 = v34;
  *(_QWORD *)&v108[1] = v34;
  v13 = (__int64)hFile;
  while ( 1 )
  {
    while ( 1 )
    {
      LastStatusValue = 0;
      v134 = 1;
      if ( v43[1] > 2 && *((_WORD *)v43 + 13) != 58 )
        break;
      if ( !*v43 )
        goto LABEL_58;
      v43 = (unsigned int *)((char *)v43 + *v43);
      *(_QWORD *)&v108[1] = v43;
    }
    v118 = ++v31;
    if ( v14 == 2 )
    {
      v50 = v82;
      if ( v82 )
      {
        if ( v31 >= v148 )
        {
          v50 = v82;
          v51 = v147;
        }
        else
        {
          v51 = *((_QWORD *)v43 + 1);
        }
        *(_QWORD *)(v50 + 8) += v51;
      }
    }
    if ( !v41 )
    {
      v80 = 1;
      v52 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v159, 0x218u, FileFsAttributeInformation);
      v53 = 0LL;
      if ( v52 < 0 )
        goto LABEL_162;
      if ( (v159[0] & 0x40000) != 0 )
      {
        v52 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v159, 0x218u, FileFsAttributeInformation);
        v53 = 0LL;
      }
      if ( v52 >= 0 && (v159[0] & 0x40000) != 0 )
      {
        v42 = 1;
        v85 = 1;
      }
      else
      {
LABEL_162:
        if ( v52 >= 0 )
          v52 = -1073741637;
        if ( (a8 & 0x13B87F0) != 0 )
        {
          v58 = v82;
          if ( v82 )
          {
            *(_DWORD *)(v82 + 20) = 1;
            *(_DWORD *)(v82 + 24) = RtlNtStatusToDosError(v52);
            *(_QWORD *)(v82 + 64) = 0LL;
            *(_QWORD *)(v82 + 32) = FileHandle;
            *(_QWORD *)(v82 + 40) = v13;
            v58 = v82;
          }
          if ( !(unsigned int)BasepCopyFileCallback(8LL, v58, v53) )
          {
            v59 = NtCurrentTeb();
            if ( v59 )
              LastStatusValue = v59->LastStatusValue;
            else
              LastStatusValue = -1073741811;
            v14 = 0;
            v78 = 0;
            v13 = (__int64)hFile;
            v43 = *(unsigned int **)&v108[1];
            goto LABEL_154;
          }
        }
      }
      LastStatusValue = 0;
    }
    if ( v14 != 1 && (v14 != 2 || v148 != v31) )
      goto LABEL_154;
    if ( v14 != 2 )
    {
      v148 = v31;
      v147 = 0LL;
    }
    *(_QWORD *)v113 = v43 + 6;
    v112[0] = *((_WORD *)v43 + 2);
    v112[1] = v112[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v112;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v93 = 36;
    CreateOptions = 36;
    if ( HIDWORD(v115) )
      CreateOptions = 16420;
    v93 = CreateOptions;
    if ( v88 )
    {
      CreateOptions |= 0x200000u;
      v93 = CreateOptions;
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
      v55 = (unsigned __int64)v112[0] >> 1;
      v56 = *(_WORD *)(*(_QWORD *)v113 + 2 * v55);
      *(_WORD *)(*(_QWORD *)v113 + 2 * v55) = 0;
      TransactionHandle = 0LL;
      v99 = a8 & 0xFFFEEFFE;
      v14 = BaseCopyStream(
              (int)lpFileName,
              (int)&Handle,
              v86,
              v113[0],
              v13,
              v92,
              (PLARGE_INTEGER)v43 + 1,
              (__int64)&v99,
              (__int64)&TransactionHandle,
              0LL,
              (__int64)&v115,
              (__int64)&v82,
              (__int64)Buffer,
              v88,
              v75,
              v98,
              (__int64)v108);
      v78 = v14;
      *(_WORD *)(*(_QWORD *)v113 + 2 * ((unsigned __int64)v112[0] >> 1)) = v56;
      NtClose(Handle);
      v57 = TransactionHandle;
      if ( TransactionHandle )
      {
        if ( v14 )
          LastStatusValue = NtSetInformationFile(TransactionHandle, &IoStatusBlock, &v153, 0x28u, FileBasicInformation);
        NtClose(v57);
      }
LABEL_154:
      if ( LastStatusValue >= 0 )
        goto LABEL_156;
    }
    v14 = 0;
    v78 = 0;
    BaseSetLastNTError(LastStatusValue);
LABEL_156:
    if ( v14 )
      goto LABEL_173;
    if ( v42 )
      break;
    v14 = 1;
    v78 = 1;
LABEL_173:
    if ( !*v43 )
      goto LABEL_58;
    v43 = (unsigned int *)((char *)v43 + *v43);
    *(_QWORD *)&v108[1] = v43;
    v41 = v80;
  }
  if ( (!v82 || !*(_DWORD *)(v82 + 104)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete((HANDLE)v13);
LABEL_58:
  v40 = v95;
LABEL_59:
  if ( !v14 )
    goto LABEL_67;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_61;
  v60 = 0;
  NumberOfBytesTransferred = 0;
  v61 = 0;
  v101 = 0;
  v102 = 0;
  v62 = 0;
  v100 = 0;
  memset_0(&Overlapped, 0, sizeof(Overlapped));
  SetFilePointer(FileHandle, 0, 0LL, 0);
  SetFilePointer((HANDLE)v13, 0, 0LL, 0);
  v63 = 56;
  if ( *(_QWORD *)nNumberOfBytesToRead < 0x38uLL )
    v63 = nNumberOfBytesToRead[0];
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !v63 )
    goto LABEL_200;
  v134 = 3;
  if ( !v92 )
  {
    v64 = ReadFile(FileHandle, Buffer, v63, 0LL, &Overlapped);
    goto LABEL_188;
  }
  v14 = 0;
  v78 = 0;
  v29 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v156, 0x18u, FileFsSizeInformation);
  if ( v29 < 0
    || (v62 = Size,
        v100 = Size,
        v29 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v156, 0x18u, FileFsSizeInformation),
        v29 < 0) )
  {
LABEL_90:
    v46 = v29;
    goto LABEL_91;
  }
  if ( Size > v62 )
    v62 = Size;
  v100 = v62;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v62);
  if ( !lpBuffer )
  {
    BaseSetLastNTError(-1073741801);
    v34 = (unsigned int *)P;
    goto LABEL_224;
  }
  memset_0(lpBuffer, 0, v62);
  v64 = ReadFile(FileHandle, lpBuffer, v62, 0LL, &Overlapped);
  v13 = (__int64)hFile;
  v60 = NumberOfBytesTransferred;
LABEL_188:
  OverlappedResult = v64;
  if ( v64 || GetLastError() == 997 )
  {
    BaseSetLastNTError(0);
    OverlappedResult = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &Overlapped, &NumberOfBytesTransferred, 0xFFFFFFFF, 0);
    v60 = NumberOfBytesTransferred;
  }
  if ( OverlappedResult && v60 >= v63 )
  {
    v134 = 4;
    if ( v92 )
    {
      v61 = v62;
      v101 = v62;
      v66 = v62;
      v67 = lpBuffer;
    }
    else
    {
      v61 = v60;
      v101 = v60;
      v66 = v60;
      v67 = Buffer;
    }
    v78 = WriteFile((HANDLE)v13, v67, v66, 0LL, &Overlapped);
    v14 = v78;
    if ( v78 || GetLastError() == 997 )
    {
      BaseSetLastNTError(0);
      v14 = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &Overlapped, &v102, 0xFFFFFFFF, 0);
      v78 = v14;
    }
  }
  else
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v14 = 0;
    v78 = 0;
  }
LABEL_200:
  if ( !v14
    || v61 != v102
    || (v60 < 0x38 || v60 < v62)
    && (v126 = v60, NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v126, 8u, FileEndOfFileInformation) < 0) )
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v78 = 0;
    v14 = 0;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
LABEL_61:
  if ( v14 )
  {
    if ( (_DWORD)v103 != -1 )
    {
      memset_0(&hEvent, 0, sizeof(hEvent));
      InBuffer = 0LL;
      v152 = 0LL;
      hEvent.hEvent = CreateEventA(0LL, 1, 0, 0LL);
      if ( hEvent.hEvent )
      {
        if ( !DeviceIoControl((HANDLE)v13, 0x900C4u, 0LL, 0, 0LL, 0, &BytesReturned, &hEvent) && GetLastError() == 997 )
          GetOverlappedResultEx((HANDLE)(v13 | 1), &hEvent, &BytesReturned, 0xFFFFFFFF, 0);
        ResetEvent(&hEvent.hEvent);
        v152 = *(_QWORD *)nNumberOfBytesToRead;
        if ( !DeviceIoControl((HANDLE)v13, 0x980C8u, &InBuffer, 0x10u, 0LL, 0, &BytesReturned, &hEvent)
          && GetLastError() == 997 )
        {
          GetOverlappedResultEx((HANDLE)(v13 | 1), &hEvent, &BytesReturned, 0xFFFFFFFF, 0);
        }
        CloseHandle(hEvent.hEvent);
      }
    }
    v134 = 4;
    if ( NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v153, 0x28u, FileBasicInformation) == -1073741757 )
    {
      CloseHandle((HANDLE)v13);
      hFile = (HANDLE)-1LL;
      v68 = 128;
      v93 = 128;
      if ( v88 )
        v68 = 2097280;
      v93 = v68;
      FileW = CreateFileW(v40, 0x100u, 0, 0LL, 3u, v68 | (unsigned int)v116, 0LL);
      v13 = (__int64)FileW;
      hFile = FileW;
      if ( FileW != (HANDLE)-1LL )
        NtSetInformationFile(FileW, &IoStatusBlock, &v153, 0x28u, FileBasicInformation);
    }
    memset_0(Size_4, 0, 0x74uLL);
    LastError = GetLastError();
    if ( GetFileInformationByHandleEx((HANDLE)v13, FileRemoteProtocolInfo, Size_4, 0x74u) )
    {
      if ( Size_4[1] == 3014656 )
      {
        v70 = NtFsControlFile((HANDLE)v13, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        if ( v70 < 0 )
        {
          BaseMarkFileForDelete((HANDLE)v13);
          v14 = 0;
          v78 = 0;
          BaseSetLastNTError(v70);
        }
      }
    }
    if ( v14 )
      RtlSetLastWin32Error(LastError);
  }
LABEL_67:
  v34 = (unsigned int *)P;
LABEL_225:
  if ( !v14 && v82 && GetLastError() != 1235 && GetLastError() != 3050 )
  {
    *(_DWORD *)(v82 + 92) = GetLastError();
    BasepCopyFileCallback(6LL, v82, v71);
  }
  *v127 = FileHandle;
  *v128 = v13;
  RtlSetCurrentTransaction(0LL);
  if ( v34 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = v78;
  }
  if ( lpBuffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
    return v78;
  }
  return v14;
}
