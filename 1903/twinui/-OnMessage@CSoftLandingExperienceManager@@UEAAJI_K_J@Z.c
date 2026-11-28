/*
 * XREFs of ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x180012590
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800125C0 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnMessage(
        CSoftLandingExperienceManager *this,
        unsigned int msg,
        CSoftLandingExperienceManager *wParam,
        __int64 lParam)
{
  CSoftLandingExperienceManager *v4; // rcx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !msg )
  {
    v4 = (CSoftLandingExperienceManager *)((char *)this - 56);
    if ( wParam == v4 )
    {
      v6 = CSoftLandingExperienceManager::OnTargetedMessage(
             v4,
             (CSoftLandingExperienceManager::TargetedMessageKind)(unsigned __int16)lParam,
             (unsigned __int16)wParam);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x153u,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v6);
    }
  }
  return 0LL;
}
