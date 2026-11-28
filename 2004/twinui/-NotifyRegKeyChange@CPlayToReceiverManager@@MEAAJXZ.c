/*
 * XREFs of ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180328510
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800451D8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800B3FEC (-_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1800B4064 (-_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x180328CFC (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x180328DA0 (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToReceiverManager::NotifyRegKeyChange(CPlayToReceiverManager *this)
{
  __int64 v2; // rdx
  CPlayToReceiverManager *v3; // rcx
  bool v4; // bl
  unsigned int DefaultAutoValue; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  DefaultAutoValue = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\PlayToReceiver",
         (const WCHAR *)L"AutoEnabled",
         &DefaultAutoValue) < 0 )
    DefaultAutoValue = CPlayToReceiverManager::_GetDefaultAutoValue(v3, v2);
  v4 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", &v7) >= 0 )
    v4 = v7 == 0;
  if ( !DefaultAutoValue || v4 || IsOS(0x1Du) )
    CPlayToReceiverManager::_StopLauncher(this);
  else
    CPlayToReceiverManager::_StartLauncher(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  return 0LL;
}
