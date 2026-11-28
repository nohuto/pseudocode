/*
 * XREFs of _ClosePseudoConsoleMembers @ 0x1800F4760
 * Callers:
 *     _ClosePseudoConsole @ 0x1800F4728 (_ClosePseudoConsole.c)
 * Callees:
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     TerminateProcess @ 0x18007F9F0 (TerminateProcess.c)
 */

int __fastcall ClosePseudoConsoleMembers(__int64 a1)
{
  char *v2; // rcx
  char *v3; // rcx
  int result; // eax

  if ( a1 )
  {
    v2 = *(char **)(a1 + 16);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      TerminateProcess(v2, 0);
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    if ( (unsigned __int64)(*(_QWORD *)a1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(*(HANDLE *)a1);
      *(_QWORD *)a1 = 0LL;
    }
    v3 = *(char **)(a1 + 8);
    result = (_DWORD)v3 - 1;
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      result = CloseHandle(v3);
      *(_QWORD *)(a1 + 8) = 0LL;
    }
  }
  return result;
}
