/*
 * XREFs of ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x180039490
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800395E0 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x18003973C (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::PerformDelayedInitialization(CConnectedSearchShellService *this)
{
  const _GUID *v2; // rdx
  void *Ptr; // rcx
  void *v4; // rcx
  __int64 result; // rax
  HSTRING__ *hstr; // rsi
  volatile bool *p_fCommonInitialized; // rdi
  __int64 v8; // rcx
  Microsoft::WRL::Wrappers::HStringReference pguidDefaultProvider; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_ServiceInitStop);
  if ( SHGetDefaultConnectedIdentityProvider((_GUID *)&pguidDefaultProvider) < 0 )
    goto LABEL_10;
  Ptr = this->_srwCommonInit.SRWLock_.Ptr;
  if ( Ptr )
  {
    this->_srwCommonInit.SRWLock_.Ptr = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( GetIdentityProviderForConnectedUser((const _GUID *)&pguidDefaultProvider, v2, &this->_srwCommonInit.SRWLock_.Ptr) < 0
    || ((v4 = this->_srwCommonInit.SRWLock_.Ptr) == 0LL
      ? (result = 0LL)
      : (result = (*(__int64 (__fastcall **)(void *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache> *, __int64, _BYTE *))(*(_QWORD *)v4 + 72LL))(
                    v4,
                    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,
                    192LL,
                    &this->gapF0)),
        (int)result >= 0) )
  {
LABEL_10:
    pguidDefaultProvider.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &pguidDefaultProvider,
      RuntimeClass_Windows_Networking_Connectivity_NetworkInformation,
      0x33u,
      0x32u);
    hstr = pguidDefaultProvider.hstr_;
    p_fCommonInitialized = &this->_fCommonInitialized;
    v8 = *(_QWORD *)&this->_fCommonInitialized;
    if ( v8 )
    {
      *(_QWORD *)p_fCommonInitialized = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    result = RoGetActivationFactory(hstr, &GUID_5074f851_950d_4165_9c15_365619481eea, &this->_fCommonInitialized);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, Microsoft::WRL::ComPtr<CConnectedSearchTransport> *))(**(_QWORD **)p_fCommonInitialized + 96LL))(
               *(_QWORD *)p_fCommonInitialized,
               (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._spszCachedZeroInputUrl >> 64),
               &this->_spTransport);
  }
  return result;
}
