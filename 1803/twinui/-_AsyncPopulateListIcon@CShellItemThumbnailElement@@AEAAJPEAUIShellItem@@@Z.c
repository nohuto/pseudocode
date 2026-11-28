/*
 * XREFs of ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x1803C9624
 * Callers:
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x1803C9530 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802FA40C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x180323934 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x1803C8D14 (shell--TaskScheduler--AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x1803C8E40 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 */

__int64 __fastcall CShellItemThumbnailElement::_AsyncPopulateListIcon(
        CShellItemThumbnailElement *this,
        struct IShellItem *a2)
{
  int v4; // ebx
  HWND ForegroundWindow; // rax
  UINT DpiForWindow; // ebx
  int Width; // eax
  int Height; // eax
  int v9; // eax
  volatile signed __int32 *v10; // rdx
  CSafeElementProxy *v11; // rax
  CSafeElementProxy *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  CSafeElementProxy *v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h]

  v4 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
  if ( v4 >= 0 )
  {
    CreateMarshaledInterface<IShellItem>(&v17, (__int64)a2);
    if ( v17 )
    {
      ForegroundWindow = GetForegroundWindow();
      DpiForWindow = GetDpiForWindow(ForegroundWindow);
      Width = DirectUI::Element::GetWidth(this);
      LODWORD(v18) = MulDiv(Width, DpiForWindow, 96);
      Height = DirectUI::Element::GetHeight(this);
      v9 = MulDiv(Height, DpiForWindow, 96);
      v10 = (volatile signed __int32 *)*((_QWORD *)this + 25);
      HIDWORD(v18) = v9;
      v11 = (CSafeElementProxy *)v10;
      v13 = (CSafeElementProxy *)v10;
      if ( v10 )
      {
        _InterlockedIncrement(v10 + 8);
        v11 = v13;
      }
      v14 = v18;
      v15 = v11;
      if ( v10 )
        _InterlockedIncrement(v10 + 8);
      v16 = v17;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
      v4 = shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(
             *((_QWORD *)this + 26),
             (__int64)&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v15);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v13);
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  return (unsigned int)v4;
}
