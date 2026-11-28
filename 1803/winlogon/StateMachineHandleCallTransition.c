/*
 * XREFs of StateMachineHandleCallTransition @ 0x14006819C
 * Callers:
 *     StateMachineRun @ 0x1400682A0 (StateMachineRun.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1400160E4 (WPP_SF_q.c)
 *     SignalManagerResetSignal @ 0x1400693E0 (SignalManagerResetSignal.c)
 */

__int64 __fastcall StateMachineHandleCallTransition(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 result; // rax
  __int64 (__fastcall *v10)(__int64); // rdx

  v7 = 3LL * a4;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * *(unsigned int *)(*(_QWORD *)(a3 + 40) + 12LL * a4 + 4));
  SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)a1);
  *(_DWORD *)(a1 + 12LL * *(unsigned int *)(a1 + 156) + 64) = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 4 * v7 + 4);
  *(_DWORD *)(a1 + 12 * ((unsigned int)(*(_DWORD *)(a1 + 156))++ + 5LL)) = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 4 * v7);
  if ( *(_DWORD *)(a1 + 156) == 8 )
    *(_DWORD *)(a1 + 156) = 0;
  result = *(_QWORD *)(v8 + 8);
  if ( result )
  {
    v10 = *(__int64 (__fastcall **)(__int64))(v8 + 8);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids,
        a2);
      v10 = *(__int64 (__fastcall **)(__int64))(v8 + 8);
    }
    return v10(a2);
  }
  return result;
}
