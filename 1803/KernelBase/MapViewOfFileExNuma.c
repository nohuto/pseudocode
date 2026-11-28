/*
 * XREFs of MapViewOfFileExNuma @ 0x18005E310
 * Callers:
 *     OutputDebugStringA @ 0x180038C50 (OutputDebugStringA.c)
 *     MapViewOfFileFromApp @ 0x18005E270 (MapViewOfFileFromApp.c)
 *     MapViewOfFileEx @ 0x18005E2E0 (MapViewOfFileEx.c)
 *     GetFileVersionInfoByHandle @ 0x1800A1450 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFileExNuma(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap,
        LPVOID lpBaseAddress,
        DWORD nndPreferred)
{
  DWORD v9; // ecx
  unsigned int v10; // edx
  int v11; // r11d
  int v12; // r8d
  unsigned int v13; // ecx
  int v14; // edx
  int v15; // eax
  DWORD v16; // ecx
  int v17; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  if ( nndPreferred - 64 <= 0xFFFFFFBE )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v9 = dwDesiredAccess & 0x7FFFFFFF;
    ViewSize[0] = dwNumberOfBytesToMap;
    BaseAddress = lpBaseAddress;
    if ( (dwDesiredAccess & 0x80000000) == 0 )
      v9 = dwDesiredAccess;
    SectionOffset.LowPart = dwFileOffsetLow;
    v10 = v9 & 0xDFFFFFFF;
    SectionOffset.HighPart = dwFileOffsetHigh;
    v11 = ((int)dwDesiredAccess >> 31) & 0x2000;
    if ( (v9 & 0x20000000) == 0 )
      v10 = v9;
    v12 = v11 | 0x20000000;
    if ( (v9 & 0x20000000) == 0 )
      v12 = v11;
    v13 = v10 & 0xBFFFFFFF;
    if ( (v10 & 0x40000000) == 0 )
      v13 = v10;
    v14 = (v10 & 0x40000000) != 0 ? 0x40000000 : 0;
    if ( v13 == 33 )
    {
      v15 = 128;
    }
    else if ( v13 == 1 )
    {
      v15 = 8;
    }
    else if ( (v13 & 2) != 0 )
    {
      v15 = (v13 & 0x20) != 0 ? 64 : 4;
    }
    else if ( (v13 & 4) != 0 )
    {
      v15 = (v13 & 0x20) != 0 ? 32 : 2;
    }
    else
    {
      v15 = 1;
    }
    v16 = 0;
    if ( nndPreferred != -1 )
      v16 = nndPreferred + 1;
    v17 = NtMapViewOfSection(
            hFileMappingObject,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &BaseAddress,
            0LL,
            0LL,
            &SectionOffset,
            ViewSize,
            ViewShare,
            v12 | v16,
            v15 | v14);
    if ( v17 >= 0 )
      return BaseAddress;
    BaseSetLastNTError(v17);
  }
  return 0LL;
}
