/*
 * XREFs of CreateSortVersionDllTableEntry @ 0x18001D298
 * Callers:
 *     GetSortVersionHandle @ 0x180069AF0 (GetSortVersionHandle.c)
 * Callees:
 *     FreeLibrary @ 0x180014AE0 (FreeLibrary.c)
 *     GetProcAddress @ 0x18001FD50 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x18002A2D0 (LoadLibraryExW.c)
 *     IsDefaultVersion @ 0x1800305E8 (IsDefaultVersion.c)
 *     QueryRegSortVersionDll @ 0x180067B7C (QueryRegSortVersionDll.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

_QWORD *__fastcall CreateSortVersionDllTableEntry(__int64 a1)
{
  WCHAR *v2; // rcx
  HMODULE Library; // rax
  HMODULE v4; // rbx
  FARPROC SortGetHandle; // rdi
  FARPROC SortCloseHandle; // rbp
  _QWORD *result; // rax
  unsigned int v8; // ecx
  WCHAR LibFileName[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(LibFileName, 0, 0x208uLL);
  if ( (unsigned int)QueryRegSortVersionDll(a1, LibFileName) )
  {
    v2 = LibFileName;
  }
  else
  {
    if ( !(unsigned int)IsDefaultVersion(a1) )
      return 0LL;
    v2 = L"kernel32.dll";
  }
  Library = LoadLibraryExW(v2, 0LL, 0);
  v4 = Library;
  if ( Library )
  {
    SortGetHandle = GetProcAddress(Library, "SortGetHandle");
    if ( SortGetHandle )
    {
      SortCloseHandle = GetProcAddress(v4, "SortCloseHandle");
      if ( SortCloseHandle )
      {
        result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
        if ( result )
        {
          v8 = *(_DWORD *)(a1 + 4) & 0xFFFFFF00;
          result[1] = v4;
          *(_DWORD *)result = v8;
          result[3] = SortCloseHandle;
          result[2] = SortGetHandle;
          return result;
        }
      }
    }
    FreeLibrary(v4);
  }
  return 0LL;
}
