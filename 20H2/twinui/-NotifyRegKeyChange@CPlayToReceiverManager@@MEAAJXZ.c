/*
 * XREFs of ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180329060
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180045C90 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800B477C (-_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1800B47F4 (-_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x18032984C (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1803298F0 (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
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
