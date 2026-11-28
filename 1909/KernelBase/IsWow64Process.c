/*
 * XREFs of IsWow64Process @ 0x180071A60
 * Callers:
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800EE9BC (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 * Callees:
 *     IsWow64Process2 @ 0x180071AA0 (IsWow64Process2.c)
 */

BOOL __stdcall IsWow64Process(HANDLE hProcess, PBOOL Wow64Process)
{
  BOOL result; // eax
  BOOL v4; // ecx
  USHORT pProcessMachine; // [rsp+40h] [rbp+18h] BYREF
  USHORT pNativeMachine; // [rsp+48h] [rbp+20h] BYREF

  result = IsWow64Process2(hProcess, &pProcessMachine, &pNativeMachine);
  v4 = 0;
  if ( result )
  {
    LOBYTE(v4) = pProcessMachine != 0;
    *Wow64Process = v4;
  }
  return result;
}
