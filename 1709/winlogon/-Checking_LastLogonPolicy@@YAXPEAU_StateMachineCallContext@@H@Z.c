/*
 * XREFs of ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x14000784C
 * Callers:
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140007890 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14005AE40 (-WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140006944 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x1400643D8 (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall Checking_LastLogonPolicy(struct _StateMachineCallContext *a1, int a2)
{
  CMachine **v2; // rcx
  CUser *v3; // rbx
  unsigned int v4; // ecx

  v2 = (CMachine **)*((_QWORD *)a1 + 1);
  if ( a2 )
    v3 = v2[4];
  else
    v3 = v2[3];
  if ( (unsigned int)CMachine::GetLastLogonInfoPolicy(v2[1], 1) == 1 )
  {
    if ( !(unsigned int)CUser::IsCachedLogon(v3) )
    {
      v4 = 0;
      goto LABEL_5;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
  }
  v4 = 1;
LABEL_5:
  WlStateMachineSetSignal(v4, 0LL);
}
