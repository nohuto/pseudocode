/*
 * XREFs of ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x1801A05A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A079C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?_RecoverViews@ComponentUIPlugin@@AEAAJXZ @ 0x1801A2ACC (-_RecoverViews@ComponentUIPlugin@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIPlugin::PerformDelayedInitialization(ComponentUIPlugin *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService();
  v2 = ComponentUIPlugin::_RecoverViews((ComponentUIPlugin *)((char *)this - 40));
  v3 = v2;
  if ( v2 >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)this + 50, 1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x212,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
