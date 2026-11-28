/*
 * XREFs of K32GetModuleBaseNameW @ 0x180060A50
 * Callers:
 *     K32GetModuleBaseNameA @ 0x1800DEB90 (K32GetModuleBaseNameA.c)
 * Callees:
 *     FindModule @ 0x180060DA0 (FindModule.c)
 *     ReadProcessMemory @ 0x180061490 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

DWORD __stdcall K32GetModuleBaseNameW(HANDLE hProcess, HMODULE hModule, LPWSTR lpBaseName, DWORD nSize)
{
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rdi
  unsigned int v10; // edx
  unsigned __int16 v12; // [rsp+88h] [rbp-70h]
  LPCVOID lpBaseAddress; // [rsp+90h] [rbp-68h]

  if ( !(unsigned int)FindModule(hProcess) )
    return 0;
  v7 = 2 * nSize;
  v8 = v7;
  if ( v7 >= (unsigned int)v12 + 2 )
    v8 = v12 + 2;
  v9 = v8;
  if ( !ReadProcessMemory(hProcess, lpBaseAddress, lpBaseName, v8, 0LL) )
    return 0;
  v10 = v9 - 2;
  if ( v9 != v12 + 2LL )
    v10 = v9;
  if ( v10 >= v7 )
  {
    if ( v7 )
      lpBaseName[((unsigned __int64)v7 >> 1) - 1] = 0;
  }
  else
  {
    lpBaseName[(unsigned __int64)v10 >> 1] = 0;
  }
  return v10 >> 1;
}
