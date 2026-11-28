/*
 * XREFs of ??1DCompShellTabThumbnailInfo@@QEAA@XZ @ 0x1801C9F64
 * Callers:
 *     _CSwitchThumbnailFactory::CreateShellTabThumbnail_::_1_::dtor$4 @ 0x1801CA83F (_CSwitchThumbnailFactory--CreateShellTabThumbnail_--_1_--dtor$4.c)
 *     _CDCompShellTabThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1801CF0D4 (_CDCompShellTabThumbnail_CreateInstance_--_1_--dtor$0.c)
 *     _CDCompShellTabThumbnail::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1801D2E73 (_CDCompShellTabThumbnail--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DCompShellTabThumbnailInfo::~DCompShellTabThumbnailInfo(DCompShellTabThumbnailInfo *this)
{
  __int64 v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
