/*
 * XREFs of EnumProcessModulesInternal @ 0x1800633B0
 * Callers:
 *     K32EnumProcessModules @ 0x180063390 (K32EnumProcessModules.c)
 *     K32EnumProcessModulesEx @ 0x1800DEA30 (K32EnumProcessModulesEx.c)
 * Callees:
 *     ReadProcessMemory @ 0x180061A50 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

__int64 __fastcall EnumProcessModulesInternal(HANDLE hProcess, __int64 a2, unsigned int a3, _DWORD *a4, int a5)
{
  unsigned int v9; // ebx
  NTSTATUS InformationProcess; // eax
  __int64 v11; // r15
  unsigned int v12; // esi
  __int64 v14; // rax
  NTSTATUS v16; // ecx
  ULONG v17; // ecx
  __int64 v18; // [rsp+30h] [rbp-118h] BYREF
  __int64 Buffer; // [rsp+38h] [rbp-110h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+40h] [rbp-108h] BYREF
  __int64 v21; // [rsp+48h] [rbp-100h]
  _BYTE v22[16]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+80h] [rbp-C8h]
  __int64 v24; // [rsp+A0h] [rbp-A8h]
  __int16 v25; // [rsp+DCh] [rbp-6Ch]

  v9 = 0;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v16 = InformationProcess;
LABEL_19:
    v17 = RtlNtStatusToDosError(v16);
    goto LABEL_21;
  }
  if ( !v21 )
  {
    v16 = -2147483635;
    goto LABEL_19;
  }
  if ( !ReadProcessMemory(hProcess, (LPCVOID)(v21 + 24), &Buffer, 8uLL, 0LL) )
    return 0LL;
  v11 = Buffer + 32;
  if ( !ReadProcessMemory(hProcess, (LPCVOID)(Buffer + 32), &v18, 8uLL, 0LL) )
    return 0LL;
  v12 = a3 >> 3;
  v14 = v18;
  while ( 1 )
  {
    if ( v14 == v11 )
    {
      *a4 = 8 * v9;
      return 1LL;
    }
    if ( !ReadProcessMemory(hProcess, (LPCVOID)(v14 - 16), v22, 0x88uLL, 0LL) )
      return 0LL;
    if ( !a5 || !v24 || !v25 )
    {
      a5 = 1;
      goto LABEL_14;
    }
    if ( v9 < v12 )
      *(_QWORD *)(a2 + 8LL * v9) = v24;
    if ( ++v9 > 0x2710 )
      break;
LABEL_14:
    v14 = v23;
    v18 = v23;
  }
  v17 = 6;
LABEL_21:
  RtlSetLastWin32Error(v17);
  return 0LL;
}
