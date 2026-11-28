/*
 * XREFs of ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x1800EEDE4
 * Callers:
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800EE9BC (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 * Callees:
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     ReadProcessMemory @ 0x18005D560 (ReadProcessMemory.c)
 */

signed int __fastcall WerpReadPebFromProcess(HANDLE hProcess, void *lpBuffer)
{
  signed int result; // eax
  _BYTE ProcessInformation[8]; // [rsp+30h] [rbp-38h] BYREF
  ULONG Level[2]; // [rsp+38h] [rbp-30h]

  if ( hProcess && lpBuffer )
  {
    if ( NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL) >= 0 )
    {
      if ( *(_QWORD *)Level )
      {
        if ( ReadProcessMemory(hProcess, (LPCVOID)(*(_QWORD *)Level + 856LL), lpBuffer, 8uLL, 0LL) )
        {
          return 0;
        }
        else
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI:%u: ERROR ReadProcessMemory failed while trying to read PebBaseAddress\n",
            3089);
          result = GetLastError();
          if ( result > 0 )
            return (unsigned __int16)result | 0x80070000;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR No PEB for process\n", 3079);
        return -2147467259;
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR NtQueryInformationProcess failed\n", 3071);
      return -2147024890;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arg\n", 3061);
    return -2147024809;
  }
  return result;
}
