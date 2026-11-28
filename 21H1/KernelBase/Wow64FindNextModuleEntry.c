/*
 * XREFs of Wow64FindNextModuleEntry @ 0x18006102C
 * Callers:
 *     Wow64FindModuleEx @ 0x180060F68 (Wow64FindModuleEx.c)
 *     Wow64EnumProcessModules @ 0x1800DECF0 (Wow64EnumProcessModules.c)
 * Callees:
 *     ReadProcessMemory @ 0x180061490 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64FindNextModuleEntry(HANDLE hProcess, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // rcx
  LPCVOID ProcessInformation[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-B8h]
  int v13; // [rsp+58h] [rbp-A8h]
  int v14; // [rsp+60h] [rbp-A0h]
  __int16 v15; // [rsp+64h] [rbp-9Ch]
  __int16 v16; // [rsp+66h] [rbp-9Ah]
  unsigned int v17; // [rsp+68h] [rbp-98h]
  __int16 v18; // [rsp+6Ch] [rbp-94h]
  __int16 v19; // [rsp+6Eh] [rbp-92h]
  unsigned int v20; // [rsp+70h] [rbp-90h]
  __int16 v21; // [rsp+78h] [rbp-88h]
  _BYTE v22[20]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v23; // [rsp+A4h] [rbp-5Ch]
  _BYTE Buffer[12]; // [rsp+C0h] [rbp-40h] BYREF
  LPCVOID lpBaseAddress; // [rsp+CCh] [rbp-34h]

  v3 = 0LL;
  if ( !a2 )
    return 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( v7 || *(_QWORD *)(a2 + 24) )
  {
    v9 = *a3;
  }
  else
  {
    if ( NtQueryInformationProcess(hProcess, ProcessWow64Information, ProcessInformation, 8u, 0LL) < 0
      || !ReadProcessMemory(hProcess, ProcessInformation[0], Buffer, 0x480uLL, 0LL)
      || !ReadProcessMemory(hProcess, (LPCVOID)(unsigned int)lpBaseAddress, v22, 0x30uLL, 0LL) )
    {
      return 0LL;
    }
    v7 = v23;
    v9 = (unsigned int)((_DWORD)lpBaseAddress + 20);
    *a3 = v9;
  }
  if ( v7 != v9 )
  {
    while ( ReadProcessMemory(hProcess, (LPCVOID)(v7 - 8), v11, 0x48uLL, 0LL) )
    {
      if ( v21 && v13 )
      {
        do
        {
          *(_QWORD *)(a2 + 8 * v3) = (unsigned int)v11[v3];
          ++v3;
        }
        while ( v3 < 8 );
        result = a2;
        *(_DWORD *)(a2 + 64) = v14;
        *(_WORD *)(a2 + 72) = v15;
        *(_WORD *)(a2 + 74) = v16;
        *(_QWORD *)(a2 + 80) = v17;
        *(_WORD *)(a2 + 88) = v18;
        *(_WORD *)(a2 + 90) = v19;
        *(_QWORD *)(a2 + 96) = v20;
        return result;
      }
      v7 = v12;
      if ( v12 == *a3 )
        return 0LL;
    }
  }
  return 0LL;
}
