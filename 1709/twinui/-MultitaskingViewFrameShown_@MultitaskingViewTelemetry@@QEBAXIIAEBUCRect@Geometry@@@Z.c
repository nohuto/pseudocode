/*
 * XREFs of ?MultitaskingViewFrameShown_@MultitaskingViewTelemetry@@QEBAXIIAEBUCRect@Geometry@@@Z @ 0x1800E5834
 * Callers:
 *     ??$MultitaskingViewFrameShown@AEAIAEAIAEAUCRect@Geometry@@@MultitaskingViewTelemetry@@SAXAEAI0AEAUCRect@Geometry@@@Z @ 0x1800E565C (--$MultitaskingViewFrameShown@AEAIAEAIAEAUCRect@Geometry@@@MultitaskingViewTelemetry@@SAXAEAI0AE.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall MultitaskingViewTelemetry::MultitaskingViewFrameShown_(
        MultitaskingViewTelemetry *this,
        unsigned int numberOfSwitchItems,
        unsigned int numberOfVirtualDesktopItems,
        const Geometry::CRect *rcFrame)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v6; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+30h] [rbp-41h] BYREF
  __int64 v8; // [rsp+B0h] [rbp+3Fh]
  unsigned int v9; // [rsp+E0h] [rbp+6Fh] BYREF
  unsigned int v10; // [rsp+E8h] [rbp+77h] BYREF

  v10 = numberOfVirtualDesktopItems;
  v9 = numberOfSwitchItems;
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[3].Ptr = 4LL;
      *(_QWORD *)&_TlgData[2].Size = &v9;
      *(_QWORD *)&_TlgData[3].Size = &v10;
      *(_QWORD *)&_TlgData[5].Size = &rcFrame->top;
      *(_QWORD *)&_TlgData[6].Size = &rcFrame->right;
      *(_QWORD *)&_TlgData[7].Size = &rcFrame->bottom;
      _TlgData[4].Ptr = 4LL;
      *(_QWORD *)&_TlgData[4].Size = rcFrame;
      _TlgData[5].Ptr = 4LL;
      _TlgData[6].Ptr = 4LL;
      _TlgData[7].Ptr = 4LL;
      v8 = 4LL;
      TlgWrite(
        v6,
        (char *)&`MultitaskingViewTelemetry::MultitaskingViewFrameShown_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        8u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
}
