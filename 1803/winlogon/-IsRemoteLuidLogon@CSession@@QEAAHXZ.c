/*
 * XREFs of ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140017414
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018520 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026990 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 */

__int64 __fastcall CSession::IsRemoteLuidLogon(CSession *this)
{
  int IsBoundToConsole; // eax
  unsigned int v3; // edx

  IsBoundToConsole = CSession::IsBoundToConsole(this);
  v3 = 0;
  if ( !IsBoundToConsole )
    return *((_DWORD *)this + 75) != 0;
  return v3;
}
