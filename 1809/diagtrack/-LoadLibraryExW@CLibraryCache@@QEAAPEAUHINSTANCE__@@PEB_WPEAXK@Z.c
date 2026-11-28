/*
 * XREFs of ?LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEB_WPEAXK@Z @ 0x180260290
 * Callers:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x18025F150 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 * Callees:
 *     <none>
 */

HINSTANCE __fastcall CLibraryCache::LoadLibraryExW(CLibraryCache *this, const wchar_t *a2, void *a3)
{
  LPVOID *v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  HANDLE ProcessHeap; // rax
  DWORD LastError; // edi
  _DWORD *v9; // rbx
  HMODULE Library; // rdi
  HANDLE v11; // rax
  _QWORD *v13; // rax

  EnterCriticalSection(&g_LibraryCache);
  v4 = (LPVOID *)qword_180346048;
  v5 = -1LL;
  while ( v4 != &qword_180346048 )
  {
    if ( CompareStringOrdinal((LPCWCH)v4 + 14, -1, (LPCWCH)a2, -1, 1) == 2 )
    {
      ++*((_DWORD *)v4 + 6);
      Library = (HMODULE)v4[2];
LABEL_16:
      LeaveCriticalSection(&g_LibraryCache);
      return Library;
    }
    v4 = (LPVOID *)*v4;
  }
  do
    ++v5;
  while ( a2[v5] );
  v6 = 2 * v5 + 2;
  ProcessHeap = GetProcessHeap();
  LastError = 8;
  v9 = HeapAlloc(ProcessHeap, 8u, v6 + 28);
  if ( v9 )
  {
    Library = LoadLibraryExW((LPCWSTR)a2, 0LL, 0x60u);
    if ( Library )
    {
      _o_wcscpy_s(v9 + 7, v6 >> 1, a2);
      v9[6] = 1;
      *((_QWORD *)v9 + 2) = Library;
      v13 = (_QWORD *)qword_180346050;
      if ( *(LPVOID **)qword_180346050 != &qword_180346048 )
        __fastfail(3u);
      *(_QWORD *)v9 = &qword_180346048;
      *((_QWORD *)v9 + 1) = v13;
      *v13 = v9;
      qword_180346050 = (__int64)v9;
      goto LABEL_16;
    }
    LastError = GetLastError();
  }
  LeaveCriticalSection(&g_LibraryCache);
  if ( v9 )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v9);
  }
  SetLastError(LastError);
  return 0LL;
}
