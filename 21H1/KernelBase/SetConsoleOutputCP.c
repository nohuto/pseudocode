/*
 * XREFs of SetConsoleOutputCP @ 0x1800FDF20
 * Callers:
 *     <none>
 * Callees:
 *     SetTEBLangID @ 0x18001112C (SetTEBLangID.c)
 *     ConsoleCallServer @ 0x180011324 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleOutputCP(UINT wCodePageID)
{
  NTSTATUS v1; // eax
  BOOL v2; // ebx
  NTSTATUS v3; // edi
  ULONG v4; // eax
  _DWORD v6[3]; // [rsp+20h] [rbp-78h] BYREF
  char v7; // [rsp+2Ch] [rbp-6Ch]

  v6[2] = wCodePageID;
  v7 = 1;
  v1 = ConsoleCallServer(0LL, (__int64)v6, 33554436LL, 8);
  v2 = 0;
  v3 = v1;
  if ( v1 < 0 )
  {
    v4 = RtlNtStatusToDosError(v1);
    RtlSetLastWin32Error(v4);
  }
  else
  {
    SetTEBLangID();
  }
  LOBYTE(v2) = v3 >= 0;
  return v2;
}
