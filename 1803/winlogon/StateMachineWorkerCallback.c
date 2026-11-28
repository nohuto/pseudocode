/*
 * XREFs of StateMachineWorkerCallback @ 0x140068B40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1400160E4 (WPP_SF_q.c)
 */

void __fastcall StateMachineWorkerCallback(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_WORK a3)
{
  CMachine *v4; // rcx
  int v5; // eax
  void *v6; // rcx
  DWORD LastError; // eax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, a2);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 5u )
      WPP_SF_q(*((_QWORD *)v4 + 2), 0xBu, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, a2);
  }
  v5 = (*(__int64 (__fastcall **)(char *, char *, PTP_WORK))(*((_QWORD *)a2 + 2) + 16LL))(a2 + 32, a2, a3);
  v6 = (void *)*((_QWORD *)a2 + 1);
  *((_DWORD *)a2 + 6) = v5;
  if ( !SetEvent(v6)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids,
      LastError);
  }
}
