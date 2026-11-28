/*
 * XREFs of GetInstalledMUILanguages @ 0x1800F8490
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x18007CBE8 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     FindClose @ 0x180015780 (FindClose.c)
 *     QueryDosDeviceW @ 0x180024EC0 (QueryDosDeviceW.c)
 *     FindFirstFileExW @ 0x180025760 (FindFirstFileExW.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     FindNextFileW @ 0x1800566B0 (FindNextFileW.c)
 *     GetModuleFileNameW @ 0x18005C570 (GetModuleFileNameW.c)
 *     GetLogicalDriveStringsW @ 0x180073DC0 (GetLogicalDriveStringsW.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180088DB0 (__report_rangecheckfailure.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall GetInstalledMUILanguages(HMODULE Address, unsigned int *a2)
{
  char *v4; // r14
  const wchar_t **Heap; // r13
  HMODULE v6; // rdx
  __int64 v7; // rbx
  WCHAR *v8; // rsi
  int v9; // r15d
  WCHAR v10; // ax
  __int64 v11; // rax
  __int64 v12; // r12
  size_t v13; // rbx
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  wchar_t *v16; // rax
  HANDLE FirstFile; // rbx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  PVOID v21; // rax
  NTSTATUS v23; // ecx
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
    v23 = -1073741811;
    goto LABEL_45;
  }
  if ( ((unsigned __int8)Address & 3) != 0 )
  {
    if ( LdrGetFileNameFromLoadAsDataTable(Address, &pFileNamePrt) < 0 )
      goto LABEL_5;
    v14 = -1LL;
    do
      ++v14;
    while ( *((_WORD *)pFileNamePrt + v14) );
    if ( (unsigned int)v14 >= 0x104 )
      goto LABEL_5;
    v15 = (unsigned int)v14;
    memcpy_0(Filename, pFileNamePrt, v15 * 2);
    if ( v15 >= 260 )
      _report_rangecheckfailure();
    Filename[v15] = 0;
  }
  else if ( !GetModuleFileNameW(Address, Filename, 0x104u) )
  {
LABEL_5:
    Heap = (const wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x228uLL);
    if ( !Heap )
      goto LABEL_43;
    v6 = Address;
    v7 = -1LL;
    if ( NtQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           v6,
           MemoryMappedFilenameInformation,
           Heap,
           0x228uLL,
           &ResultLength) < 0 )
      goto LABEL_32;
    v4 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, *(unsigned __int16 *)Heap);
    if ( v4 )
    {
      Buffer[0] = 0;
      if ( GetLogicalDriveStringsW(0x207u, Buffer) )
      {
        v8 = Buffer;
        v9 = 0;
        v10 = Buffer[0];
        wcscpy(DeviceName, L" :");
        do
        {
          DeviceName[0] = v10;
          if ( QueryDosDeviceW(DeviceName, TargetPath, 0x104u) )
          {
            v11 = -1LL;
            do
              ++v11;
            while ( TargetPath[v11] );
            if ( (unsigned int)v11 >= 0x104 )
              goto LABEL_41;
            v12 = (unsigned int)v11;
            if ( _wcsnicmp(Heap[1], TargetPath, (unsigned int)v11) )
            {
              v9 = 0;
            }
            else
            {
              v9 = 1;
              do
                ++v7;
              while ( DeviceName[v7] );
              v13 = 2 * v7;
              memcpy_0(v4, DeviceName, v13);
              memcpy_0(&v4[v13], &Heap[1][v12], *(unsigned __int16 *)Heap - 2 * v12);
              v7 = -1LL;
            }
          }
          while ( *v8++ )
            ;
          if ( v9 )
            break;
          v10 = *v8;
        }
        while ( *v8 );
      }
      v16 = wcsrchr((const wchar_t *)v4, 0x5Cu);
      if ( v16 )
        goto LABEL_31;
LABEL_41:
      v23 = -1073741672;
    }
    else
    {
LABEL_43:
      v23 = -1073741801;
    }
LABEL_45:
    BaseSetLastNTError(v23);
    return 0LL;
  }
  v16 = wcsrchr(Filename, 0x5Cu);
  v4 = (char *)Filename;
LABEL_31:
  *(_DWORD *)(v16 + 1) = 42;
LABEL_32:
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
          v19 = *a2;
          v20 = a2[1];
          if ( *a2 >= v20 )
          {
            v21 = RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)a2 + 1), 2LL * (v20 + 32));
            if ( !v21 )
            {
              BaseSetLastNTError(-1073741801);
              FindClose(FirstFile);
              return 0LL;
            }
            a2[1] += 32;
            *((_QWORD *)a2 + 1) = v21;
            v19 = *a2;
          }
          *(_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v19) = Lcid;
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
