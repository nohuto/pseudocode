/*
 * XREFs of ??1DCompShellTabThumbnailInfo@@QEAA@XZ @ 0x1801E9804
 * Callers:
 *     _CSwitchThumbnailFactory::CreateShellTabThumbnail_::_1_::dtor$4 @ 0x1801E9C0F (_CSwitchThumbnailFactory--CreateShellTabThumbnail_--_1_--dtor$4.c)
 *     _CDCompShellTabThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1801EBC3C (_CDCompShellTabThumbnail_CreateInstance_--_1_--dtor$0.c)
 *     _CDCompShellTabThumbnail::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1801EDB45 (_CDCompShellTabThumbnail--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DCompShellTabThumbnailInfo::~DCompShellTabThumbnailInfo(DCompShellTabThumbnailInfo *this)
{
  Windows::Internal::ComposableShell::Tabs::IShellTab *ptr; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->controller);
  ptr = this->tab.ptr_;
  if ( ptr )
  {
    this->tab.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
