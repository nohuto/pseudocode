/*
 * XREFs of ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18015ACD8
 * Callers:
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18015FF48 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::GetObjectW(
        IBindCtx *pbc,
        const wchar_t *ppv,
        const _GUID *a3,
        void **pszObjectName)
{
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<IUnknown> objParam; // [rsp+50h] [rbp+18h] BYREF

  *pszObjectName = 0LL;
  v6 = -2147467262;
  objParam.ptr_ = 0LL;
  if ( pbc )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objParam);
    if ( pbc->GetObjectParam(pbc, (wchar_t *)L"SHBindCtxPropertyBag", (IUnknown **)&objParam) >= 0 )
      v6 = objParam.ptr_->QueryInterface(objParam.ptr_, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, pszObjectName);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objParam);
  return v6;
}
