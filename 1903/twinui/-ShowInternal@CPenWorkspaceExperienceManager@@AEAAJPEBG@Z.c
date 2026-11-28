/*
 * XREFs of ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18021BFF0
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800BB600 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218B50 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18021B3C8 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18021BD08 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowInternal(
        CPenWorkspaceExperienceManager *this,
        wchar_t *launchArgs)
{
  const _TlgProvider_t *v4; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  if ( wil::details::static_lazy<SingleViewExperienceLogging>::get(
         (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    TlgCreateWsz(&_TlgData[2], launchArgs);
    TlgWrite(v4, (char *)&TlgEvent_257._TlgChannel, 0LL, 0LL, 3u, _TlgData);
  }
  if ( this->_appState == Opening
    && (int)((double)(clock() - this->m_lastShowTimeKeeper.m_startTime) / 1000.0 * 1000.0) < 2000 )
  {
    return 0LL;
  }
  if ( this->_viewExperience._viewState == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(this, launchArgs);
  return CPenWorkspaceExperienceManager::Show(this, launchArgs);
}
