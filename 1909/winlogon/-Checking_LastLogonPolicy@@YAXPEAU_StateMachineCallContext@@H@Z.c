/*
 * XREFs of ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140030DD0
 * Callers:
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140005320 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140030D90 (-WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400754E0 (-WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D2E0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002A1E0 (SignalManagerSetSignal.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x14007F3B0 (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall Checking_LastLogonPolicy(struct _StateMachineCallContext *a1, int a2)
{
  _QWORD *v2; // rax
  CUser *v3; // rbx
  BYTE *v4; // rdi
  int v5; // eax

  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( a2 )
    v3 = (CUser *)v2[5];
  else
    v3 = (CUser *)v2[4];
  v4 = (BYTE *)(v2[1] + 88LL);
  v5 = *(_DWORD *)v4;
  if ( *(_DWORD *)v4 == -1 )
  {
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisplayLastLogonInfo",
      0,
      v4);
    v5 = *(_DWORD *)v4;
  }
  if ( v5 == 1 )
  {
    if ( !(unsigned int)CUser::IsCachedLogon(v3) )
    {
      WlStateMachineSetSignal(0LL, 0LL);
      return;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
  }
  if ( qword_1400C1B80 )
    SignalManagerSetSignal(
      *(PRTL_CRITICAL_SECTION *)qword_1400C1B80,
      1u,
      *(_QWORD *)(*(_QWORD *)(qword_1400C1B80 + 32) + 8LL),
      0LL);
}
