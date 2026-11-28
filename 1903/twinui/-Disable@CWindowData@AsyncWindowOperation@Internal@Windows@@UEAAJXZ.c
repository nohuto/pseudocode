/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1801589A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z @ 0x180163CC8 (-_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804322D4 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180432B68 (-IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Disable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  int IsHostedWindow; // esi
  char v3; // r14
  const _GUID *v4; // rdx
  Microsoft::WRL::WeakRef *v5; // rax
  bool v6; // al
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> fIsHosted; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationViewInternal> spViewInternal; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::WeakRef wpViewInternal; // [rsp+70h] [rbp+40h] BYREF
  IUnknown *ptr; // [rsp+78h] [rbp+48h] BYREF

  if ( IsWindow(*(HWND *)&this->gap38) )
  {
    IsHostedWindow = 0;
    if ( !BYTE4(this->_hwndOwner) )
    {
      v3 = (__int64)this->_hwndOwner & 1;
      if ( ((__int64)this->_hwndOwner & 4) != 0 )
        goto LABEL_8;
      IsHostedWindow = CallerIdentity::IsHostedWindow(*(HWND__ **)&this->gap38, (int *)&fIsHosted);
      if ( IsHostedWindow >= 0 )
      {
        if ( LODWORD(fIsHosted.ptr_) )
          IsHostedWindow = -2147467259;
        if ( IsHostedWindow >= 0 )
        {
LABEL_8:
          spViewInternal.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spViewInternal);
          if ( CallerIdentity::GetCoreApplicationViewForWindow(
                 *(HWND__ **)&this->gap38,
                 v4,
                 (void **)&spViewInternal.ptr_) >= 0
            && spViewInternal.ptr_->add_ModeCancelRequested(
                 spViewInternal.ptr_,
                 (Windows::Foundation::IEventHandler<IInspectable *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._modeCancelEventToken >> 64)),
                 (EventRegistrationToken *)&this->_wpOperation) >= 0 )
          {
            wpViewInternal.ptr_ = 0LL;
            fIsHosted.ptr_ = &wpViewInternal;
            v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&fIsHosted);
            if ( (int)Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                        (CDataTransferBrokerCallbacks *)spViewInternal.ptr_,
                        v5) >= 0 )
            {
              LODWORD(fIsHosted.ptr_) = 2;
              ptr = wpViewInternal.ptr_;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_options);
              Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (CMarshaledInterface::CMarshalStream **)&this->_options,
                &GUID_00000037_0000_0000_c000_000000000046,
                &ptr,
                (MARSHAL_KIND *)&fIsHosted);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpViewInternal);
          }
          if ( Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(*(HWND__ **)&this->gap38)
            || v3 && !(unsigned int)IsImmersiveWindow(*(_QWORD *)&this->gap38) )
          {
            BYTE4(this->_hwndOwner) = !EnableWindow(*(HWND *)&this->gap38, 0);
          }
          else
          {
            v6 = (unsigned int)DisableImmersiveOwner(*(_QWORD *)&this->gap38) != 0;
            BYTE4(this->_hwndOwner) = v6;
            if ( !v6 )
              IsHostedWindow = ResultFromKnownLastError();
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spViewInternal);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023496;
  }
  return (unsigned int)IsHostedWindow;
}
