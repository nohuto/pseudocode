/*
 * XREFs of SetConsoleMode @ 0x180059600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode)
{
  HANDLE ConsoleHandle; // rcx
  int v4; // ebx
  ULONG v6; // eax
  _DWORD v7[2]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v8; // [rsp+58h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  HANDLE InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  int v11; // [rsp+88h] [rbp-78h]
  int v12; // [rsp+8Ch] [rbp-74h]
  int v13; // [rsp+90h] [rbp-70h]
  _DWORD *v14; // [rsp+98h] [rbp-68h]
  int v15; // [rsp+A0h] [rbp-60h]
  DWORD *v16; // [rsp+A8h] [rbp-58h]

  v8 = dwMode;
  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v4 = -1073741816;
    goto LABEL_4;
  }
  v14 = v7;
  v16 = &v8;
  v7[1] = 4;
  v11 = 1;
  v12 = 1;
  v15 = 4;
  InputBuffer = hConsoleHandle;
  v7[0] = 16777218;
  v13 = 12;
  v4 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
  if ( v4 < 0 )
  {
LABEL_4:
    v6 = RtlNtStatusToDosError(v4);
    RtlSetLastWin32Error(v6);
  }
  return v4 >= 0;
}
