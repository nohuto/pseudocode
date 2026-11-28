/*
 * XREFs of ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z @ 0x1803502B0
 * Callers:
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x180353048 (-_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18015F07C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

__int64 __fastcall CAppInstanceView::SetAppLaunchModeAndStartLocationPath(
        CAppInstanceView *this,
        HOSTED_APP_LAUNCH_MODE mode,
        const wchar_t *pszPath)
{
  unsigned int v3; // ebx
  Microsoft::WRL::WeakRef *p_wpHostedViewEventSink; // rcx

  LODWORD(this->_spBridge.ptr_) = mode;
  v3 = 0;
  p_wpHostedViewEventSink = &this->_wpHostedViewEventSink;
  if ( pszPath )
    return (unsigned int)Windows::Internal::String::_InitializeHelper(
                           (Windows::Internal::String *)p_wpHostedViewEventSink,
                           pszPath);
  else
    Windows::Internal::String::Release((Windows::Internal::String *)p_wpHostedViewEventSink);
  return v3;
}
