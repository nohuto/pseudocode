/*
 * XREFs of MapViewOfFile @ 0x1800658C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFile(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap)
{
  void *v5; // rbx
  DWORD v7; // eax
  int v8; // r8d
  unsigned int v9; // edx
  ULONG AllocationType; // r9d
  unsigned int v11; // ecx
  int v12; // eax
  ULONG AccessProtection; // eax
  int v14; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  v5 = 0LL;
  ViewSize[0] = dwNumberOfBytesToMap;
  SectionOffset.HighPart = dwFileOffsetHigh;
  v7 = dwDesiredAccess & 0x7FFFFFFF;
  SectionOffset.LowPart = dwFileOffsetLow;
  BaseAddress = 0LL;
  v8 = ((int)dwDesiredAccess >> 31) & 0x2000;
  if ( (dwDesiredAccess & 0x80000000) == 0 )
    v7 = dwDesiredAccess;
  v9 = v7 & 0xDFFFFFFF;
  if ( (v7 & 0x20000000) == 0 )
    v9 = v7;
  AllocationType = v8 | 0x20000000;
  if ( (v7 & 0x20000000) == 0 )
    AllocationType = v8;
  v11 = v9 & 0xBFFFFFFF;
  v12 = v9 & 0x40000000;
  if ( (v9 & 0x40000000) == 0 )
    v11 = v9;
  if ( v11 == 33 )
  {
    AccessProtection = v12 != 0 ? 1073741952 : 128;
  }
  else if ( v11 == 1 )
  {
    AccessProtection = v12 != 0 ? 1073741832 : 8;
  }
  else if ( (v11 & 2) != 0 )
  {
    if ( (v11 & 0x20) != 0 )
      AccessProtection = v12 != 0 ? 1073741888 : 64;
    else
      AccessProtection = v12 != 0 ? 1073741828 : 4;
  }
  else if ( (v11 & 4) != 0 )
  {
    if ( (v11 & 0x20) != 0 )
      AccessProtection = v12 != 0 ? 1073741856 : 32;
    else
      AccessProtection = v12 != 0 ? 1073741826 : 2;
  }
  else
  {
    AccessProtection = v12 != 0 ? 1073741825 : 1;
  }
  v14 = NtMapViewOfSection(
          hFileMappingObject,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &BaseAddress,
          0LL,
          0LL,
          &SectionOffset,
          ViewSize,
          ViewShare,
          AllocationType,
          AccessProtection);
  if ( v14 >= 0 )
    return BaseAddress;
  BaseSetLastNTError(v14);
  return v5;
}
