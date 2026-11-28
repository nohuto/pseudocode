/*
 * XREFs of ??$ActivationResult@AEAJAEAY0N@$$CBGPEAD@Execute@LauncherDesktopProvider@@QEAAXAEAJAEAY0N@$$CBG$$QEAPEAD@Z @ 0x18014A5A0
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014B8B0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18004BA4C (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall LauncherDesktopProvider::Execute::ActivationResult<long &,unsigned short const (&)[13],char *>(
        LauncherDesktopProvider::Execute *this,
        HRESULT *ActivationHresult,
        const unsigned __int16 (*CorrelationVector)[13],
        const char **a4)
{
  LauncherDesktopProvider *v7; // rax
  int v8; // eax
  const _TlgProvider_t *v9; // r10
  int v10; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-68h] BYREF

  v7 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         (wil::details::static_lazy<LauncherDesktopProvider> *)this,
         (void (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( v7->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
    {
      v8 = *ActivationHresult;
      _TlgData[2].Reserved = 0;
      v10 = v8;
      _TlgData[2].Ptr = (unsigned __int64)&v10;
      _TlgData[2].Size = 4;
      TlgCreateWsz(&_TlgData[3], L"Windows.File");
      TlgCreateSz(&_TlgData[4], *a4);
      TlgWrite(v9, (char *)&TlgEvent_59._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 5u, _TlgData);
    }
  }
}
