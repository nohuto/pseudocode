/*
 * XREFs of ReplaceFileExInternal @ 0x18004E320
 * Callers:
 *     ReplaceFileW @ 0x18004E2E0 (ReplaceFileW.c)
 * Callees:
 *     CreateFileW @ 0x1800298B0 (CreateFileW.c)
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     DeviceIoControl @ 0x18002ABD0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     DeleteFileW @ 0x1800315F0 (DeleteFileW.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     GetCurrentProcess @ 0x18003AC50 (GetCurrentProcess.c)
 *     ReplaceFileRenameHelper @ 0x18004F6AC (ReplaceFileRenameHelper.c)
 *     BasepNotifyTrackingService @ 0x18004F760 (BasepNotifyTrackingService.c)
 *     DuplicateHandle @ 0x18004FB90 (DuplicateHandle.c)
 *     BasepCopyAlternateDataStreams @ 0x18004FC04 (BasepCopyAlternateDataStreams.c)
 *     BasepCopySecurityInformation @ 0x18005111C (BasepCopySecurityInformation.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18008EFE0 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     BaseMarkFileForDelete @ 0x1800C0B20 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x1800C2A78 (BasepTransferEncryption.c)
 */

__int64 __fastcall ReplaceFileExInternal(
        wchar_t *DosPathName,
        PCWSTR a2,
        wchar_t *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  wchar_t *v9; // r12
  int v12; // ebx
  ACCESS_MASK v13; // esi
  int v14; // eax
  int v15; // eax
  NTSTATUS v16; // eax
  int v17; // edi
  int v18; // r15d
  PCWSTR v19; // r14
  __int64 v20; // r8
  wchar_t *v21; // rsi
  BOOL v22; // ebx
  int v23; // r15d
  bool v24; // zf
  int v25; // eax
  int v26; // eax
  HANDLE CurrentProcess; // rbx
  HANDLE v28; // rax
  int v29; // ecx
  __int64 v30; // rax
  __int64 FileW; // rbx
  unsigned int v32; // r14d
  int v33; // esi
  unsigned __int64 v34; // r12
  wchar_t *Heap; // rdi
  PVOID v36; // rdi
  int v37; // eax
  NTSTATUS v38; // ecx
  __int64 v39; // rax
  __int16 i; // cx
  unsigned __int64 v41; // rdx
  unsigned __int16 v42; // ax
  wchar_t *v43; // r12
  int v44; // esi
  unsigned int v45; // r14d
  ULONG v46; // ecx
  int v47; // ebx
  ULONG v48; // ecx
  ULONG LastError; // ebx
  HANDLE v51; // rbx
  int ShareAccess; // [rsp+20h] [rbp-4D8h]
  int ShareAccessa; // [rsp+20h] [rbp-4D8h]
  int ShareAccessb; // [rsp+20h] [rbp-4D8h]
  int ShareAccessc; // [rsp+20h] [rbp-4D8h]
  int v56; // [rsp+60h] [rbp-498h]
  HANDLE hDevice; // [rsp+68h] [rbp-490h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-488h] BYREF
  wchar_t *v59; // [rsp+78h] [rbp-480h]
  int v60; // [rsp+80h] [rbp-478h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-470h] BYREF
  unsigned int v62; // [rsp+98h] [rbp-460h]
  unsigned int v63; // [rsp+9Ch] [rbp-45Ch]
  int v64; // [rsp+A0h] [rbp-458h]
  int v65; // [rsp+A4h] [rbp-454h]
  int v66; // [rsp+A8h] [rbp-450h] BYREF
  DWORD BytesReturned; // [rsp+ACh] [rbp-44Ch] BYREF
  wchar_t *Destination; // [rsp+B0h] [rbp-448h]
  unsigned int v69; // [rsp+B8h] [rbp-440h]
  ACCESS_MASK DesiredAccess; // [rsp+BCh] [rbp-43Ch]
  int v71; // [rsp+C0h] [rbp-438h]
  __int16 v72; // [rsp+C4h] [rbp-434h]
  HANDLE TargetHandle; // [rsp+C8h] [rbp-430h] BYREF
  wchar_t *Source; // [rsp+D0h] [rbp-428h]
  PVOID v75; // [rsp+D8h] [rbp-420h]
  PCWSTR v76; // [rsp+E0h] [rbp-418h]
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-410h] BYREF
  PVOID P; // [rsp+F8h] [rbp-400h]
  PVOID v79; // [rsp+100h] [rbp-3F8h]
  PVOID v80; // [rsp+108h] [rbp-3F0h]
  int v81; // [rsp+110h] [rbp-3E8h]
  __int64 OutputBuffer; // [rsp+118h] [rbp-3E0h] BYREF
  _UNICODE_STRING v83; // [rsp+120h] [rbp-3D8h] BYREF
  _OBJECT_ATTRIBUTES v84; // [rsp+130h] [rbp-3C8h] BYREF
  __int128 v85; // [rsp+160h] [rbp-398h] BYREF
  __int64 v86; // [rsp+170h] [rbp-388h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+178h] [rbp-380h] BYREF
  wchar_t *v88; // [rsp+1A8h] [rbp-350h]
  int v89; // [rsp+1B0h] [rbp-348h]
  char v90[4]; // [rsp+1B8h] [rbp-340h] BYREF
  int v91; // [rsp+1BCh] [rbp-33Ch]
  _UNICODE_STRING NtPathName; // [rsp+1C0h] [rbp-338h] BYREF
  __int128 InputBuffer; // [rsp+1D0h] [rbp-328h] BYREF
  __int64 v94; // [rsp+1E0h] [rbp-318h]
  __int128 v95; // [rsp+1E8h] [rbp-310h] BYREF
  __int64 v96; // [rsp+1F8h] [rbp-300h]
  __int128 v97; // [rsp+200h] [rbp-2F8h] BYREF
  __int64 v98; // [rsp+210h] [rbp-2E8h]
  char FileInformation[8]; // [rsp+218h] [rbp-2E0h] BYREF
  __int128 v100; // [rsp+220h] [rbp-2D8h]
  __int64 v101; // [rsp+230h] [rbp-2C8h]
  int v102; // [rsp+238h] [rbp-2C0h]
  _OWORD v103[2]; // [rsp+240h] [rbp-2B8h] BYREF
  __int64 v104; // [rsp+260h] [rbp-298h]
  int FsInformation[136]; // [rsp+270h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+490h] [rbp-68h] BYREF

  v9 = a3;
  v59 = a3;
  v76 = a2;
  Source = DosPathName;
  v88 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  v63 = 0;
  P = 0LL;
  v79 = 0LL;
  memset(v103, 0, sizeof(v103));
  v104 = 0LL;
  v12 = 0;
  v75 = 0LL;
  v80 = 0LL;
  v62 = 0;
  BytesReturned = 0;
  v66 = 0;
  v64 = 1;
  Destination = 0LL;
  v71 = 0;
  v65 = 0;
  RtlInitUnicodeString(&v83, 0LL);
  if ( !DosPathName || !a2 || a7 || a8 || (a4 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return v63;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &DestinationString, 0LL, 0LL) )
    goto LABEL_59;
  P = DestinationString.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v13 = 18022538;
  DesiredAccess = 18022538;
  if ( NtOpenFile(&FileHandle, 0x113008Au, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u) < 0 )
  {
    v13 = 1245322;
    DesiredAccess = 1245322;
    if ( NtOpenFile(&FileHandle, 0x13008Au, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u) < 0 )
    {
      v13 = 1245320;
      DesiredAccess = 1245320;
      v37 = NtOpenFile(&FileHandle, 0x130088u, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u);
      if ( v37 < 0 )
      {
        BaseSetLastNTError(v37);
        goto LABEL_135;
      }
    }
  }
  LODWORD(TargetHandle) = v13 & 2;
  if ( !RtlDosPathNameToNtPathName_U(a2, &NtPathName, 0LL, 0LL) )
  {
LABEL_59:
    RtlSetLastWin32Error(3u);
    goto LABEL_135;
  }
  v79 = NtPathName.Buffer;
  v84.Length = 48;
  v84.RootDirectory = 0LL;
  v84.Attributes = 64;
  v84.ObjectName = &NtPathName;
  *(_OWORD *)&v84.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v60 = -1055064064;
    v14 = NtOpenFile(&hDevice, 0xC11D0000, &v84, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1055588352;
      v60 = -1055588352;
      v14 = NtOpenFile(&hDevice, 0xC1150000, &v84, &IoStatusBlock, 0, 0x60u);
    }
  }
  else
  {
    v14 = -1073741790;
  }
  if ( v14 < 0 )
  {
    v12 = -1071841280;
    v60 = -1071841280;
    v14 = NtOpenFile(&hDevice, 0xC01D0000, &v84, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1072365568;
      v60 = -1072365568;
      v14 = NtOpenFile(&hDevice, 0xC0150000, &v84, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v14 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v60 = -1072627712;
      v14 = NtOpenFile(&hDevice, 0xC0110000, &v84, &IoStatusBlock, 0, 0x60u);
    }
    if ( v14 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v60 = -2145583104;
        v14 = NtOpenFile(&hDevice, 0x801D0000, &v84, &IoStatusBlock, 0, 0x60u);
        if ( v14 < 0 )
        {
          v12 = -2146107392;
          v60 = -2146107392;
          v14 = NtOpenFile(&hDevice, 0x80150000, &v84, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v14 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v60 = -2146369536;
        v14 = NtOpenFile(&hDevice, 0x80110000, &v84, &IoStatusBlock, 0, 0x60u);
      }
    }
  }
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    goto LABEL_135;
  }
  if ( a6 )
  {
    InputBuffer = 0LL;
    v94 = 0LL;
    LODWORD(InputBuffer) = a6;
    v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &InputBuffer, 0x18u, 0LL, 0);
    if ( v15 < 0 )
      goto LABEL_76;
  }
  while ( 1 )
  {
    v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 < 0 )
      break;
    if ( v66 || (v102 & 0x400) == 0 )
    {
      if ( a5 )
      {
        v95 = 0LL;
        v96 = 0LL;
        LODWORD(v95) = a5;
        v16 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v95, 0x18u, 0LL, 0);
        if ( v16 < 0 )
          goto LABEL_90;
      }
      if ( (v102 & 1) != 0 )
      {
        v38 = -1073741790;
      }
      else
      {
        v16 = NtQueryInformationFile(hDevice, &IoStatusBlock, v103, 0x28u, FileBasicInformation);
        v17 = a4 & 2;
        if ( v16 < 0 )
        {
          if ( !v17 )
            goto LABEL_90;
          BytesReturned = 1;
          v89 = 1;
        }
        v100 = 0LL;
        v101 = 0LL;
        v16 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        if ( v16 >= 0 || v17 )
        {
          v18 = v62;
          goto LABEL_26;
        }
LABEL_90:
        v38 = v16;
      }
      BaseSetLastNTError(v38);
LABEL_88:
      v9 = v59;
      goto LABEL_135;
    }
    v66 = 1;
    v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v90, 8u, FileAttributeTagInformation);
    if ( v16 < 0 || (v91 & 0x20000000) != 0 )
    {
      if ( v16 < 0 )
        goto LABEL_90;
      RtlSetLastWin32Error(0x5B8u);
      goto LABEL_88;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v15 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v15 < 0 )
      goto LABEL_76;
  }
  v17 = a4 & 2;
  if ( !v17 )
    goto LABEL_76;
  v18 = 1;
LABEL_26:
  v15 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v15 < 0 )
  {
    if ( !v17 )
    {
LABEL_76:
      BaseSetLastNTError(v15);
LABEL_77:
      v9 = v59;
      goto LABEL_135;
    }
    v19 = v76;
    v21 = Source;
  }
  else
  {
    v66 = 0;
    v19 = v76;
    v20 = v13;
    v21 = Source;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          Source,
                          FileHandle,
                          v20,
                          v76,
                          hDevice,
                          v12,
                          60,
                          0LL,
                          FsInformation[0],
                          &v66,
                          1) )
      goto LABEL_77;
  }
  v22 = v17 != 0;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, hDevice) )
    goto LABEL_77;
  if ( v18 )
  {
    v23 = -1;
  }
  else
  {
    v23 = -1;
    v24 = (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() == 0;
    v25 = v104;
    if ( v24 )
    {
      if ( BytesReturned )
        v25 = -1;
      v26 = BasepTransferEncryption(&hDevice, &v84, v102, v25, v22);
    }
    else
    {
      if ( BytesReturned )
        v25 = -1;
      v26 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v84, v21, v19, v102, v25, v22);
    }
    if ( !v26 )
      goto LABEL_77;
    if ( a6 )
    {
      v97 = 0LL;
      v98 = 0LL;
      LODWORD(v97) = a6;
      v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v97, 0x18u, 0LL, 0);
      if ( v15 < 0 )
        goto LABEL_76;
    }
  }
  DeviceIoControl(hDevice, 0x900A0u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
  if ( !(_DWORD)TargetHandle )
    goto LABEL_42;
  TargetHandle = (HANDLE)-1LL;
  CurrentProcess = GetCurrentProcess();
  v28 = GetCurrentProcess();
  if ( !DuplicateHandle(v28, FileHandle, CurrentProcess, &TargetHandle, 0, 0, 2u) )
    goto LABEL_42;
  v56 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes);
  v29 = v65;
  if ( v56 >= 0 )
    v29 = 1;
  v65 = v29;
  v30 = -1LL;
  if ( TargetHandle != (HANDLE)-1LL )
  {
    CloseHandle(TargetHandle);
LABEL_42:
    v30 = -1LL;
  }
  v9 = v59;
  if ( v59 )
  {
    Heap = v59;
    Destination = v59;
  }
  else
  {
    FileW = -1LL;
    v32 = 0;
    v69 = 0;
    do
      ++v30;
    while ( v21[v30] );
    v33 = 0;
    v81 = 0;
    v62 = 2 * v30 + 32;
    v34 = v62;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v62);
    Destination = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(0x497u);
      goto LABEL_77;
    }
    while ( FileW == -1 && v32 < 0x10 )
    {
      swprintf_s(
        Buffer,
        0x10uLL,
        L"~RF%4x.TMP",
        v32 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24));
      Heap = Destination;
      wcscpy_s(Destination, v34 >> 1, Source);
      wcscat_s(Heap, v34 >> 1, Buffer);
      FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
      if ( FileW == -1 )
      {
        if ( GetLastError() == 80 )
          v33 = 1;
        v81 = v33;
      }
      v69 = ++v32;
    }
    if ( FileW == -1 )
    {
      if ( v33 )
        goto LABEL_114;
      v39 = -1LL;
      do
        ++v39;
      while ( Source[v39] );
      v76 = 0LL;
      for ( i = v39 - 1; ; --i )
      {
        v72 = i;
        v41 = i;
        if ( i < 0 || Source[v41] == 92 )
          break;
      }
      v42 = v39 - i - 1;
      if ( !v42 )
        goto LABEL_114;
      if ( v42 < 8u )
        v23 = (1 << (4 * v42)) - 1;
      v43 = &Heap[v41 + 1];
      v76 = v43;
      v44 = v62 - (v41 * 2 + 2);
      v45 = 0;
      v69 = 0;
      while ( FileW == -1 && v45 < 0x10 )
      {
        swprintf_s(
          Buffer,
          0x10uLL,
          L"%x",
          v23 & (v45 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24)));
        Heap = Destination;
        wcscpy_s(Destination, (unsigned __int64)v62 >> 1, Source);
        wcscpy_s(v43, (unsigned __int64)v44 >> 1, Buffer);
        FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
        v69 = ++v45;
      }
      if ( FileW == -1 )
      {
LABEL_114:
        RtlSetLastWin32Error(0x497u);
        v9 = v59;
        goto LABEL_135;
      }
    }
    CloseHandle((HANDLE)FileW);
    v9 = v59;
  }
  if ( RtlDosPathNameToNtPathName_U(Heap, &v83, 0LL, 0LL) )
  {
    v75 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v83.Length + 24LL);
    if ( !v75 )
    {
LABEL_128:
      v46 = 1175;
      goto LABEL_127;
    }
    v36 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
    v80 = v36;
    if ( v36 )
    {
      if ( (int)ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccess, v75, (__int64)&v83) >= 0 )
      {
        if ( (int)ReplaceFileRenameHelper(hDevice, &IoStatusBlock, ShareAccessa, v36, (__int64)&DestinationString) < 0 )
        {
          v47 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessb, v36, (__int64)&DestinationString);
          if ( v47 == -1073741611 )
          {
            NtClose(FileHandle);
            FileHandle = (HANDLE)-1LL;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 64;
            ObjectAttributes.ObjectName = &v83;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) >= 0 )
              v47 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessc, v36, (__int64)&DestinationString);
          }
          v48 = 1177;
          if ( v47 >= 0 )
            v48 = 1176;
          RtlSetLastWin32Error(v48);
          v71 = 1;
        }
        else
        {
          v63 = 1;
        }
        goto LABEL_135;
      }
      goto LABEL_128;
    }
    v46 = 1176;
  }
  else
  {
    v46 = 3;
  }
LABEL_127:
  RtlSetLastWin32Error(v46);
LABEL_135:
  if ( !v63 && v65 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastError = GetLastError();
    BasepNotifyTrackingService(&hDevice, &v84);
    RtlSetLastWin32Error(LastError);
  }
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( hDevice != (HANDLE)-1LL )
  {
    OutputBuffer = 0LL;
    NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900EFu, 0LL, 0, &OutputBuffer, 8u);
    NtClose(hDevice);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v79);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v83.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v80);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
  if ( Destination && Destination != v9 )
  {
    if ( !v71 )
    {
      if ( a5 )
      {
        v51 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v51 != (HANDLE)-1LL )
        {
          v85 = 0LL;
          v86 = 0LL;
          LODWORD(v85) = a5;
          NtFsControlFile(v51, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v85, 0x18u, 0LL, 0);
          BaseMarkFileForDelete(v51);
          CloseHandle(v51);
        }
      }
      else
      {
        DeleteFileW(Destination);
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination);
  }
  return v63;
}
