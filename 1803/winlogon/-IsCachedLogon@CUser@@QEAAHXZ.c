/*
 * XREFs of ?IsCachedLogon@CUser@@QEAAHXZ @ 0x140043EE8
 * Callers:
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140020394 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x1400459F8 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x1400463BC (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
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
