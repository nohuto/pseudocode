/*
 * XREFs of ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x180142BE8
 * Callers:
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x18013CBF8 (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$ComPtr@UIShellIte.c)
 *     ?SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z @ 0x1801432DC (-SetString@ShellBindContextHelper@wil@@QEAAJPEBG0@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x180145334 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18013C720 (-GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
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
  if ( (int)wil::ShellBindContextHelper::GetObjectW(*this, v6, v7, &ppv) >= 0 )
    goto LABEL_6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v8 >= 0 )
  {
    v8 = *this == 0LL ? 0x8007000E : 0;
    if ( *this )
      v8 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, void *))(*this)->RegisterObjectParam)(
             *this,
             L"SHBindCtxPropertyBag",
             ppv);
    if ( v8 >= 0 )
LABEL_6:
      v8 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, const struct tagVARIANT *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             a2,
             a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
