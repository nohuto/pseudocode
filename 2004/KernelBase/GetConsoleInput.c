/*
 * XREFs of GetConsoleInput @ 0x1800110E4
 * Callers:
 *     PeekConsoleInputW @ 0x1800110C0 (PeekConsoleInputW.c)
 *     PeekConsoleInputA @ 0x1800FD390 (PeekConsoleInputA.c)
 *     ReadConsoleInputA @ 0x1800FD3C0 (ReadConsoleInputA.c)
 *     ReadConsoleInputExA @ 0x1800FD3E0 (ReadConsoleInputExA.c)
 *     ReadConsoleInputExW @ 0x1800FD410 (ReadConsoleInputExW.c)
 *     ReadConsoleInputW @ 0x1800FD440 (ReadConsoleInputW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180011188 (ConsoleCallServerWithBuffers.c)
 *     ConsoleCallServerGeneric @ 0x180011668 (ConsoleCallServerGeneric.c)
 */

_BOOL8 __fastcall GetConsoleInput(void *a1, __int64 a2, int a3, _DWORD *a4, __int16 a5, char a6)
{
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  ULONG v10; // eax
  int v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]
  _BYTE v13[8]; // [rsp+60h] [rbp-28h] BYREF
  int v14; // [rsp+68h] [rbp-20h]
  __int16 v15; // [rsp+6Ch] [rbp-1Ch]
  char v16; // [rsp+6Eh] [rbp-1Ah]

  v15 = a5;
  v16 = a6;
  v12 = a2;
  v11 = 20 * a3;
  if ( (a5 & 2) != 0 )
    v7 = ConsoleCallServerWithBuffers(a1, v13, 16777220LL, 8LL, 0LL, 0, &v11, 1);
  else
    v7 = ConsoleCallServerGeneric(a1, 8, 0LL, 0, (__int64)&v11, 1);
  v8 = v7;
  if ( v7 < 0 )
  {
    *a4 = 0;
    v10 = RtlNtStatusToDosError(v7);
    RtlSetLastWin32Error(v10);
  }
  else
  {
    *a4 = v14;
  }
  return v8 >= 0;
}
