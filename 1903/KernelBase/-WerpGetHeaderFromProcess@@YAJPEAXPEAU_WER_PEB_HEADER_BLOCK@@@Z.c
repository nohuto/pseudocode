/*
 * XREFs of ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800EEFDC
 * Callers:
 *     WerpGetFlags @ 0x1800EFDAC (WerpGetFlags.c)
 *     WerpGetRecoveryRoutine @ 0x1800EFE88 (WerpGetRecoveryRoutine.c)
 *     WerpGetRestartCommandLine @ 0x1800F0008 (WerpGetRestartCommandLine.c)
 * Callees:
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800435F8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     ReadProcessMemory @ 0x18005CDA0 (ReadProcessMemory.c)
 *     IsWow64Process @ 0x1800710D0 (IsWow64Process.c)
 *     ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x1800EF2C0 (-WerpReadPeb32FromProcess@@YAJPEAX0KK@Z.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x1800EF404 (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 */

signed int __fastcall WerpGetHeaderFromProcess(HANDLE hProcess, struct _WER_PEB_HEADER_BLOCK *a2)
{
  int v4; // eax
  bool v5; // zf
  BOOL v6; // edi
  int v7; // r14d
  int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  BOOL v11; // r15d
  int v12; // eax
  int v13; // edi
  int v14; // r9d
  signed int result; // eax
  BOOL Wow64Process; // [rsp+70h] [rbp+40h] BYREF
  BOOL v17; // [rsp+80h] [rbp+50h] BYREF
  LPCVOID lpBaseAddress; // [rsp+88h] [rbp+58h] BYREF

  lpBaseAddress = 0LL;
  Wow64Process = 0;
  v17 = 0;
  if ( !hProcess || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments\n", 3130LL);
    return -2147024809;
  }
  v4 = -IsWow64Process(hProcess, &Wow64Process);
  v5 = v4 == 0 || !Wow64Process;
  v6 = v4 != 0 && Wow64Process;
  Wow64Process = v6;
  v7 = v5;
  v8 = -IsWow64Process((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v17);
  v11 = v8 != 0 && v17;
  if ( v11 )
  {
    v12 = -IsWow64Process(hProcess, &Wow64Process);
    v6 = v12 != 0 && Wow64Process;
    if ( !v6 )
    {
      v7 = 1;
LABEL_8:
      if ( v11 && v7 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed to read the peb from the process\n", 3177LL);
        return -2147024809;
      }
      v13 = WerpReadPebFromProcess(hProcess, &lpBaseAddress, v9, v10);
      if ( v13 < 0 )
      {
        v14 = 3198;
LABEL_15:
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed to read the peb from the process\n", v14);
        return v13;
      }
      goto LABEL_16;
    }
    v7 = 0;
  }
  if ( !v6 )
    goto LABEL_8;
  v13 = WerpReadPeb32FromProcess(hProcess, &lpBaseAddress, v9, v10);
  if ( v13 < 0 )
  {
    v14 = 3217;
    goto LABEL_15;
  }
LABEL_16:
  if ( !lpBaseAddress )
    return -2147023728;
  if ( v11 && v7 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI:%u: ERROR WerpNtWow64ReadVirtualMemory64 failed while trying to read PebBaseAddress\n",
      3246);
    return -805306367;
  }
  else if ( ReadProcessMemory(hProcess, lpBaseAddress, a2, 0x960uLL, 0LL) )
  {
    if ( (int)WerpValidatePebHeader((const wchar_t *)a2) >= 0 )
    {
      *((_WORD *)a2 + 1107) = 0;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 3270);
      return -2147467259;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI:%u: ERROR ReadProcessMemory failed while trying to read WerRegistrationData\n",
      3261);
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
