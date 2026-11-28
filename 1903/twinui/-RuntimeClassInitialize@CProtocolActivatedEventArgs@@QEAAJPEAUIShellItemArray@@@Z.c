/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x180422D7C
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x18011F524 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180422E24 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180420168 (-CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windo.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180422CC8 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        CProtocolActivatedEventArgs *this,
        IShellItemArray *pShellItemArray,
        const char *a3,
        unsigned int a4)
{
  int UriRuntimeClassFromShellItem; // ebx
  const char *v7; // r8
  unsigned int v8; // r9d
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> spUri; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+38h] [rbp+10h] BYREF

  if ( this->_spMarshalUri.ptr_ )
    MicrosoftTelemetryAssertTriggeredNoArgs((__int64)this, (unsigned int)pShellItemArray, a3, a4);
  spShellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
  UriRuntimeClassFromShellItem = pShellItemArray->GetItemAt(pShellItemArray, 0, (IShellItem **)&spShellItem);
  if ( UriRuntimeClassFromShellItem >= 0 )
  {
    spUri.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
    UriRuntimeClassFromShellItem = CreateUriRuntimeClassFromShellItem(spShellItem.ptr_, &spUri.ptr_);
    if ( UriRuntimeClassFromShellItem >= 0 )
      UriRuntimeClassFromShellItem = CProtocolActivatedEventArgs::RuntimeClassInitialize(this, spUri.ptr_, v7, v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
  return (unsigned int)UriRuntimeClassFromShellItem;
}
