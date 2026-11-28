/*
 * XREFs of ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x1800E9648
 * Callers:
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x1800E3FFC (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$ComPtr@UIShellIte.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800EB6D4 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800E3B90 (-GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1800E9B60 (-SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::Set(
        struct IBindCtx **this,
        const unsigned __int16 *a2,
        const struct tagVARIANT *a3)
{
  const unsigned __int16 *v6; // rdx
  const struct _GUID *v7; // r8
  HRESULT v8; // ebx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( (int)wil::ShellBindContextHelper::GetObjectW(*this, v6, v7, &ppv) >= 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv),
        v8 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv),
        v8 >= 0)
    && (v8 = wil::ShellBindContextHelper::SetObject(
               (wil::ShellBindContextHelper *)this,
               L"SHBindCtxPropertyBag",
               (struct IUnknown *)ppv),
        v8 >= 0) )
  {
    v8 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, const struct tagVARIANT *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           a2,
           a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
