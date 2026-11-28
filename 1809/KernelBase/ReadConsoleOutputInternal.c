/*
 * XREFs of ReadConsoleOutputInternal @ 0x180086014
 * Callers:
 *     ReadConsoleOutputW @ 0x180085FF0 (ReadConsoleOutputW.c)
 *     ReadConsoleOutputA @ 0x1800F50D0 (ReadConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18001C3D4 (ConsoleCallServerWithBuffers.c)
 *     CopyRectangle @ 0x180086494 (CopyRectangle.c)
 */

_BOOL8 __fastcall ReadConsoleOutputInternal(__int64 a1, __int64 a2, int a3, unsigned int a4, __int16 *a5, char a6)
{
  __int16 v8; // r15
  int v9; // ecx
  __int16 v10; // r10
  __int16 v11; // r8
  __int16 v12; // r11
  __int16 v13; // dx
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  char *v16; // rsi
  NTSTATUS v17; // edi
  ULONG v19; // eax
  ULONG v20; // eax
  char v21; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-61h] BYREF
  PVOID P; // [rsp+58h] [rbp-59h]
  _BYTE v24[8]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v25; // [rsp+70h] [rbp-41h]
  char v26; // [rsp+78h] [rbp-39h]
  int v27; // [rsp+120h] [rbp+6Fh]
  __int16 v28; // [rsp+122h] [rbp+71h]

  v28 = HIWORD(a4);
  v8 = a4;
  v26 = a6;
  v9 = (__int16)a3 - (__int16)a4;
  v10 = *a5;
  v11 = a5[2] - *a5 + 1;
  if ( v11 > v9 )
    v11 = a3 - a4;
  v12 = a5[1];
  v13 = a5[3] - v12 + 1;
  v14 = HIWORD(a4);
  if ( v13 > SHIWORD(a3) - (__int16)v14 )
    v13 = HIWORD(a3) - v14;
  LOWORD(v25) = *a5;
  WORD1(v25) = v12;
  WORD2(v25) = v11 + v10 - 1;
  HIWORD(v25) = v13 + v12 - 1;
  v15 = 4 * v11 * v13;
  v22 = v15;
  if ( v15 <= 4 )
  {
    v16 = &v21;
    P = &v21;
  }
  else
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    v16 = (char *)P;
    if ( !P )
    {
      v19 = RtlNtStatusToDosError(-1073741801);
      RtlSetLastWin32Error(v19);
      return 0LL;
    }
  }
  v17 = ConsoleCallServerWithBuffers(a1, (__int64)v24, 33554451LL, 10, 0LL, 0, (__int64)&v22, 1);
  if ( v17 >= 0 )
  {
    if ( (__int16)v25 > SWORD2(v25) || SWORD1(v25) > SHIWORD(v25) )
    {
      v17 = -1073741808;
    }
    else
    {
      HIWORD(v27) = WORD1(v25) - a5[1] + v28;
      LOWORD(v27) = v25 - *a5 + v8;
      v17 = CopyRectangle(v16, a3, v27);
    }
  }
  if ( v16 != &v21 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v25;
  if ( v17 < 0 )
  {
    v20 = RtlNtStatusToDosError(v17);
    RtlSetLastWin32Error(v20);
  }
  return v17 >= 0;
}
