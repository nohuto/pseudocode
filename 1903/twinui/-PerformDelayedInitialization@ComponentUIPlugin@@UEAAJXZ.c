/*
 * XREFs of ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x1801A1CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A1F4C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?_RecoverViews@ComponentUIPlugin@@AEAAJXZ @ 0x1801A427C (-_RecoverViews@ComponentUIPlugin@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIPlugin::PerformDelayedInitialization(
        ComponentUIPlugin *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService((bool)this, a2, a3);
  v4 = ComponentUIPlugin::_RecoverViews((ComponentUIPlugin *)((char *)this - 40));
  v5 = v4;
  if ( v4 >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)&this->_cs.cs_.LockSemaphore, 1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x212u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v4);
    return v5;
  }
}
