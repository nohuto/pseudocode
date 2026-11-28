/*
 * XREFs of ReplaceFileExInternal @ 0x18005EE90
 * Callers:
 *     ReplaceFileW @ 0x18005EE50 (ReplaceFileW.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     DeviceIoControl @ 0x18002A4E0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     CreateFileW @ 0x18002B230 (CreateFileW.c)
 *     DeleteFileW @ 0x180047D90 (DeleteFileW.c)
 *     BasepCopySecurityInformation @ 0x18004D704 (BasepCopySecurityInformation.c)
 *     ReplaceFileRenameHelper @ 0x18006021C (ReplaceFileRenameHelper.c)
 *     BasepNotifyTrackingService @ 0x1800602D0 (BasepNotifyTrackingService.c)
 *     DuplicateHandle @ 0x180060710 (DuplicateHandle.c)
 *     BasepCopyAlternateDataStreams @ 0x180060780 (BasepCopyAlternateDataStreams.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180089B28 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800BA760 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x1800BC83C (BasepTransferEncryption.c)
 */

__int64 __fastcall ReplaceFileExInternal(
        wchar_t *DosPathName,
        PCWSTR a2,
        wchar_t *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8)
{
  wchar_t *v9; // r12
  int v12; // ebx
  ACCESS_MASK v13; // esi
  int v14; // eax
  NTSTATUS v15; // eax
  int v16; // eax
  int v17; // edi
  int v18; // r15d
  PCWSTR v19; // r14
  int v20; // r8d
  wchar_t *v21; // rsi
  BOOL v22; // ebx
  int v23; // r15d
  bool v24; // zf
  int v25; // eax
  int v26; // eax
  __int64 FileW; // rbx
  int v28; // ecx
  unsigned int v29; // r14d
  __int64 v30; // rax
  int v31; // esi
  unsigned __int64 v32; // r12
  WCHAR *v33; // rdi
  PVOID v34; // rdi
  int v35; // eax
  int v36; // eax
  NTSTATUS v37; // ecx
  __int64 v38; // rax
  __int16 i; // cx
  unsigned __int64 v40; // rdx
  unsigned __int16 v41; // ax
  wchar_t *v42; // r12
  int v43; // esi
  unsigned int v44; // r14d
  ULONG v45; // ecx
  int v46; // ebx
  ULONG v47; // ecx
  ULONG LastError; // ebx
  HANDLE v50; // rbx
  int ShareAccess; // [rsp+20h] [rbp-4D8h]
  int ShareAccessa; // [rsp+20h] [rbp-4D8h]
  int ShareAccessb; // [rsp+20h] [rbp-4D8h]
  int ShareAccessc; // [rsp+20h] [rbp-4D8h]
  int v55; // [rsp+60h] [rbp-498h]
  HANDLE hDevice; // [rsp+68h] [rbp-490h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-488h] BYREF
  wchar_t *v58; // [rsp+78h] [rbp-480h]
  int v59; // [rsp+80h] [rbp-478h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-470h] BYREF
  unsigned int v61; // [rsp+98h] [rbp-460h]
  unsigned int v62; // [rsp+9Ch] [rbp-45Ch]
  int v63; // [rsp+A0h] [rbp-458h]
  int v64; // [rsp+A4h] [rbp-454h]
  int v65; // [rsp+A8h] [rbp-450h] BYREF
  DWORD BytesReturned; // [rsp+ACh] [rbp-44Ch] BYREF
  wchar_t *Destination; // [rsp+B0h] [rbp-448h]
  unsigned int v68; // [rsp+B8h] [rbp-440h]
  ACCESS_MASK DesiredAccess; // [rsp+BCh] [rbp-43Ch]
  int v70; // [rsp+C0h] [rbp-438h]
  __int16 v71; // [rsp+C4h] [rbp-434h]
  HANDLE TargetHandle; // [rsp+C8h] [rbp-430h] BYREF
  wchar_t *Source; // [rsp+D0h] [rbp-428h]
  PVOID Heap; // [rsp+D8h] [rbp-420h]
  PCWSTR v75; // [rsp+E0h] [rbp-418h]
  _UNICODE_STRING NtPathName; // [rsp+E8h] [rbp-410h] BYREF
  PVOID P; // [rsp+F8h] [rbp-400h]
  PVOID v78; // [rsp+100h] [rbp-3F8h]
  PVOID v79; // [rsp+108h] [rbp-3F0h]
  int v80; // [rsp+110h] [rbp-3E8h]
  __int64 OutputBuffer; // [rsp+118h] [rbp-3E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-3D8h] BYREF
  _QWORD v83[3]; // [rsp+130h] [rbp-3C8h] BYREF
  _OBJECT_ATTRIBUTES v84; // [rsp+148h] [rbp-3B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+178h] [rbp-380h] BYREF
  wchar_t *v86; // [rsp+1A8h] [rbp-350h]
  int v87; // [rsp+1B0h] [rbp-348h]
  char v88[4]; // [rsp+1B8h] [rbp-340h] BYREF
  int v89; // [rsp+1BCh] [rbp-33Ch]
  _UNICODE_STRING v90; // [rsp+1C0h] [rbp-338h] BYREF
  _QWORD InputBuffer[3]; // [rsp+1D0h] [rbp-328h] BYREF
  _QWORD v92[3]; // [rsp+1E8h] [rbp-310h] BYREF
  _QWORD v93[3]; // [rsp+200h] [rbp-2F8h] BYREF
  char FileInformation[8]; // [rsp+218h] [rbp-2E0h] BYREF
  __int128 v95; // [rsp+220h] [rbp-2D8h]
  __int64 v96; // [rsp+230h] [rbp-2C8h]
  int v97; // [rsp+238h] [rbp-2C0h]
  _BYTE v98[32]; // [rsp+240h] [rbp-2B8h] BYREF
  int v99; // [rsp+260h] [rbp-298h]
  int FsInformation[136]; // [rsp+270h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+490h] [rbp-68h] BYREF

  v9 = a3;
  v58 = a3;
  v75 = a2;
  Source = DosPathName;
  v86 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  v62 = 0;
  P = 0LL;
  v78 = 0LL;
  memset_0(v98, 0, 0x28uLL);
  v12 = 0;
  Heap = 0LL;
  v79 = 0LL;
  v61 = 0;
  BytesReturned = 0;
  v65 = 0;
  v63 = 1;
  Destination = 0LL;
  v70 = 0;
  v64 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !DosPathName || !a2 || a7 || a8 || (a4 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return v62;
  }
  RtlInitUnicodeString(&NtPathName, 0LL);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &NtPathName, 0LL, 0LL) )
    goto LABEL_57;
  P = NtPathName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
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
      v35 = NtOpenFile(&FileHandle, 0x130088u, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u);
      if ( v35 < 0 )
      {
        BaseSetLastNTError(v35);
        goto LABEL_134;
      }
    }
  }
  LODWORD(TargetHandle) = v13 & 2;
  if ( !RtlDosPathNameToNtPathName_U(a2, &v90, 0LL, 0LL) )
  {
LABEL_57:
    RtlSetLastWin32Error(3u);
    goto LABEL_134;
  }
  v78 = v90.Buffer;
  v84.Length = 48;
  v84.RootDirectory = 0LL;
  v84.Attributes = 64;
  v84.ObjectName = &v90;
  *(_OWORD *)&v84.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v59 = -1055064064;
    v14 = NtOpenFile(&hDevice, 0xC11D0000, &v84, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1055588352;
      v59 = -1055588352;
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
    v59 = -1071841280;
    v14 = NtOpenFile(&hDevice, 0xC01D0000, &v84, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1072365568;
      v59 = -1072365568;
      v14 = NtOpenFile(&hDevice, 0xC0150000, &v84, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v14 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v59 = -1072627712;
      v14 = NtOpenFile(&hDevice, 0xC0110000, &v84, &IoStatusBlock, 0, 0x60u);
    }
    if ( v14 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v59 = -2145583104;
        v14 = NtOpenFile(&hDevice, 0x801D0000, &v84, &IoStatusBlock, 0, 0x60u);
        if ( v14 < 0 )
        {
          v12 = -2146107392;
          v59 = -2146107392;
          v14 = NtOpenFile(&hDevice, 0x80150000, &v84, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v14 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v59 = -2146369536;
        v14 = NtOpenFile(&hDevice, 0x80110000, &v84, &IoStatusBlock, 0, 0x60u);
      }
    }
  }
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    goto LABEL_134;
  }
  if ( a6 )
  {
    InputBuffer[1] = 0LL;
    InputBuffer[2] = 0LL;
    InputBuffer[0] = a6;
    v36 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, InputBuffer, 0x18u, 0LL, 0);
    if ( v36 < 0 )
    {
      BaseSetLastNTError(v36);
LABEL_75:
      v9 = v58;
      goto LABEL_134;
    }
  }
  while ( 1 )
  {
    v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 < 0 )
      break;
    if ( v65 || (v97 & 0x400) == 0 )
    {
      if ( !a5
        || (v92[1] = 0LL,
            v92[2] = 0LL,
            v92[0] = a5,
            v15 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, v92, 0x18u, 0LL, 0),
            v15 >= 0) )
      {
        if ( (v97 & 1) == 0 )
        {
          v16 = NtQueryInformationFile(hDevice, &IoStatusBlock, v98, 0x28u, FileBasicInformation);
          v17 = a4 & 2;
          if ( v16 < 0 )
          {
            if ( v17 )
            {
              BytesReturned = 1;
              v87 = 1;
              goto LABEL_24;
            }
          }
          else
          {
LABEL_24:
            v95 = 0LL;
            v96 = 0LL;
            v16 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
            if ( v16 >= 0 || v17 )
            {
              v18 = v61;
              goto LABEL_26;
            }
          }
LABEL_86:
          BaseSetLastNTError(v16);
          goto LABEL_87;
        }
        v37 = -1073741790;
LABEL_79:
        BaseSetLastNTError(v37);
        goto LABEL_75;
      }
LABEL_100:
      v37 = v15;
      goto LABEL_79;
    }
    v65 = 1;
    v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v88, 8u, FileAttributeTagInformation);
    if ( v16 < 0 || (v89 & 0x20000000) != 0 )
    {
      if ( v16 < 0 )
        goto LABEL_86;
      RtlSetLastWin32Error(0x5B8u);
LABEL_87:
      v9 = v58;
      goto LABEL_134;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v15 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v15 < 0 )
      goto LABEL_100;
  }
  v17 = a4 & 2;
  if ( !v17 )
    goto LABEL_100;
  v18 = 1;
LABEL_26:
  v15 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v15 < 0 )
  {
    if ( !v17 )
      goto LABEL_100;
    v19 = v75;
    v21 = Source;
  }
  else
  {
    v65 = 0;
    v19 = v75;
    v20 = v13;
    v21 = Source;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          (__int64)Source,
                          FileHandle,
                          v20,
                          (__int64)v75,
                          hDevice,
                          v12,
                          0x3Cu,
                          0LL,
                          FsInformation[0],
                          &v65,
                          1) )
      goto LABEL_75;
  }
  v22 = v17 != 0;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, hDevice) )
    goto LABEL_75;
  if ( v18 )
  {
    v23 = -1;
  }
  else
  {
    v23 = -1;
    v24 = (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() == 0;
    v25 = v99;
    if ( v24 )
    {
      if ( BytesReturned )
        v25 = -1;
      v26 = BasepTransferEncryption(&hDevice, &v84, v97, v25, v22);
    }
    else
    {
      if ( BytesReturned )
        v25 = -1;
      v26 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v84, v21, v19, v97, v25, v22);
    }
    if ( !v26 )
      goto LABEL_75;
    if ( a6 )
    {
      v93[1] = 0LL;
      v93[2] = 0LL;
      v93[0] = a6;
      v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, v93, 0x18u, 0LL, 0);
      if ( v15 < 0 )
        goto LABEL_100;
    }
  }
  DeviceIoControl(hDevice, 0x900A0u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
  FileW = -1LL;
  if ( (_DWORD)TargetHandle )
  {
    TargetHandle = (HANDLE)-1LL;
    if ( DuplicateHandle(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           FileHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &TargetHandle,
           0,
           0,
           2u) )
    {
      v55 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes);
      v28 = v64;
      if ( v55 >= 0 )
        v28 = 1;
      v64 = v28;
      if ( TargetHandle != (HANDLE)-1LL )
        CloseHandle(TargetHandle);
    }
  }
  v9 = v58;
  if ( v58 )
  {
    v33 = v58;
    Destination = v58;
LABEL_51:
    if ( RtlDosPathNameToNtPathName_U(v33, &DestinationString, 0LL, 0LL) )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
      if ( !Heap )
      {
LABEL_127:
        v45 = 1175;
        goto LABEL_126;
      }
      v34 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
      v79 = v34;
      if ( v34 )
      {
        if ( (int)ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccess, Heap, (__int64)&DestinationString) >= 0 )
        {
          if ( (int)ReplaceFileRenameHelper(hDevice, &IoStatusBlock, ShareAccessa, v34, (__int64)&NtPathName) < 0 )
          {
            v46 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessb, v34, (__int64)&NtPathName);
            if ( v46 == -1073741611 )
            {
              NtClose(FileHandle);
              FileHandle = (HANDLE)-1LL;
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = 64;
              ObjectAttributes.ObjectName = &DestinationString;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) >= 0 )
                v46 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessc, v34, (__int64)&NtPathName);
            }
            v47 = 1177;
            if ( v46 >= 0 )
              v47 = 1176;
            RtlSetLastWin32Error(v47);
            v70 = 1;
          }
          else
          {
            v62 = 1;
          }
          goto LABEL_134;
        }
        goto LABEL_127;
      }
      v45 = 1176;
    }
    else
    {
      v45 = 3;
    }
LABEL_126:
    RtlSetLastWin32Error(v45);
    goto LABEL_134;
  }
  v29 = 0;
  v68 = 0;
  v30 = -1LL;
  do
    ++v30;
  while ( v21[v30] );
  v31 = 0;
  v80 = 0;
  v61 = 2 * v30 + 32;
  v32 = v61;
  v33 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v61);
  Destination = v33;
  if ( !v33 )
    goto LABEL_102;
  while ( 1 )
  {
    if ( FileW != -1 )
      goto LABEL_50;
    if ( v29 >= 0x10 )
      break;
    swprintf_s(
      Buffer,
      0x10uLL,
      L"~RF%4x.TMP",
      v29 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24));
    v33 = Destination;
    wcscpy_s(Destination, v32 >> 1, Source);
    wcscat_s(v33, v32 >> 1, Buffer);
    FileW = (__int64)CreateFileW(v33, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
    if ( FileW == -1 )
    {
      if ( GetLastError() == 80 )
        v31 = 1;
      v80 = v31;
    }
    v68 = ++v29;
  }
  if ( v31 )
  {
LABEL_102:
    RtlSetLastWin32Error(0x497u);
    goto LABEL_75;
  }
  v38 = -1LL;
  do
    ++v38;
  while ( Source[v38] );
  v75 = 0LL;
  for ( i = v38 - 1; ; --i )
  {
    v71 = i;
    v40 = i;
    if ( i < 0 || Source[v40] == 92 )
      break;
  }
  v41 = v38 - i - 1;
  if ( v41 )
  {
    if ( v41 < 8u )
      v23 = (1 << (4 * v41)) - 1;
    v42 = &v33[v40 + 1];
    v75 = v42;
    v43 = v61 - (v40 * 2 + 2);
    v44 = 0;
    v68 = 0;
    while ( FileW == -1 && v44 < 0x10 )
    {
      swprintf_s(
        Buffer,
        0x10uLL,
        L"%x",
        v23 & (v44 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24)));
      v33 = Destination;
      wcscpy_s(Destination, (unsigned __int64)v61 >> 1, Source);
      wcscpy_s(v42, (unsigned __int64)v43 >> 1, Buffer);
      FileW = (__int64)CreateFileW(v33, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
      v68 = ++v44;
    }
    if ( FileW != -1 )
    {
LABEL_50:
      CloseHandle((HANDLE)FileW);
      v9 = v58;
      goto LABEL_51;
    }
  }
  RtlSetLastWin32Error(0x497u);
  v9 = v58;
LABEL_134:
  if ( !v62 && v64 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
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
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v78);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v79);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( Destination && Destination != v9 )
  {
    if ( !v70 )
    {
      if ( a5 )
      {
        v50 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v50 != (HANDLE)-1LL )
        {
          v83[1] = 0LL;
          v83[2] = 0LL;
          v83[0] = a5;
          NtFsControlFile(v50, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, v83, 0x18u, 0LL, 0);
          BaseMarkFileForDelete(v50);
          CloseHandle(v50);
        }
      }
      else
      {
        DeleteFileW(Destination);
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination);
  }
  return v62;
}
