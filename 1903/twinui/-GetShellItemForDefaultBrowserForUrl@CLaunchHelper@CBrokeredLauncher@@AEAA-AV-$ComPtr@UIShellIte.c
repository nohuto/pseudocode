/*
 * XREFs of ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x18015B148
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A3958 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800A2A60 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180127C18 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18015FF48 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 *     ?SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z @ 0x18016061C (-SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::WRL::ComPtr<IShellItem> *__fastcall CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
        CBrokeredLauncher::CLaunchHelper *this,
        Microsoft::WRL::ComPtr<IShellItem> *result,
        const wchar_t *absoluteUri,
        const wchar_t *scheme)
{
  HRESULT v7; // eax
  HRESULT v8; // eax
  IBindCtx *v9; // rdx
  HRESULT v10; // eax
  int v11; // eax
  IImmersiveWindowManager *ptr; // rbx
  HRESULT v13; // eax
  IShellItem2 *v14; // rbx
  HRESULT v15; // eax
  IBindCtx *v16; // rdx
  const wchar_t *v17; // rdx
  HRESULT v18; // eax
  int v19; // eax
  Microsoft::WRL::ComPtr<IShellItem2> item; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v22; // [rsp+40h] [rbp-31h] BYREF
  wil::ShellBindContextHelper parsingBindCtx; // [rsp+48h] [rbp-29h]
  wil::ShellBindContextHelper appToAppBindCtx; // [rsp+50h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > progIdOverride; // [rsp+58h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > schemeWithColon; // [rsp+70h] [rbp-1h] BYREF
  __int64 v27; // [rsp+88h] [rbp+17h]
  __int64 v28; // [rsp+90h] [rbp+1Fh]
  tagVARIANT value; // [rsp+98h] [rbp+27h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  v28 = -2LL;
  result->ptr_ = 0LL;
  LODWORD(parsingBindCtx.m_bindCtx.ptr_) = 1;
  schemeWithColon._cchStringData = 0LL;
  schemeWithColon._cchStringDataCapacity = 0LL;
  v27 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&schemeWithColon._cchStringData,
         scheme,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x908u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    __debugbreak();
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&schemeWithColon._cchStringData,
         L":",
         1uLL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x909u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    __debugbreak();
  }
  wil::ShellBindContextHelper::ShellBindContextHelper((wil::ShellBindContextHelper *)&progIdOverride, v9);
  if ( (this->m_helperOptions & 3) != 0 )
  {
    value.vt = 19;
    value.decVal.Lo32 = 0x10000;
    v10 = wil::ShellBindContextHelper::Set((wil::ShellBindContextHelper *)&progIdOverride, L"AssocFlags", &value);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x90Eu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
      __debugbreak();
    }
  }
  v22.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v11 = SHCreateItemFromParsingName(
          (PCWSTR)schemeWithColon._cchStringData,
          (IBindCtx *)progIdOverride._pszStringData,
          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          (void **)&v22.ptr_);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x911u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v11);
    __debugbreak();
  }
  item.ptr_ = 0LL;
  ptr = v22.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
  v13 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, _QWORD, _GUID *, GUID *, Microsoft::WRL::ComPtr<IShellItem2> *))ptr->GetMobodyApplication)(
          ptr,
          0LL,
          &BHID_AssociationArray,
          &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
          &item);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x914u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v13);
    __debugbreak();
  }
  progIdOverride._cchStringData = 0LL;
  progIdOverride._cchStringDataCapacity = 0LL;
  schemeWithColon._pszStringData = 0LL;
  v14 = item.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdOverride._cchStringData);
  progIdOverride._cchStringDataCapacity = -1LL;
  schemeWithColon._pszStringData = (wchar_t *)-1LL;
  v15 = ((__int64 (__fastcall *)(IShellItem2 *, __int64, _QWORD, unsigned __int64 *))v14->BindToHandler)(
          v14,
          458756LL,
          0LL,
          &progIdOverride._cchStringData);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x917u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v15);
    __debugbreak();
  }
  wil::ShellBindContextHelper::ShellBindContextHelper(&appToAppBindCtx, v16);
  v18 = wil::ShellBindContextHelper::SetString(&appToAppBindCtx, v17, (const wchar_t *)progIdOverride._cchStringData);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x91Cu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v18);
    __debugbreak();
  }
  v19 = SHCreateItemFromParsingName(
          absoluteUri,
          appToAppBindCtx.m_bindCtx.ptr_,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          (void **)&result->ptr_);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x921u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appToAppBindCtx);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdOverride._cchStringData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&progIdOverride);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&schemeWithColon._cchStringData);
  return result;
}
