/*
 * XREFs of MapViewOfFile @ 0x180055A80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFile(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap)
{
  void *v5; // rbx
  DWORD v6; // eax
  int v7; // r8d
  unsigned int v8; // edx
  ULONG AllocationType; // r9d
  unsigned int v10; // eax
  int v11; // eax
  int v12; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  v5 = 0LL;
  ViewSize[0] = dwNumberOfBytesToMap;
  SectionOffset.HighPart = dwFileOffsetHigh;
  v6 = dwDesiredAccess & 0x7FFFFFFF;
  SectionOffset.LowPart = dwFileOffsetLow;
  BaseAddress = 0LL;
  v7 = ((int)dwDesiredAccess >> 31) & 0x2000;
  if ( (dwDesiredAccess & 0x80000000) == 0 )
    v6 = dwDesiredAccess;
  v8 = v6 & 0xDFFFFFFF;
  if ( (v6 & 0x20000000) == 0 )
    v8 = v6;
  AllocationType = v7 | 0x20000000;
  if ( (v6 & 0x20000000) == 0 )
    AllocationType = v7;
  v10 = v8 & 0xBFFFFFFF;
  if ( (v8 & 0x40000000) == 0 )
    v10 = v8;
  if ( v10 == 33 )
  {
    v11 = 128;
  }
  else if ( v10 == 1 )
  {
    v11 = 8;
  }
  else if ( (v10 & 2) != 0 )
  {
    v11 = (v10 & 0x20) != 0 ? 64 : 4;
  }
  else if ( (v10 & 4) != 0 )
  {
    v11 = (v10 & 0x20) != 0 ? 32 : 2;
  }
  else
  {
    v11 = 1;
  }
  v12 = NtMapViewOfSection(
          hFileMappingObject,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &BaseAddress,
          0LL,
          0LL,
          &SectionOffset,
          ViewSize,
          ViewShare,
          AllocationType,
          v11 | ((v8 & 0x40000000) != 0 ? 0x40000000 : 0));
  if ( v12 >= 0 )
    return BaseAddress;
  BaseSetLastNTError(v12);
  return v5;
}
