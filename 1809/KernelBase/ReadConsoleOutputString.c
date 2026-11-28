/*
 * XREFs of ReadConsoleOutputString @ 0x1800F51A0
 * Callers:
 *     ReadConsoleOutputAttribute @ 0x1800F5100 (ReadConsoleOutputAttribute.c)
 *     ReadConsoleOutputCharacterA @ 0x1800F5140 (ReadConsoleOutputCharacterA.c)
 *     ReadConsoleOutputCharacterW @ 0x1800F5170 (ReadConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18001C3D4 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall ReadConsoleOutputString(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  unsigned __int64 v7; // r10
  int v8; // eax
  ULONG v9; // eax
  unsigned int v11; // ebx
  NTSTATUS v12; // eax
  ULONG v13; // eax
  int v14; // [rsp+40h] [rbp-88h] BYREF
  __int64 v15; // [rsp+48h] [rbp-80h]
  _BYTE v16[8]; // [rsp+50h] [rbp-78h] BYREF
  int v17; // [rsp+58h] [rbp-70h]
  int v18; // [rsp+5Ch] [rbp-6Ch]
  int v19; // [rsp+60h] [rbp-68h]

  v18 = a5;
  v17 = a6;
  v7 = a4 * (unsigned __int64)a3;
  v8 = -1;
  if ( v7 <= 0xFFFFFFFF )
    v8 = a4 * a3;
  v14 = v8;
  if ( v7 <= 0xFFFFFFFF )
  {
    v11 = 0;
    v15 = a2;
    v12 = ConsoleCallServerWithBuffers(a1, (__int64)v16, 33554447LL, 12, 0LL, 0, (__int64)&v14, 1);
    *a7 = v19;
    if ( v12 >= 0 )
    {
      return 1;
    }
    else
    {
      v13 = RtlNtStatusToDosError(v12);
      RtlSetLastWin32Error(v13);
    }
    return v11;
  }
  else
  {
    v9 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v9);
    return 0LL;
  }
}
