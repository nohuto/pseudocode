/*
 * XREFs of ReadConsoleOutputInternal @ 0x180086E14
 * Callers:
 *     ReadConsoleOutputW @ 0x180086DF0 (ReadConsoleOutputW.c)
 *     ReadConsoleOutputA @ 0x1800F2B70 (ReadConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180014C84 (ConsoleCallServerGeneric.c)
 *     CopyRectangle @ 0x1800872A4 (CopyRectangle.c)
 */

_BOOL8 __fastcall ReadConsoleOutputInternal(__int64 a1, __int64 a2, int a3, unsigned int a4, __int16 *a5, char a6)
{
  __int16 v8; // r14
  int v9; // ecx
  __int16 v10; // r10
  __int16 v11; // r8
  __int16 v12; // r11
  __int16 v13; // dx
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  int v16; // edi
  ULONG v18; // eax
  ULONG v19; // eax
  char v20; // [rsp+58h] [rbp-69h] BYREF
  __int64 v21; // [rsp+60h] [rbp-61h] BYREF
  PVOID P; // [rsp+68h] [rbp-59h]
  int v23; // [rsp+78h] [rbp-49h] BYREF
  __int64 v24; // [rsp+80h] [rbp-41h]
  char v25; // [rsp+88h] [rbp-39h]
  int v26; // [rsp+130h] [rbp+6Fh]
  __int16 v27; // [rsp+132h] [rbp+71h]

  v27 = HIWORD(a4);
  v8 = a4;
  v25 = a6;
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
  LOWORD(v24) = *a5;
  WORD1(v24) = v12;
  WORD2(v24) = v11 + v10 - 1;
  HIWORD(v24) = v13 + v12 - 1;
  v15 = 4 * v11 * v13;
  LODWORD(v21) = v15;
  if ( v15 <= 4 )
  {
    P = &v20;
  }
  else
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    if ( !P )
    {
      v18 = RtlNtStatusToDosError(-1073741801);
      RtlSetLastWin32Error(v18);
      return 0LL;
    }
  }
  v16 = ConsoleCallServerGeneric(
          NtCurrentPeb()->ProcessParameters->ConsoleHandle,
          a1,
          &v23,
          33554451,
          10,
          0LL,
          0,
          &v21,
          1u);
  if ( v16 >= 0 )
  {
    if ( (__int16)v24 > SWORD2(v24) || SWORD1(v24) > SHIWORD(v24) )
    {
      v16 = -1073741808;
    }
    else
    {
      HIWORD(v26) = WORD1(v24) - a5[1] + v27;
      LOWORD(v26) = v24 - *a5 + v8;
      v16 = CopyRectangle(P, a3, v26);
    }
  }
  if ( P != &v20 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v24;
  if ( v16 < 0 )
  {
    v19 = RtlNtStatusToDosError(v16);
    RtlSetLastWin32Error(v19);
  }
  return v16 >= 0;
}
