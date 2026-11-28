/*
 * XREFs of ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18015FF48
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A3958 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x18015B148 (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$ComPtr@UIShellIte.c)
 *     ?SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z @ 0x18016061C (-SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18015ACD8 (-GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::Set(
        wil::ShellBindContextHelper *this,
        const wchar_t *key,
        tagVARIANT *value)
{
  const wchar_t *v6; // rdx
  const _GUID *v7; // r8
  HRESULT v8; // ebx
  wil::PropertyBagHelper propBag; // [rsp+40h] [rbp+8h] BYREF

  propBag.m_propBag.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propBag);
  if ( (int)wil::ShellBindContextHelper::GetObjectW(this->m_bindCtx.ptr_, v6, v7, (void **)&propBag.m_propBag.ptr_) >= 0 )
    goto LABEL_6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propBag);
  v8 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag.m_propBag.ptr_);
  if ( v8 >= 0 )
  {
    if ( !this->m_bindCtx.ptr_ )
    {
      v8 = -2147024882;
      goto LABEL_7;
    }
    v8 = this->m_bindCtx.ptr_->RegisterObjectParam(
           this->m_bindCtx.ptr_,
           (wchar_t *)L"SHBindCtxPropertyBag",
           propBag.m_propBag.ptr_);
    if ( v8 < 0 )
      goto LABEL_7;
LABEL_6:
    v8 = propBag.m_propBag.ptr_->Write(propBag.m_propBag.ptr_, key, value);
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propBag);
  return (unsigned int)v8;
}
