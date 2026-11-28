/*
 * XREFs of ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140029E30
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140020394 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14002A2C8 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 __fastcall CMachine::GetLastLogonInfoPolicy(CMachine *this, int a2)
{
  unsigned int *v2; // rbx
  __int64 result; // rax

  v2 = (unsigned int *)((char *)this + 88);
  result = *((unsigned int *)this + 22);
  if ( (_DWORD)result == -1 || !a2 )
  {
    CMachine::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisplayLastLogonInfo",
      0,
      (unsigned int *)this + 22);
    return *v2;
  }
  return result;
}
