/*
 * XREFs of GetConsoleTitleInternal @ 0x180017594
 * Callers:
 *     GetConsoleTitleW @ 0x180017540 (GetConsoleTitleW.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180017778 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall GetConsoleTitleInternal(__int64 a1, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  __int64 v8[2]; // [rsp+50h] [rbp-88h] BYREF
  int v9; // [rsp+68h] [rbp-70h]
  __int16 v10; // [rsp+6Ch] [rbp-6Ch]

  *a5 = 0;
  if ( !a2 )
    return 0LL;
  v10 = 1;
  v8[1] = a1;
  LODWORD(v8[0]) = a2;
  v5 = ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, 8, 0LL, 0, (__int64)v8, 1);
  v6 = v5;
  if ( v5 < 0 )
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  else
    *a5 = v9;
  return v6;
}
