/*
 * XREFs of ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1800ACE10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18006D488 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Enable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  unsigned int v2; // edi
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationViewInternal> spViewInternal; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::WeakRef wpViewInternal; // [rsp+48h] [rbp+10h] BYREF

  v2 = 1;
  if ( BYTE4(this->_hwndOwner) )
  {
    v2 = 0;
    EnableWindow(*(HWND *)&this->gap38, 1);
    BYTE4(this->_hwndOwner) = 0;
  }
  wpViewInternal.ptr_ = 0LL;
  if ( *(_QWORD *)&this->_options
    && CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface *)&this->_options,
         &GUID_00000037_0000_0000_c000_000000000046,
         (void **)&wpViewInternal.ptr_,
         1) >= 0 )
  {
    spViewInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spViewInternal);
    Microsoft::WRL::WeakRef::InternalResolve(
      &wpViewInternal,
      &GUID_2e5500b6_66ad_467f_abb5_022a64283d88,
      &spViewInternal.ptr_);
    if ( spViewInternal.ptr_ )
      ((void (__fastcall *)(Windows::ApplicationModel::Core::ICoreApplicationViewInternal *, IWeakReference *))spViewInternal.ptr_->remove_ModeCancelRequested)(
        spViewInternal.ptr_,
        this->_wpOperation.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spViewInternal);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpViewInternal);
  return v2;
}
