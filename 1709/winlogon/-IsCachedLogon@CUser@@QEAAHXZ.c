/*
 * XREFs of ?IsCachedLogon@CUser@@QEAAHXZ @ 0x1400643D8
 * Callers:
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x14000784C (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D070 (-WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14001897C (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140064E64 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CUser::IsCachedLogon(CUser *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 29);
  result = 0;
  if ( v1 )
    return (*(_DWORD *)(v1 + 152) & 0x4004) == 4;
  return result;
}
