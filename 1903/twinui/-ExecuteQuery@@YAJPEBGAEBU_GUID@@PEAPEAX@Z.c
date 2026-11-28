/*
 * XREFs of ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180439524
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1804395D4 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180439AE4 (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ExecuteQuery(const wchar_t *pszSql, const _GUID *ppv, IUnknown **a3)
{
  const _GUID *v5; // rcx
  int WindowsSearchCommandObj; // ebx
  Microsoft::WRL::ComPtr<ICommandText> spcmdText; // [rsp+58h] [rbp+10h] BYREF
  __int64 cRows; // [rsp+60h] [rbp+18h] BYREF

  spcmdText.ptr_ = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcmdText);
  WindowsSearchCommandObj = GetWindowsSearchCommandObj(v5, (void **)&spcmdText.ptr_);
  if ( WindowsSearchCommandObj >= 0 )
  {
    WindowsSearchCommandObj = spcmdText.ptr_->SetCommandText(spcmdText.ptr_, &DBGUID_DEFAULT, pszSql);
    if ( WindowsSearchCommandObj >= 0 )
      WindowsSearchCommandObj = spcmdText.ptr_->Execute(
                                  spcmdText.ptr_,
                                  0LL,
                                  &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                  0LL,
                                  &cRows,
                                  a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcmdText);
  return (unsigned int)WindowsSearchCommandObj;
}
