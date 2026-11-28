/*
 * XREFs of ??1DCompShellTabThumbnailInfo@@QEAA@XZ @ 0x1801E8354
 * Callers:
 *     _CSwitchThumbnailFactory::CreateShellTabThumbnail_::_1_::dtor$4 @ 0x1801E875F (_CSwitchThumbnailFactory--CreateShellTabThumbnail_--_1_--dtor$4.c)
 *     _CDCompShellTabThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1801EA7AC (_CDCompShellTabThumbnail_CreateInstance_--_1_--dtor$0.c)
 *     _CDCompShellTabThumbnail::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1801EC699 (_CDCompShellTabThumbnail--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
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
