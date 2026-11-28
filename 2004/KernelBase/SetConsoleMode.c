/*
 * XREFs of SetConsoleMode @ 0x180011530
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180011668 (ConsoleCallServerGeneric.c)
 */

BOOL __stdcall SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode)
{
  BOOL v2; // ebx
  NTSTATUS v3; // eax
  ULONG v5; // eax

  v2 = 0;
  v3 = ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, 4, 0LL, 0, 0LL, 0);
  if ( v3 >= 0 )
    return 1;
  v5 = RtlNtStatusToDosError(v3);
  RtlSetLastWin32Error(v5);
  return v2;
}
