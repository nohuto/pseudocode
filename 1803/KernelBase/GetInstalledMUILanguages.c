/*
 * XREFs of GetInstalledMUILanguages @ 0x1800E1D5C
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x180078D04 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     FindClose @ 0x18001CA00 (FindClose.c)
 *     FindFirstFileExW @ 0x18002DFD0 (FindFirstFileExW.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     QueryDosDeviceW @ 0x180033140 (QueryDosDeviceW.c)
 *     FindNextFileW @ 0x1800462F0 (FindNextFileW.c)
 *     GetModuleFileNameW @ 0x180054740 (GetModuleFileNameW.c)
 *     GetLogicalDriveStringsW @ 0x180068860 (GetLogicalDriveStringsW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18007AAE8 (__report_rangecheckfailure.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall GetInstalledMUILanguages(HMODULE Address, unsigned int *a2)
{
  char *v4; // r14
  const wchar_t **Heap; // r13
  NTSTATUS v6; // ecx
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  wchar_t *v9; // rax
  HMODULE v10; // rdx
  __int64 v11; // rbx
  WCHAR *v12; // rsi
  int v13; // r15d
  WCHAR v14; // ax
  __int64 v15; // rax
  __int64 v16; // r12
  size_t v17; // rbx
  HANDLE FirstFile; // rbx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  PVOID v22; // rax
  DWORD Lcid; // [rsp+30h] [rbp-D0h] BYREF
  PVOID pFileNamePrt; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DeviceName[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR Filename[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t TargetPath[264]; // [rsp+4D0h] [rbp+3D0h] BYREF
  WCHAR Buffer[520]; // [rsp+6E0h] [rbp+5E0h] BYREF

  v4 = 0LL;
  if ( !Address || !a2 )
  {
    v6 = -1073741811;
    goto LABEL_45;
  }
  if ( ((unsigned __int8)Address & 3) == 0 )
  {
    if ( !GetModuleFileNameW(Address, Filename, 0x104u) )
      goto LABEL_5;
LABEL_13:
    v9 = wcsrchr(Filename, 0x5Cu);
    v4 = (char *)Filename;
LABEL_32:
    *(_DWORD *)(v9 + 1) = 42;
    goto LABEL_33;
  }
  if ( LdrGetFileNameFromLoadAsDataTable(Address, &pFileNamePrt) >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)pFileNamePrt + v7) );
    if ( (unsigned int)v7 < 0x104 )
    {
      v8 = (unsigned int)v7;
      memcpy_0(Filename, pFileNamePrt, v8 * 2);
      if ( v8 >= 260 )
        _report_rangecheckfailure();
      Filename[v8] = 0;
      goto LABEL_13;
    }
  }
LABEL_5:
  Heap = (const wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x228uLL);
  if ( !Heap )
  {
LABEL_6:
    v6 = -1073741801;
LABEL_45:
    BaseSetLastNTError(v6);
    return 0LL;
  }
  v10 = Address;
  v11 = -1LL;
  if ( NtQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         v10,
         MemoryMappedFilenameInformation,
         Heap,
         0x228uLL,
         &ResultLength) >= 0 )
  {
    v4 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, *(unsigned __int16 *)Heap);
    if ( !v4 )
      goto LABEL_6;
    Buffer[0] = 0;
    if ( GetLogicalDriveStringsW(0x207u, Buffer) )
    {
      v12 = Buffer;
      wcscpy(DeviceName, L" :");
      v13 = 0;
      v14 = Buffer[0];
      do
      {
        DeviceName[0] = v14;
        if ( QueryDosDeviceW(DeviceName, TargetPath, 0x104u) )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( TargetPath[v15] );
          if ( (unsigned int)v15 >= 0x104 )
            goto LABEL_42;
          v16 = (unsigned int)v15;
          if ( _wcsnicmp(Heap[1], TargetPath, (unsigned int)v15) )
          {
            v13 = 0;
          }
          else
          {
            v13 = 1;
            do
              ++v11;
            while ( DeviceName[v11] );
            v17 = 2 * v11;
            memcpy_0(v4, DeviceName, v17);
            memcpy_0(&v4[v17], &Heap[1][v16], *(unsigned __int16 *)Heap - 2 * v16);
            v11 = -1LL;
          }
        }
        while ( *v12++ )
          ;
        if ( v13 )
          break;
        v14 = *v12;
      }
      while ( *v12 );
    }
    v9 = wcsrchr((const wchar_t *)v4, 0x5Cu);
    if ( !v9 )
    {
LABEL_42:
      v6 = -1073741672;
      goto LABEL_45;
    }
    goto LABEL_32;
  }
LABEL_33:
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFile = FindFirstFileExW((LPCWSTR)v4, FindExInfoStandard, &FindFileData, FindExSearchNameMatch, 0LL, 0);
  if ( FirstFile != (HANDLE)-1LL )
  {
    while ( 1 )
    {
      if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
      {
        RtlInitUnicodeString(&DestinationString, FindFileData.cFileName);
        if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
        {
          v20 = *a2;
          v21 = a2[1];
          if ( *a2 >= v21 )
          {
            v22 = RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)a2 + 1), 2LL * (v21 + 32));
            if ( !v22 )
            {
              BaseSetLastNTError(-1073741801);
              FindClose(FirstFile);
              return 0LL;
            }
            a2[1] += 32;
            *((_QWORD *)a2 + 1) = v22;
            v20 = *a2;
          }
          *(_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v20) = Lcid;
          ++*a2;
        }
      }
      if ( !FindNextFileW(FirstFile, &FindFileData) )
      {
        FindClose(FirstFile);
        return 1LL;
      }
    }
  }
  return 0LL;
}
