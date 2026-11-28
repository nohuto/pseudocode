/*
 * XREFs of ReplaceFileExInternal @ 0x180054950
 * Callers:
 *     ReplaceFileW @ 0x180053EA0 (ReplaceFileW.c)
 * Callees:
 *     CreateFileW @ 0x18002D740 (CreateFileW.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     DeviceIoControl @ 0x18002EC20 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     BasepCopySecurityInformation @ 0x180048C1C (BasepCopySecurityInformation.c)
 *     BasepCopyAlternateDataStreams @ 0x180053ED4 (BasepCopyAlternateDataStreams.c)
 *     DuplicateHandle @ 0x180054590 (DuplicateHandle.c)
 *     BasepNotifyTrackingService @ 0x180054630 (BasepNotifyTrackingService.c)
 *     ReplaceFileRenameHelper @ 0x180055CF0 (ReplaceFileRenameHelper.c)
 *     DeleteFileW @ 0x180057AD0 (DeleteFileW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18008B1C8 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800B8A00 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x1800BA8DC (BasepTransferEncryption.c)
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
  int v17; // r14d
  int v18; // edi
  int v19; // r15d
  PCWSTR v20; // r14
  unsigned int v21; // r8d
  wchar_t *v22; // rsi
  BOOL v23; // ebx
  int v24; // r15d
  bool v25; // zf
  int v26; // eax
  int v27; // eax
  __int64 FileW; // rbx
  int v29; // ecx
  unsigned int v30; // r14d
  __int64 v31; // rax
  int v32; // esi
  unsigned __int64 v33; // r12
  WCHAR *v34; // rdi
  PVOID v35; // rdi
  int v36; // eax
  int v37; // eax
  NTSTATUS v38; // ecx
  int v39; // edi
  __int64 v40; // rcx
  __int16 i; // ax
  unsigned __int16 v42; // cx
  wchar_t *v43; // r12
  signed int v44; // esi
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
  PVOID Heap; // [rsp+D8h] [rbp-420h]
  PCWSTR v76; // [rsp+E0h] [rbp-418h]
  _UNICODE_STRING NtPathName; // [rsp+E8h] [rbp-410h] BYREF
  PVOID P; // [rsp+F8h] [rbp-400h]
  PVOID v79; // [rsp+100h] [rbp-3F8h]
  PVOID v80; // [rsp+108h] [rbp-3F0h]
  int v81; // [rsp+110h] [rbp-3E8h]
  __int64 OutputBuffer; // [rsp+118h] [rbp-3E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-3D8h] BYREF
  _QWORD v84[3]; // [rsp+130h] [rbp-3C8h] BYREF
  _OBJECT_ATTRIBUTES v85; // [rsp+148h] [rbp-3B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+178h] [rbp-380h] BYREF
  wchar_t *v87; // [rsp+1A8h] [rbp-350h]
  int v88; // [rsp+1B0h] [rbp-348h]
  char v89[4]; // [rsp+1B8h] [rbp-340h] BYREF
  int v90; // [rsp+1BCh] [rbp-33Ch]
  _UNICODE_STRING v91; // [rsp+1C0h] [rbp-338h] BYREF
  _QWORD InputBuffer[3]; // [rsp+1D0h] [rbp-328h] BYREF
  _QWORD v93[3]; // [rsp+1E8h] [rbp-310h] BYREF
  _QWORD v94[3]; // [rsp+200h] [rbp-2F8h] BYREF
  char FileInformation[8]; // [rsp+218h] [rbp-2E0h] BYREF
  __int128 v96; // [rsp+220h] [rbp-2D8h]
  __int64 v97; // [rsp+230h] [rbp-2C8h]
  int v98; // [rsp+238h] [rbp-2C0h]
  _BYTE v99[32]; // [rsp+240h] [rbp-2B8h] BYREF
  int v100; // [rsp+260h] [rbp-298h]
  int FsInformation[136]; // [rsp+270h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+490h] [rbp-68h] BYREF

  v9 = a3;
  v59 = a3;
  v76 = a2;
  Source = DosPathName;
  v87 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  v63 = 0;
  P = 0LL;
  v79 = 0LL;
  memset_0(v99, 0, 0x28uLL);
  v12 = 0;
  Heap = 0LL;
  v80 = 0LL;
  v62 = 0;
  BytesReturned = 0;
  v66 = 0;
  v64 = 1;
  Destination = 0LL;
  v71 = 0;
  v65 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !DosPathName || !a2 || a7 || a8 || (a4 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return v63;
  }
  RtlInitUnicodeString(&NtPathName, 0LL);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &NtPathName, 0LL, 0LL) )
    goto LABEL_58;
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
      v36 = NtOpenFile(&FileHandle, 0x130088u, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u);
      if ( v36 < 0 )
      {
        BaseSetLastNTError(v36);
        goto LABEL_135;
      }
    }
  }
  LODWORD(TargetHandle) = v13 & 2;
  if ( !RtlDosPathNameToNtPathName_U(a2, &v91, 0LL, 0LL) )
  {
LABEL_58:
    RtlSetLastWin32Error(3u);
    goto LABEL_135;
  }
  v79 = v91.Buffer;
  v85.Length = 48;
  v85.RootDirectory = 0LL;
  v85.Attributes = 64;
  v85.ObjectName = &v91;
  *(_OWORD *)&v85.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v60 = -1055064064;
    v14 = NtOpenFile(&hDevice, 0xC11D0000, &v85, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1055588352;
      v60 = -1055588352;
      v14 = NtOpenFile(&hDevice, 0xC1150000, &v85, &IoStatusBlock, 0, 0x60u);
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
    v14 = NtOpenFile(&hDevice, 0xC01D0000, &v85, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1072365568;
      v60 = -1072365568;
      v14 = NtOpenFile(&hDevice, 0xC0150000, &v85, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v14 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v60 = -1072627712;
      v14 = NtOpenFile(&hDevice, 0xC0110000, &v85, &IoStatusBlock, 0, 0x60u);
    }
    if ( v14 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v60 = -2145583104;
        v14 = NtOpenFile(&hDevice, 0x801D0000, &v85, &IoStatusBlock, 0, 0x60u);
        if ( v14 < 0 )
        {
          v12 = -2146107392;
          v60 = -2146107392;
          v14 = NtOpenFile(&hDevice, 0x80150000, &v85, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v14 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v60 = -2146369536;
        v14 = NtOpenFile(&hDevice, 0x80110000, &v85, &IoStatusBlock, 0, 0x60u);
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
    InputBuffer[1] = 0LL;
    InputBuffer[2] = 0LL;
    InputBuffer[0] = a6;
    v37 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, InputBuffer, 0x18u, 0LL, 0);
    if ( v37 < 0 )
    {
      BaseSetLastNTError(v37);
LABEL_76:
      v9 = v59;
      goto LABEL_135;
    }
  }
  while ( 1 )
  {
    v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 < 0 )
      break;
    if ( v66 || (v98 & 0x400) == 0 )
    {
      if ( !a5
        || (v93[1] = 0LL,
            v93[2] = 0LL,
            v93[0] = a5,
            v15 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, v93, 0x18u, 0LL, 0),
            v15 >= 0) )
      {
        if ( (v98 & 1) == 0 )
        {
          v16 = NtQueryInformationFile(hDevice, &IoStatusBlock, v99, 0x28u, FileBasicInformation);
          if ( v16 < 0 )
          {
            v39 = a4 & 2;
            if ( v39 )
            {
              BytesReturned = 1;
              v88 = 1;
              v17 = v39;
              goto LABEL_25;
            }
          }
          else
          {
            v17 = a4 & 2;
LABEL_25:
            v96 = 0LL;
            v97 = 0LL;
            v16 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
            v18 = v17;
            if ( v16 >= 0 || v17 )
            {
              v19 = v62;
              goto LABEL_27;
            }
          }
LABEL_87:
          BaseSetLastNTError(v16);
          goto LABEL_88;
        }
        v38 = -1073741790;
LABEL_80:
        BaseSetLastNTError(v38);
        goto LABEL_76;
      }
LABEL_101:
      v38 = v15;
      goto LABEL_80;
    }
    v66 = 1;
    v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v89, 8u, FileAttributeTagInformation);
    if ( v16 < 0 || (v90 & 0x20000000) != 0 )
    {
      if ( v16 < 0 )
        goto LABEL_87;
      RtlSetLastWin32Error(0x5B8u);
LABEL_88:
      v9 = v59;
      goto LABEL_135;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v15 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v15 < 0 )
      goto LABEL_101;
  }
  v18 = a4 & 2;
  if ( !v18 )
    goto LABEL_101;
  v19 = 1;
LABEL_27:
  v15 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v15 < 0 )
  {
    if ( !v18 )
      goto LABEL_101;
    v20 = v76;
    v22 = Source;
  }
  else
  {
    v66 = 0;
    v20 = v76;
    v21 = v13;
    v22 = Source;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          (__int64)Source,
                          FileHandle,
                          v21,
                          (__int64)v76,
                          hDevice,
                          v12,
                          0x3Cu,
                          0LL,
                          FsInformation[0],
                          &v66,
                          1) )
      goto LABEL_76;
  }
  v23 = v18 != 0;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, hDevice, v18 != 0) )
    goto LABEL_76;
  if ( v19 )
  {
    v24 = -1;
  }
  else
  {
    v24 = -1;
    v25 = (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() == 0;
    v26 = v100;
    if ( v25 )
    {
      if ( BytesReturned )
        v26 = -1;
      v27 = BasepTransferEncryption(&hDevice, &v85, v98, v26, v23);
    }
    else
    {
      if ( BytesReturned )
        v26 = -1;
      v27 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v85, v22, v20, v98, v26, v23);
    }
    if ( !v27 )
      goto LABEL_76;
    if ( a6 )
    {
      v94[1] = 0LL;
      v94[2] = 0LL;
      v94[0] = a6;
      v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, v94, 0x18u, 0LL, 0);
      if ( v15 < 0 )
        goto LABEL_101;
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
      v56 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes, (__int64)hDevice, (__int64)&v91);
      v29 = v65;
      if ( v56 >= 0 )
        v29 = 1;
      v65 = v29;
      if ( TargetHandle != (HANDLE)-1LL )
        CloseHandle(TargetHandle);
    }
  }
  v9 = v59;
  if ( v59 )
  {
    v34 = v59;
    Destination = v59;
LABEL_52:
    if ( RtlDosPathNameToNtPathName_U(v34, &DestinationString, 0LL, 0LL) )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
      if ( !Heap )
      {
LABEL_128:
        v46 = 1175;
        goto LABEL_127;
      }
      v35 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
      v80 = v35;
      if ( v35 )
      {
        if ( (int)ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccess, Heap, (__int64)&DestinationString) >= 0 )
        {
          if ( (int)ReplaceFileRenameHelper(hDevice, &IoStatusBlock, ShareAccessa, v35, (__int64)&NtPathName) < 0 )
          {
            v47 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessb, v35, (__int64)&NtPathName);
            if ( v47 == -1073741611 )
            {
              NtClose(FileHandle);
              FileHandle = (HANDLE)-1LL;
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = 64;
              ObjectAttributes.ObjectName = &DestinationString;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) >= 0 )
                v47 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessc, v35, (__int64)&NtPathName);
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
    goto LABEL_135;
  }
  v30 = 0;
  v69 = 0;
  v31 = -1LL;
  do
    ++v31;
  while ( v22[v31] );
  v32 = 0;
  v81 = 0;
  v62 = 2 * v31 + 32;
  v33 = v62;
  v34 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v62);
  Destination = v34;
  if ( !v34 )
    goto LABEL_103;
  while ( 1 )
  {
    if ( FileW != -1 )
      goto LABEL_51;
    if ( v30 >= 0x10 )
      break;
    swprintf_s(
      Buffer,
      0x10uLL,
      L"~RF%4x.TMP",
      v30 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24));
    v34 = Destination;
    wcscpy_s(Destination, v33 >> 1, Source);
    wcscat_s(v34, v33 >> 1, Buffer);
    FileW = (__int64)CreateFileW(v34, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
    if ( FileW == -1 )
    {
      if ( GetLastError() == 80 )
        v32 = 1;
      v81 = v32;
    }
    v69 = ++v30;
  }
  if ( v32 )
  {
LABEL_103:
    RtlSetLastWin32Error(0x497u);
    goto LABEL_76;
  }
  v40 = -1LL;
  do
    ++v40;
  while ( Source[v40] );
  v76 = 0LL;
  for ( i = v40 - 1; ; --i )
  {
    v72 = i;
    if ( i < 0 || Source[i] == 92 )
      break;
  }
  v42 = v40 - i - 1;
  if ( v42 )
  {
    if ( v42 < 8u )
      v24 = (1 << (4 * v42)) - 1;
    v43 = &v34[i + 1];
    v76 = v43;
    v44 = v62 - 2 * (i + 1);
    v45 = 0;
    v69 = 0;
    while ( FileW == -1 && v45 < 0x10 )
    {
      swprintf_s(
        Buffer,
        0x10uLL,
        L"%x",
        v24 & (v45 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24)));
      v34 = Destination;
      wcscpy_s(Destination, (unsigned __int64)v62 >> 1, Source);
      wcscpy_s(v43, (unsigned __int64)v44 >> 1, Buffer);
      FileW = (__int64)CreateFileW(v34, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
      v69 = ++v45;
    }
    if ( FileW != -1 )
    {
LABEL_51:
      CloseHandle((HANDLE)FileW);
      v9 = v59;
      goto LABEL_52;
    }
  }
  RtlSetLastWin32Error(0x497u);
  v9 = v59;
LABEL_135:
  if ( !v63 && v65 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastError = GetLastError();
    BasepNotifyTrackingService(&hDevice, &v85, (__int64)FileHandle, (__int64)&NtPathName);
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
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v80);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( Destination && Destination != v9 )
  {
    if ( !v71 )
    {
      if ( a5 )
      {
        v51 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v51 != (HANDLE)-1LL )
        {
          v84[1] = 0LL;
          v84[2] = 0LL;
          v84[0] = a5;
          NtFsControlFile(v51, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, v84, 0x18u, 0LL, 0);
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
