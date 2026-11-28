/*
 * XREFs of ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18009656C
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x180096684 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___::Run @ 0x180096D80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___--Run.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$?0$$V@RunActivity@PlayToReceiverManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18009631C (--$-0$$V@RunActivity@PlayToReceiverManagerTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x1800963B4 (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z.c)
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x180096468 (-_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x18009679C (-_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800967B4 (-_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180096C0C (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ??1?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180096C50 (--1-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x18038A544 (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToReceiverManager::_Run(
        CPlayToReceiverManager *this,
        wistd::integral_constant<char,0> a2,
        bool a3)
{
  bool v4; // bl
  CPlayToReceiverManager *v5; // rcx
  unsigned int DWORD; // edi
  unsigned int dwAutoStart; // [rsp+20h] [rbp-E0h] BYREF
  int policyValue[3]; // [rsp+24h] [rbp-DCh] BYREF
  PlayToReceiverManagerTelemetry::RunActivity activity; // [rsp+30h] [rbp-D0h] BYREF

  dwAutoStart = 0;
  v4 = 0;
  PlayToReceiverManagerTelemetry::RunActivity::RunActivity(&activity, a2, a3);
  DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &dwAutoStart);
  if ( DWORD == -2147024894 )
  {
    dwAutoStart = CPlayToReceiverManager::_GetDefaultAutoValue(v5);
    DWORD = 0;
  }
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", policyValue) >= 0 )
    v4 = policyValue[0] == 0;
  if ( dwAutoStart && !v4 && !IsOS(0x1Du) )
    CPlayToReceiverManager::_StartLauncher(this);
  CPlayToReceiverManager::_InitializeRegistryMonitor(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  PlayToReceiverManagerTelemetry::RunActivity::Stop(&activity, DWORD, dwAutoStart != 0, v4);
  activity.__vftable = (PlayToReceiverManagerTelemetry::RunActivity_vtbl *)PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return DWORD;
}
