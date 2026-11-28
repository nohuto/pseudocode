/*
 * XREFs of ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140076BB0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D2E0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 __fastcall CMachine::GetLastLogonInfoPolicy(BYTE *this, int a2)
{
  unsigned int *v2; // rbx
  __int64 result; // rax

  v2 = (unsigned int *)(this + 88);
  result = *((unsigned int *)this + 22);
  if ( (_DWORD)result == -1 || !a2 )
  {
    CMachine::RegQueryDWORD(
      (CMachine *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisplayLastLogonInfo",
      0,
      this + 88);
    return *v2;
  }
  return result;
}
