/*
 * XREFs of ?UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180342FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180179534 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::UnsubscribeFromServices(
        CGlobalRudeWindowManager *this,
        struct IServiceProvider *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 112));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v3);
  v4 = SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 232));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4);
  v5 = SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 352));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD2,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v5);
  v6 = SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 472));
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD3,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 94);
  return 0LL;
}
