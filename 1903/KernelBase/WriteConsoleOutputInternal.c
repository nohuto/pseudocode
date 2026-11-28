/*
 * XREFs of WriteConsoleOutputInternal @ 0x1800867A4
 * Callers:
 *     WriteConsoleOutputW @ 0x180086780 (WriteConsoleOutputW.c)
 *     WriteConsoleOutputA @ 0x1800F3430 (WriteConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180014C94 (ConsoleCallServerGeneric.c)
 *     CopyRectangle @ 0x1800869C4 (CopyRectangle.c)
 */

_BOOL8 __fastcall WriteConsoleOutputInternal(__int64 a1, void *a2, int a3, unsigned int a4, __int16 *a5, int a6)
{
  int v8; // ecx
  __int16 v9; // r8
  __int16 v10; // si
  __int16 v11; // dx
  __int16 v12; // r14
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  char *v15; // r15
  NTSTATUS v16; // ebx
  NTSTATUS v17; // eax
  NTSTATUS v19; // ecx
  ULONG v20; // eax
  ULONG v21; // eax
  char v22; // [rsp+58h] [rbp-79h] BYREF
  __int64 v23; // [rsp+60h] [rbp-71h] BYREF
  PVOID P; // [rsp+68h] [rbp-69h]
  int v25; // [rsp+78h] [rbp-59h] BYREF
  __int64 v26; // [rsp+80h] [rbp-51h]
  char v27; // [rsp+88h] [rbp-49h]

  v27 = a6;
  v8 = (__int16)a3;
  v9 = *a5;
  v10 = a5[2] - *a5 + 1;
  LOWORD(a6) = v10;
  if ( v10 > v8 - (__int16)a4 )
  {
    v10 = a3 - a4;
    LOWORD(a6) = a3 - a4;
  }
  v11 = a5[1];
  v12 = a5[3] - v11 + 1;
  v13 = HIWORD(a4);
  HIWORD(a6) = v12;
  if ( v12 > SHIWORD(a3) - (__int16)v13 )
  {
    v12 = HIWORD(a3) - v13;
    HIWORD(a6) = HIWORD(a3) - v13;
  }
  if ( v10 <= 0 || v12 <= 0 )
  {
    v19 = -1073741811;
    goto LABEL_19;
  }
  LOWORD(v26) = *a5;
  WORD1(v26) = v11;
  WORD2(v26) = v10 + v9 - 1;
  HIWORD(v26) = v12 + v11 - 1;
  v14 = 4 * v10 * v12;
  LODWORD(v23) = v14;
  if ( v14 <= 4 )
  {
    v15 = &v22;
    P = &v22;
    goto LABEL_9;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  v15 = (char *)P;
  if ( !P )
  {
    v19 = -1073741801;
LABEL_19:
    v21 = RtlNtStatusToDosError(v19);
    RtlSetLastWin32Error(v21);
    return 0LL;
  }
LABEL_9:
  v16 = CopyRectangle(a2, a6, 0);
  if ( v16 >= 0 )
  {
    v17 = ConsoleCallServerGeneric(
            NtCurrentPeb()->ProcessParameters->ConsoleHandle,
            a1,
            &v25,
            33554449,
            10,
            &v23,
            1u,
            0LL,
            0);
    v15 = (char *)P;
    v16 = v17;
  }
  if ( v15 != &v22 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v26;
  if ( v16 < 0 )
  {
    v20 = RtlNtStatusToDosError(v16);
    RtlSetLastWin32Error(v20);
  }
  return v16 >= 0;
}
