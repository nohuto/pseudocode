/*
 * XREFs of ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x1803584D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800AA7B0 (-_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1800AA828 (-_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x180358EB8 (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x180358F58 (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToReceiverManager::NotifyRegKeyChange(CPlayToReceiverManager *this)
{
  wil::ReportingKind v2; // edx
  CPlayToReceiverManager *v3; // rcx
  unsigned __int64 v4; // r8
  bool v5; // bl
  unsigned int dwAutoStart; // [rsp+38h] [rbp+10h] BYREF
  int policyValue; // [rsp+40h] [rbp+18h] BYREF

  dwAutoStart = 0;
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &dwAutoStart) < 0 )
    dwAutoStart = CPlayToReceiverManager::_GetDefaultAutoValue(v3, v2, v4);
  v5 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", &policyValue) >= 0 )
    v5 = policyValue == 0;
  if ( !dwAutoStart || v5 || IsOS(0x1Du) )
    CPlayToReceiverManager::_StopLauncher(this);
  else
    CPlayToReceiverManager::_StartLauncher(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  return 0LL;
}
