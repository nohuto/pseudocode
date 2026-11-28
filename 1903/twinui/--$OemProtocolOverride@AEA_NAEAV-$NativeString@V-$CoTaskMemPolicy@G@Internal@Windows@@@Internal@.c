/*
 * XREFs of ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365530
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18036C950 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18036D680 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036ED64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z @ 0x18036F324 (-get@-$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z.c)
 */

void __fastcall ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        ClickNoteLogTelemetry::LongPress *this,
        bool *IsProtocolOemOverridden,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *Protocol)
{
  ClickNoteLogging *v6; // rax
  wchar_t *pszStringData; // rdx
  const _TlgProvider_t *v8; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF

  v6 = wil::details::static_lazy<ClickNoteLogging>::get(
         (wil::details::static_lazy<ClickNoteLogging> *)this,
         lambda_88beadff021f35af0d50422f1c3b8308_::_lambda_invoker_cdecl_);
  if ( v6->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v6->m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      pszStringData = Protocol->_pszStringData;
      _TlgData[2].Ptr = (unsigned __int64)IsProtocolOemOverridden;
      _TlgData[2].Size = 1;
      TlgCreateWsz(&_TlgData[3], pszStringData);
      TlgWrite(v8, (char *)&TlgEvent_844._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 4u, _TlgData);
    }
  }
}
