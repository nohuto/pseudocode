/*
 * XREFs of PrefetchFile @ 0x180084900
 * Callers:
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x1800847D8 (-_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800C5020 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall PrefetchFile(const WCHAR *a1, unsigned __int64 LowPart)
{
  __int64 v3; // rcx
  HANDLE FileW; // rbp
  __int64 v5; // rcx
  HANDLE FileMappingW; // r14
  __int64 v7; // rcx
  int Error; // ebx
  LARGE_INTEGER v9; // rax
  DWORD v10; // esi
  SIZE_T v11; // r12
  __int64 v12; // rcx
  void *v13; // r15
  HANDLE CurrentProcess; // rax
  __int64 v15; // rcx
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER FileSize; // [rsp+50h] [rbp-38h] BYREF

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (Error = ResultFromKnownLastError(v3), Error >= 0) )
  {
    FileMappingW = CreateFileMappingW(FileW, 0LL, 2u, 0, 0, 0LL);
    if ( !FileMappingW )
    {
      Error = ResultFromKnownLastError(v5);
      if ( Error < 0 )
        goto LABEL_20;
    }
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError(v7);
      if ( Error < 0 )
      {
LABEL_19:
        CloseHandle(FileMappingW);
LABEL_20:
        CloseHandle(FileW);
        return (unsigned int)Error;
      }
    }
    v9 = FileSize;
    if ( FileSize.QuadPart > 0x40000000 )
      v9.QuadPart = 0x40000000LL;
    FileSize = v9;
    if ( LowPart )
    {
      if ( LowPart >= v9.LowPart )
        LowPart = v9.LowPart;
    }
    else
    {
      LowPart = v9.LowPart;
    }
    v10 = 0;
    do
    {
      if ( v10 >= LowPart )
        break;
      v11 = LowPart;
      if ( LowPart >= v10 )
        v11 = LowPart - v10;
      v13 = MapViewOfFile(FileMappingW, 4u, 0, v10, v11);
      if ( !v13 )
      {
        Error = ResultFromKnownLastError(v12);
        if ( Error < 0 )
          continue;
      }
      VirtualAddresses.VirtualAddress = v13;
      VirtualAddresses.NumberOfBytes = v11;
      CurrentProcess = GetCurrentProcess();
      if ( PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0) )
        Error = 0;
      else
        Error = ResultFromKnownLastError(v15);
      UnmapViewOfFile(v13);
      v10 += LowPart;
    }
    while ( Error >= 0 );
    goto LABEL_19;
  }
  return (unsigned int)Error;
}
