/*
 * XREFs of ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180018CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x18001488C (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180018AA0 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180019998 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WppCleanupUm @ 0x18001CD38 (WppCleanupUm.c)
 */

void __fastcall CServiceModule::ServiceStopCallback(void *a1)
{
  HANDLE v1; // rbx

  v1 = WaitHandle;
  CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
  CServiceModule::Stop((CServiceModule *)&_Module);
  CServiceModule::Destroy((CServiceModule *)&_Module);
  WppCleanupUm();
  if ( !UnregisterWaitEx(v1, 0LL)
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      134LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::ServiceStopCallback");
  }
}
