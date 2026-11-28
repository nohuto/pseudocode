/*
 * XREFs of ??$ActivationResult@AEAJPEBGPEAD@Execute@LauncherDesktopProvider@@QEAAXAEAJ$$QEAPEBG$$QEAPEAD@Z @ 0x18004B8E0
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18004B0D0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C5F0 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18004BA4C (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall LauncherDesktopProvider::Execute::ActivationResult<long &,unsigned short const *,char *>(
        LauncherDesktopProvider::Execute *this,
        HRESULT *ActivationHresult,
        const wchar_t **ContractId,
        const char **CorrelationVector)
{
  LauncherDesktopProvider *v8; // rax
  int v9; // eax
  const wchar_t *v10; // rdx
  const _TlgProvider_t *v11; // r10
  int v12; // [rsp+30h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-78h] BYREF

  v8 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         (wil::details::static_lazy<LauncherDesktopProvider> *)this,
         (void (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( v8->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v8->m_providerHandle, 0x400000000000uLL) )
    {
      v9 = *ActivationHresult;
      v10 = *ContractId;
      _TlgData[2].Reserved = 0;
      v12 = v9;
      _TlgData[2].Ptr = (unsigned __int64)&v12;
      _TlgData[2].Size = 4;
      TlgCreateWsz(&_TlgData[3], v10);
      TlgCreateSz(&_TlgData[4], *CorrelationVector);
      TlgWrite(v11, &TlgEvent_59._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 5u, _TlgData);
    }
  }
}
