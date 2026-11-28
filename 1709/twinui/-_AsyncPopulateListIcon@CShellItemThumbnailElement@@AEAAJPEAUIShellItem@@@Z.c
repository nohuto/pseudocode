/*
 * XREFs of ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x18048EA54
 * Callers:
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18048E960 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AE720 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1803D3D28 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x18048E12C (shell--TaskScheduler--AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x18048E258 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 */

__int64 __fastcall CShellItemThumbnailElement::_AsyncPopulateListIcon(
        CShellItemThumbnailElement *this,
        IShellItem *psi)
{
  int v4; // ebx
  PermissionsController *pProxy; // rax
  Microsoft::WRL::ComPtr<CSafeElementProxy> spProxy; // [rsp+20h] [rbp-20h] BYREF
  tagSIZE v8; // [rsp+28h] [rbp-18h]
  Microsoft::WRL::ComPtr<PermissionsController> v9; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+38h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > > spMarshalItem; // [rsp+70h] [rbp+30h] BYREF
  tagSIZE size; // [rsp+78h] [rbp+38h]

  v4 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(this);
  if ( v4 >= 0 )
  {
    CreateMarshaledInterface<IShellItem>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMarshalItem, psi);
    if ( spMarshalItem.ptr_ )
    {
      size.cx = DirectUI::Element::GetWidth(this);
      size.cy = DirectUI::Element::GetHeight(this);
      pProxy = (PermissionsController *)this->_pProxy;
      spProxy.ptr_ = pProxy;
      if ( pProxy )
      {
        _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
        pProxy = (PermissionsController *)spProxy.ptr_;
      }
      v8 = size;
      v9.ptr_ = pProxy;
      if ( pProxy )
        _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
      v10.ptr_ = (IAppLayoutItem *)spMarshalItem.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
      v4 = shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___((const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2> *)this->_pScheduler);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v10);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v9);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&spProxy);
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMarshalItem);
  }
  return (unsigned int)v4;
}
