/*
 * XREFs of CreateSortVersionDllTableEntry @ 0x180040580
 * Callers:
 *     EnsureSortVersionDllTableEntry @ 0x180091CDC (EnsureSortVersionDllTableEntry.c)
 * Callees:
 *     FreeLibrary @ 0x180015D20 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18002AC80 (LoadLibraryExW.c)
 *     GetProcAddress @ 0x1800406A0 (GetProcAddress.c)
 *     QueryRegSortVersionDll @ 0x180040774 (QueryRegSortVersionDll.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 *     IsDefaultVersion @ 0x1800D77B8 (IsDefaultVersion.c)
 */

_QWORD *__fastcall CreateSortVersionDllTableEntry(__int64 a1)
{
  WCHAR *v2; // rcx
  HMODULE Library; // rax
  HMODULE v4; // rbx
  FARPROC SortGetHandle; // rdi
  FARPROC SortCloseHandle; // rsi
  _QWORD *result; // rax
  unsigned int v8; // ecx
  WCHAR LibFileName[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(LibFileName, 0, 0x208uLL);
  if ( (unsigned int)QueryRegSortVersionDll(a1, LibFileName, 260LL) )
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
