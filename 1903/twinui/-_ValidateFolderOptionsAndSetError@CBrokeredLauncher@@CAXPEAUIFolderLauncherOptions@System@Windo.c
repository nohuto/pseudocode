/*
 * XREFs of ?_ValidateFolderOptionsAndSetError@CBrokeredLauncher@@CAXPEAUIFolderLauncherOptions@System@Windows@@@Z @ 0x180165AF4
 * Callers:
 *     ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015D690 (-LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBrokeredLauncher::_ValidateFolderOptionsAndSetError(Windows::System::IFolderLauncherOptions *pOptions)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> > spItemsToSelect; // [rsp+40h] [rbp+8h] BYREF

  if ( !pOptions )
  {
    OriginateErrorWithResourceString(0x80004003, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CEDu);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x2C6u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147467261);
    __debugbreak();
  }
  spItemsToSelect.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItemsToSelect);
  v2 = pOptions->get_ItemsToSelect(
         pOptions,
         (Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> **)&spItemsToSelect);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x306u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItemsToSelect);
}
