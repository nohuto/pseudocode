/*
 * XREFs of ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DDDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x1801DAE64 (--$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@Application.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DFCF0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::ExecuteAction(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        unsigned __int64 ullSourceHwnd,
        HWND__ *ullSearchResultsHwnd,
        Windows::ApplicationModel::Contacts::Internal::ActivationSource activationSource,
        HSTRING__ *hstrSourceAppUserModelId)
{
  Windows::ApplicationModel::Contacts::IContact2 *ptr; // rax
  int v10; // ebx
  Windows::ApplicationModel::Contacts::IContact2 *v12; // [rsp+50h] [rbp-28h] BYREF
  Windows::ApplicationModel::Contacts::IContactAddress *hstr; // [rsp+58h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+80h] [rbp+8h] BYREF

  ptr = (Windows::ApplicationModel::Contacts::IContact2 *)this->_spFactory.ptr_;
  spActivatedEventArgs.ptr_ = 0LL;
  v12 = ptr;
  hstr = (Windows::ApplicationModel::Contacts::IContactAddress *)this->_strServiceId.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivatedEventArgs);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
          &spActivatedEventArgs.ptr_,
          &hstr,
          &v12);
  if ( v10 >= 0 )
    v10 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
            (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)((char *)this - 40),
            spActivatedEventArgs.ptr_,
            *(HSTRING__ **)&this->gap38,
            AVSP_USE_HALF,
            ullSourceHwnd,
            activationSource,
            hstrSourceAppUserModelId,
            ullSearchResultsHwnd,
            0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivatedEventArgs);
  return (unsigned int)v10;
}
