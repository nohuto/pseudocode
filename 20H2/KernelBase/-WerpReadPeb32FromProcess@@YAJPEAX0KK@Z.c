/*
 * XREFs of ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x18011C20C
 * Callers:
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18008E018 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 * Callees:
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     ReadProcessMemory @ 0x1800543D0 (ReadProcessMemory.c)
 */

signed int __fastcall WerpReadPeb32FromProcess(HANDLE hProcess, void *lpBuffer)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  signed int result; // eax
  __int64 Level; // [rsp+40h] [rbp+8h] BYREF

  Level = 0LL;
  if ( hProcess && lpBuffer )
  {
    v4 = NtQueryInformationProcess(hProcess, ProcessWow64Information, &Level, 8u, 0LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( Level )
      {
        if ( ReadProcessMemory(hProcess, (LPCVOID)(Level + 560), lpBuffer, 8uLL, 0LL) )
        {
          return 0;
        }
        else
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI:%u: ERROR ReadProcessMemory failed while trying to read Peb32BaseAddress\n",
            2935);
          result = GetLastError();
          if ( result > 0 )
            return (unsigned __int16)result | 0x80070000;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR No 32 PEB for process\n", 2925);
        return -2147467259;
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR NtQueryInformationProcess failed with status 0x%x\n", 2917, v4);
      return v5 | 0x10000000;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arg\n", 2904);
    return -2147024809;
  }
  return result;
}
