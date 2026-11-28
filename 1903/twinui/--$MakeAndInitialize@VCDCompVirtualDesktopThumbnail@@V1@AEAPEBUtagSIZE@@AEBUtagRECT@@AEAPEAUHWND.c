/*
 * XREFs of ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA4AC
 * Callers:
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EBC5C (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDCompVirtualDesktopThumbnail@@QEAA@XZ @ 0x1801EAF44 (--0CDCompVirtualDesktopThumbnail@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1801EC7C8 (-InternalRelease@-$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801EDB70 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompVirtualDesktopThumbnail,CDCompVirtualDesktopThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompVirtualDesktopThumbnail **result,
        const tagSIZE **<args_0>,
        const tagRECT *<args_1>,
        HWND__ **<args_2>,
        IDCompThumbnailParent **<args_3>,
        ISwitchThumbnailDeviceManager **<args_4>,
        ISwitchThumbnailFactory **<args_5>)
{
  CDCompVirtualDesktopThumbnail *v11; // rax
  int v12; // edi
  CDCompVirtualDesktopThumbnail *v13; // rax
  CDCompVirtualDesktopThumbnail *v14; // rbx
  Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail> object; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]
  CDCompVirtualDesktopThumbnail *v18; // [rsp+50h] [rbp-28h]

  v17 = -2LL;
  *result = 0LL;
  v11 = (CDCompVirtualDesktopThumbnail *)operator new(0x278uLL, &std::nothrow);
  object.ptr_ = v11;
  if ( v11 )
  {
    v18 = v11;
    CDCompVirtualDesktopThumbnail::CDCompVirtualDesktopThumbnail(v11);
    v14 = v13;
    object.ptr_ = v13;
    v12 = CDCompVirtualDesktopThumbnail::RuntimeClassInitialize(
            v13,
            *<args_0>,
            <args_1>,
            *<args_2>,
            *<args_3>,
            *<args_4>,
            *<args_5>);
    if ( v12 >= 0 )
    {
      if ( v14 )
        _InterlockedIncrement(&v14->refcount_);
      *result = v14;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
