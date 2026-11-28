/*
 * XREFs of ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x180430198
 * Callers:
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18043009C (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037B63C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1803A7040 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x18042F7AC (shell--TaskScheduler--AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x18042F8DC (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 */

__int64 __fastcall CShellItemThumbnailElement::_AsyncPopulateListIcon(
        CShellItemThumbnailElement *this,
        IShellItem *psi)
{
  int v4; // ebx
  HWND ForegroundWindow; // rax
  UINT DpiForWindow; // ebx
  int Width; // eax
  int Height; // eax
  int v9; // eax
  CSafeElementProxy *pProxy; // rdx
  PermissionsController *ptr; // rax
  Microsoft::WRL::ComPtr<CSafeElementProxy> spProxy; // [rsp+20h] [rbp-20h] BYREF
  tagSIZE v14; // [rsp+28h] [rbp-18h]
  Microsoft::WRL::ComPtr<PermissionsController> v15; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v16; // [rsp+38h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > > spMarshalItem; // [rsp+70h] [rbp+30h] BYREF
  tagSIZE size; // [rsp+78h] [rbp+38h]

  v4 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(this);
  if ( v4 >= 0 )
  {
    CreateMarshaledInterface<IShellItem>(
      (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spMarshalItem,
      psi);
    if ( spMarshalItem.ptr_ )
    {
      ForegroundWindow = GetForegroundWindow();
      DpiForWindow = GetDpiForWindow(ForegroundWindow);
      Width = DirectUI::Element::GetWidth(this);
      size.cx = MulDiv(Width, DpiForWindow, 96);
      Height = DirectUI::Element::GetHeight(this);
      v9 = MulDiv(Height, DpiForWindow, 96);
      pProxy = this->_pProxy;
      size.cy = v9;
      ptr = (PermissionsController *)pProxy;
      spProxy.ptr_ = pProxy;
      if ( pProxy )
      {
        _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
        ptr = (PermissionsController *)spProxy.ptr_;
      }
      v14 = size;
      v15.ptr_ = ptr;
      if ( pProxy )
        _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
      v16.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spMarshalItem.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
      v4 = shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___((const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2> *)this->_pScheduler);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v16);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v15);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&spProxy);
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMarshalItem);
  }
  return (unsigned int)v4;
}
