/*
 * XREFs of ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801CBD48
 * Callers:
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CF0F4 (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDCompVirtualDesktopThumbnail@@QEAA@XZ @ 0x1801CD794 (--0CDCompVirtualDesktopThumbnail@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801D0118 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801D0118.c)
 *     ?InternalRelease@?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1801D01B8 (-InternalRelease@-$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2EAC (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompVirtualDesktopThumbnail,CDCompVirtualDesktopThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompVirtualDesktopThumbnail **a1,
        const struct tagSIZE **a2,
        const struct tagRECT *a3,
        HWND *a4,
        struct IDCompThumbnailParent **a5,
        struct ISwitchThumbnailDeviceManager **a6,
        struct ISwitchThumbnailFactory **a7)
{
  CDCompVirtualDesktopThumbnail *v11; // rax
  int v12; // ebx
  CDCompVirtualDesktopThumbnail *v13; // rdi
  _QWORD v15[4]; // [rsp+40h] [rbp-38h] BYREF

  v15[1] = -2LL;
  *a1 = 0LL;
  v11 = (CDCompVirtualDesktopThumbnail *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15[0] = v11;
  if ( v11 )
  {
    v15[2] = v11;
    v13 = CDCompVirtualDesktopThumbnail::CDCompVirtualDesktopThumbnail(v11);
    v15[0] = v13;
    v12 = CDCompVirtualDesktopThumbnail::RuntimeClassInitialize(v13, *a2, a3, *a4, *a5, *a6, *a7);
    if ( v12 >= 0 )
    {
      if ( v13 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::InternalAddRef(v13);
      *a1 = v13;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::InternalRelease(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
