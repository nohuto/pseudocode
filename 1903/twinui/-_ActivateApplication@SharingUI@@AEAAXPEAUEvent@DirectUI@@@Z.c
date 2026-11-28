/*
 * XREFs of ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE468
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18038924C (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180389654 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     WPP_SF_q @ 0x180396B18 (WPP_SF_q.c)
 *     ?_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z @ 0x1803B0B7C (-_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z.c)
 *     WPP_SF_qsSSS @ 0x1803B1780 (WPP_SF_qsSSS.c)
 */

void __fastcall SharingUI::_ActivateApplication(SharingUI *this, DirectUI::Event *pEvent)
{
  __int64 v3; // rbx
  wchar_t *pszAcId; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v7; // rbx
  const wchar_t *v8; // rax
  const _GUID *v9; // r8
  const char *v10; // rcx
  SHARING_ACTIVATION_INFO sharingActivationInfo; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> spExtReg; // [rsp+C8h] [rbp+6Fh] BYREF
  Windows::Internal::String strAcId; // [rsp+D0h] [rbp+77h] BYREF
  Windows::Internal::String strPackageId; // [rsp+D8h] [rbp+7Fh] BYREF

  pEvent->fHandled = 1;
  v3 = *(_QWORD *)&pEvent[1].fUIAHandled;
  spExtReg.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtReg);
  if ( (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> *))(*(_QWORD *)v3 + 24LL))(
         v3,
         &spExtReg) < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x11u, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, this);
    }
  }
  else
  {
    strPackageId._hstring = 0LL;
    if ( spExtReg.ptr_->get_PackageId(spExtReg.ptr_, (HSTRING__ **)&strPackageId) < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, this);
      }
    }
    else
    {
      strAcId._hstring = 0LL;
      if ( spExtReg.ptr_->get_ActivatableClassId(spExtReg.ptr_, (HSTRING__ **)&strAcId) < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, this);
        }
      }
      else
      {
        memset_0((void *)&sharingActivationInfo, 0, sizeof(sharingActivationInfo));
        pszAcId = (wchar_t *)WindowsGetStringRawBuffer(strAcId._hstring, 0LL);
        StringRawBuffer = WindowsGetStringRawBuffer(strPackageId._hstring, 0LL);
        if ( (int)CreateSharingActivationInfo(
                    0LL,
                    this->_uxSurface,
                    (const wchar_t *)pEvent[1].peTarget,
                    StringRawBuffer,
                    pszAcId,
                    0,
                    &this->_itemDescriptor,
                    &sharingActivationInfo) < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
          {
            v7 = WindowsGetStringRawBuffer(strAcId._hstring, 0LL);
            v8 = WindowsGetStringRawBuffer(strPackageId._hstring, 0LL);
            if ( this->_uxSurface == SUS_SHARE )
            {
              v10 = "SUS_SHARE";
            }
            else if ( this->_uxSurface == SUS_DEVICES )
            {
              v10 = "SUS_DEVICES";
            }
            else
            {
              v10 = "SUS_UNINITIALIZED";
            }
            WPP_SF_qsSSS(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              LOWORD(this->_uxSurface) - 1,
              v9,
              this,
              v10,
              (const wchar_t *)pEvent[1].peTarget,
              v8,
              v7);
          }
        }
        else
        {
          this->_spSharingPlatform.ptr_->InvokeTarget(this->_spSharingPlatform.ptr_, &sharingActivationInfo);
          SharingUI::_SqmSetTargetInfo(this, pEvent, (const wchar_t *)pEvent[1].peTarget, ShareSqmTargetType_None);
        }
        FreeSharingActivationInfo(&sharingActivationInfo);
      }
      if ( strAcId._hstring )
        WindowsDeleteString(strAcId._hstring);
    }
    if ( strPackageId._hstring )
      WindowsDeleteString(strPackageId._hstring);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtReg);
}
