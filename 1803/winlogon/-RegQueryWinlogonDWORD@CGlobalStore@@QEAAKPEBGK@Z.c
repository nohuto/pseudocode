/*
 * XREFs of ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400133BC
 * Callers:
 *     ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019840 (-WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400288D0 (-WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140030A38 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14004511C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140050A08 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x1400127E4 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 */

__int64 __fastcall CGlobalStore::RegQueryWinlogonDWORD(CGlobalStore *this, LPCWSTR lpValueName, unsigned int a3)
{
  HKEY v4; // rcx
  __int64 result; // rax
  bool v8; // zf
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  v4 = (HKEY)*((_QWORD *)this + 15);
  Data = a3;
  if ( v4 || (CGlobalStore::FetchHKLMSoftwareWinlogon(this), v4 = (HKEY)*((_QWORD *)this + 15), result = Data, v4) )
  {
    cbData = 4;
    v8 = RegQueryValueExW(v4, lpValueName, 0LL, &Type, (LPBYTE)&Data, &cbData) == 0;
    result = Data;
    if ( v8 && Type != 4 )
      return a3;
  }
  return result;
}
