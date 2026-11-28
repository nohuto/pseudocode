/*
 * XREFs of ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140012A5C
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140010B20 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001B11C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     WinMain @ 0x140020900 (WinMain.c)
 *     ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140055950 (-WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005B700 (-WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalStore::RegQueryWinlogonDWORD(CGlobalStore *this, const WCHAR *a2, unsigned int a3)
{
  bool v3; // zf
  HKEY v7; // rcx
  unsigned int v9; // eax
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+20h] BYREF
  unsigned int Data; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  v3 = *((_QWORD *)this + 15) == 0LL;
  Data = a3;
  if ( v3 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x20019u,
            &hKey) )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 15, (signed __int64)hKey, 0LL) )
        RegCloseKey(hKey);
    }
  }
  v7 = (HKEY)*((_QWORD *)this + 15);
  if ( v7 )
  {
    cbData = 4;
    if ( !RegQueryValueExW(v7, a2, 0LL, &Type, (LPBYTE)&Data, &cbData) )
    {
      v9 = Data;
      if ( Type != 4 )
        return a3;
      return v9;
    }
  }
  return Data;
}
