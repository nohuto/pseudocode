/*
 * XREFs of ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14000D8F8
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x14000F788 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     WinMain @ 0x140021520 (WinMain.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140047D34 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D130 (-WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076180 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x14000D984 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 */

__int64 __fastcall CGlobalStore::RegQueryWinlogonDWORD(CGlobalStore *this, LPCWSTR lpValueName, unsigned int a3)
{
  HKEY v4; // rcx
  __int64 result; // rax
  bool v8; // zf
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  v4 = (HKEY)*((_QWORD *)this + 22);
  Data = a3;
  if ( v4 || (CGlobalStore::FetchHKLMSoftwareWinlogon(this), v4 = (HKEY)*((_QWORD *)this + 22), result = Data, v4) )
  {
    cbData = 4;
    v8 = RegQueryValueExW(v4, lpValueName, 0LL, &Type, (LPBYTE)&Data, &cbData) == 0;
    result = Data;
    if ( v8 && Type != 4 )
      return a3;
  }
  return result;
}
