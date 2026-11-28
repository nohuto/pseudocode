/*
 * XREFs of ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140004BF4 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140027A48 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140082ED4 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x140084A78 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x1400857BC (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 */

unsigned int __fastcall WLGeneric_SequentialUnlockPrompt_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  int v3; // esi
  int IsBoundToConsole; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 364LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 136LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 364LL) = 0;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
    && !v3
    && (unsigned __int8)IsDifferentUserLoggedOn(
                          *(_QWORD *)(*(_QWORD *)(v1 + 32) + 160LL),
                          *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
                          *(unsigned int *)(*(_QWORD *)(v1 + 32) + 520LL)) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    }
    IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    if ( ShouldLogoffOtherUsers(IsBoundToConsole != 0, *(struct CUser **)(v1 + 32)) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 138LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
      v6 = 0;
      ForceLogoffOtherUsers(
        *(_QWORD *)(*(_QWORD *)(v1 + 32) + 160LL),
        *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
        *(unsigned int *)(*(_QWORD *)(v1 + 32) + 520LL),
        &v6);
      if ( v6 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 92LL) = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 139LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
        }
      }
    }
    else
    {
      v2 = 1;
    }
  }
  return WlStateMachineSetSignal(v2, 0LL);
}
