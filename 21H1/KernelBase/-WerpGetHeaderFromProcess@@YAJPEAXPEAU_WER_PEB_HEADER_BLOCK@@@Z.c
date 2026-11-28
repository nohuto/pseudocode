/*
 * XREFs of ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180086A48
 * Callers:
 *     WerpGetFlags @ 0x1800869AC (WerpGetFlags.c)
 *     WerpGetRecoveryRoutine @ 0x1800FA458 (WerpGetRecoveryRoutine.c)
 *     WerpGetRestartCommandLine @ 0x1800FA5D8 (WerpGetRestartCommandLine.c)
 * Callees:
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800345E8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     GetCurrentProcess @ 0x18003AC50 (GetCurrentProcess.c)
 *     ReadProcessMemory @ 0x180061490 (ReadProcessMemory.c)
 *     IsWow64Process @ 0x180070490 (IsWow64Process.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x180086B4C (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 *     ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x1800F9C78 (-WerpReadPeb32FromProcess@@YAJPEAX0KK@Z.c)
 */

signed int __fastcall WerpGetHeaderFromProcess(HANDLE hProcess, struct _WER_PEB_HEADER_BLOCK *a2)
{
  int v4; // eax
  bool v5; // zf
  BOOL v6; // esi
  int v7; // r14d
  HANDLE CurrentProcess; // rax
  int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  BOOL v12; // r15d
  int v13; // esi
  signed int result; // eax
  int v15; // eax
  int v16; // r9d
  BOOL Wow64Process; // [rsp+70h] [rbp+40h] BYREF
  BOOL v18; // [rsp+80h] [rbp+50h] BYREF
  LPCVOID lpBaseAddress; // [rsp+88h] [rbp+58h] BYREF

  lpBaseAddress = 0LL;
  Wow64Process = 0;
  v18 = 0;
  if ( !hProcess || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments\n", 3131LL);
    return -2147024809;
  }
  v4 = -IsWow64Process(hProcess, &Wow64Process);
  v5 = v4 == 0 || !Wow64Process;
  v6 = v4 != 0 && Wow64Process;
  Wow64Process = v6;
  v7 = v5;
  CurrentProcess = GetCurrentProcess();
  v9 = -IsWow64Process(CurrentProcess, &v18);
  v12 = v9 != 0 && v18;
  if ( v12 )
  {
    v15 = -IsWow64Process(hProcess, &Wow64Process);
    v6 = v15 != 0 && Wow64Process;
    if ( !v6 )
    {
      v7 = 1;
      goto LABEL_5;
    }
    v7 = 0;
  }
  if ( v6 )
  {
    v13 = WerpReadPeb32FromProcess(hProcess, &lpBaseAddress, v10, v11);
    if ( v13 >= 0 )
      goto LABEL_7;
    v16 = 3218;
LABEL_22:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed to read the peb from the process\n", v16);
    return v13;
  }
LABEL_5:
  if ( v12 && v7 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed to read the peb from the process\n", 3178LL);
    return -2147024809;
  }
  v13 = WerpReadPebFromProcess(hProcess, &lpBaseAddress, v10, v11);
  if ( v13 < 0 )
  {
    v16 = 3199;
    goto LABEL_22;
  }
LABEL_7:
  if ( !lpBaseAddress )
    return -2147023728;
  if ( v12 && v7 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI:%u: ERROR WerpNtWow64ReadVirtualMemory64 failed while trying to read PebBaseAddress\n",
      3247);
    return -805306367;
  }
  else if ( ReadProcessMemory(hProcess, lpBaseAddress, a2, 0x968uLL, 0LL) )
  {
    if ( (int)WerpValidatePebHeader((const wchar_t *)a2) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 3271);
      return -2147467259;
    }
    else
    {
      *((_WORD *)a2 + 1107) = 0;
      return 0;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI:%u: ERROR ReadProcessMemory failed while trying to read WerRegistrationData\n",
      3262);
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
