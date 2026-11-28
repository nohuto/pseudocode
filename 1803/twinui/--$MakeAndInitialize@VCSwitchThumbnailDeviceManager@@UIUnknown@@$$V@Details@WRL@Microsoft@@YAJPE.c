/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801756CC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSwitchThumbnailDeviceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180175B80 (-CreateInstance@-$SimpleClassFactory@VCSwitchThumbnailDeviceManager@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CSwitchThumbnailDeviceManager@@QEAA@XZ @ 0x1801757F4 (--0CSwitchThumbnailDeviceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z @ 0x180175DE0 (-RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailDeviceManager,IUnknown,>(_QWORD *a1)
{
  CSwitchThumbnailDeviceManager *v2; // rax
  int v3; // edi
  CSwitchThumbnailDeviceManager *v4; // rbx

  *a1 = 0LL;
  v2 = (CSwitchThumbnailDeviceManager *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CSwitchThumbnailDeviceManager::CSwitchThumbnailDeviceManager(v2);
    v3 = CSwitchThumbnailDeviceManager::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CSwitchThumbnailDeviceManager *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
