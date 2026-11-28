/*
 * XREFs of SetConsoleHistoryInfo @ 0x1800F3C10
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180014A44 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleHistoryInfo(PCONSOLE_HISTORY_INFO lpConsoleHistoryInfo)
{
  ULONG v1; // ecx
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-68h] BYREF
  UINT HistoryBufferSize; // [rsp+28h] [rbp-60h]
  UINT NumberOfHistoryBuffers; // [rsp+2Ch] [rbp-5Ch]
  DWORD dwFlags; // [rsp+30h] [rbp-58h]

  if ( lpConsoleHistoryInfo->cbSize == 16 )
  {
    HistoryBufferSize = lpConsoleHistoryInfo->HistoryBufferSize;
    NumberOfHistoryBuffers = lpConsoleHistoryInfo->NumberOfHistoryBuffers;
    dwFlags = lpConsoleHistoryInfo->dwFlags;
    v2 = ConsoleCallServer(0LL, (__int64)v4, 50331691LL, 12);
    if ( v2 >= 0 )
      return 1;
    v1 = RtlNtStatusToDosError(v2);
  }
  else
  {
    v1 = 87;
  }
  RtlSetLastWin32Error(v1);
  return 0;
}
