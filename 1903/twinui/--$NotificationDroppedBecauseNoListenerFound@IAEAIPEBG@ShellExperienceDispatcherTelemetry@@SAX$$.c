/*
 * XREFs of ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x180112088
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800744A0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18006997C (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
        wil::details::static_lazy<ShellExperienceDispatcherLogging> *viewState,
        unsigned int *viewId,
        const wchar_t **appId)
{
  const wchar_t *v6; // rdx
  const _TlgProvider_t *v7; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+30h] [rbp-68h] BYREF

  if ( wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
         viewState,
         (void (__fastcall *)())lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    v6 = *appId;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    _TlgData[2].Ptr = (unsigned __int64)viewState;
    _TlgData[3].Ptr = (unsigned __int64)viewId;
    TlgCreateWsz(&_TlgData[4], v6);
    TlgWrite(v7, (char *)&TlgEvent_2._TlgChannel, 0LL, 0LL, 5u, _TlgData);
  }
}
