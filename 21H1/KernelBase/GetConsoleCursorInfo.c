/*
 * XREFs of GetConsoleCursorInfo @ 0x18008D3C0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180011324 (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleCursorInfo(HANDLE hConsoleOutput, PCONSOLE_CURSOR_INFO lpConsoleCursorInfo)
{
  NTSTATUS v3; // eax
  BOOL v4; // ebx
  NTSTATUS v5; // edi
  ULONG v7; // eax
  _BYTE v8[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD v9; // [rsp+28h] [rbp-70h]
  unsigned __int8 v10; // [rsp+2Ch] [rbp-6Ch]

  v3 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v8, 33554437LL, 8);
  v4 = 0;
  v5 = v3;
  if ( v3 < 0 )
  {
    v7 = RtlNtStatusToDosError(v3);
    RtlSetLastWin32Error(v7);
  }
  else
  {
    lpConsoleCursorInfo->dwSize = v9;
    lpConsoleCursorInfo->bVisible = v10;
  }
  LOBYTE(v4) = v5 >= 0;
  return v4;
}
