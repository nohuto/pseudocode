/*
 * XREFs of WriteConsoleOutputInternal @ 0x180078680
 * Callers:
 *     WriteConsoleOutputW @ 0x180078660 (WriteConsoleOutputW.c)
 *     WriteConsoleOutputA @ 0x1800BCC10 (WriteConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180008CE8 (ConsoleCallServerGeneric.c)
 *     CopyRectangle @ 0x180078884 (CopyRectangle.c)
 */

__int64 __fastcall WriteConsoleOutputInternal(__int64 a1, void *a2, int a3, unsigned int a4, __int16 *a5, char a6)
{
  int v8; // ecx
  __int16 v9; // r8
  __int16 v10; // si
  __int16 v11; // dx
  __int16 v12; // r14
  unsigned int v13; // r9d
  unsigned int v14; // r15d
  unsigned int v15; // ecx
  int v16; // ebx
  NTSTATUS v18; // ecx
  ULONG v19; // eax
  ULONG v20; // eax
  char v21; // [rsp+58h] [rbp-79h] BYREF
  __int64 v22; // [rsp+60h] [rbp-71h] BYREF
  PVOID P; // [rsp+68h] [rbp-69h]
  int v24; // [rsp+78h] [rbp-59h] BYREF
  __int64 v25; // [rsp+80h] [rbp-51h]
  char v26; // [rsp+88h] [rbp-49h]
  int v28; // [rsp+150h] [rbp+7Fh]

  v26 = a6;
  v8 = (__int16)a3;
  v9 = *a5;
  v10 = a5[2] - *a5 + 1;
  LOWORD(v28) = v10;
  if ( v10 > v8 - (__int16)a4 )
  {
    v10 = a3 - a4;
    LOWORD(v28) = a3 - a4;
  }
  v11 = a5[1];
  v12 = a5[3] - v11 + 1;
  v13 = HIWORD(a4);
  HIWORD(v28) = v12;
  if ( v12 > SHIWORD(a3) - (__int16)v13 )
  {
    v12 = HIWORD(a3) - v13;
    HIWORD(v28) = HIWORD(a3) - v13;
  }
  v14 = 0;
  if ( v10 <= 0 || v12 <= 0 )
  {
    v18 = -1073741811;
    goto LABEL_18;
  }
  LOWORD(v25) = *a5;
  WORD1(v25) = v11;
  WORD2(v25) = v10 + v9 - 1;
  HIWORD(v25) = v12 + v11 - 1;
  v15 = 4 * v10 * v12;
  LODWORD(v22) = v15;
  if ( v15 <= 4 )
  {
    P = &v21;
    goto LABEL_9;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  if ( !P )
  {
    v18 = -1073741801;
LABEL_18:
    v20 = RtlNtStatusToDosError(v18);
    RtlSetLastWin32Error(v20);
    return 0LL;
  }
LABEL_9:
  CopyRectangle(a2, v28, 0);
  v16 = ConsoleCallServerGeneric(
          NtCurrentPeb()->ProcessParameters->ConsoleHandle,
          a1,
          &v24,
          33554449,
          10,
          &v22,
          1u,
          0LL,
          0);
  if ( P != &v21 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v25;
  if ( v16 < 0 )
  {
    v19 = RtlNtStatusToDosError(v16);
    RtlSetLastWin32Error(v19);
  }
  else
  {
    return 1;
  }
  return v14;
}
