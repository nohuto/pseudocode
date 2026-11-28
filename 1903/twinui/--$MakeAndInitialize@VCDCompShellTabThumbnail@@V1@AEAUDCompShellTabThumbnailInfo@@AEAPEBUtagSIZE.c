/*
 * XREFs of ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompShellTabThumbnail@@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA39C
 * Callers:
 *     ?CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EBB20 (-CDCompShellTabThumbnail_CreateInstance@@YAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagREC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z @ 0x1801E9618 (--0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z.c)
 *     ??0CDCompShellTabThumbnail@@QEAA@XZ @ 0x1801EAE5C (--0CDCompShellTabThumbnail@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801ED7F0 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompShellTabThumbnail,CDCompShellTabThumbnail,DCompShellTabThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompShellTabThumbnail **result,
        DCompShellTabThumbnailInfo *<args_0>,
        const tagSIZE **<args_1>,
        tagRECT **<args_2>,
        IDCompThumbnailParent **<args_3>,
        ISwitchThumbnailDeviceManager **<args_4>,
        ISwitchThumbnailFactory **<args_5>)
{
  CDCompShellTabThumbnail *v11; // rax
  int v12; // ebx
  CDCompShellTabThumbnail *v13; // rax
  CDCompShellTabThumbnail *v14; // rsi
  DCompShellTabThumbnailInfo *v15; // rax
  DCompShellTabThumbnailInfo v17; // [rsp+58h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<CDCompShellTabThumbnail> object; // [rsp+90h] [rbp+8h] BYREF

  *result = 0LL;
  v11 = (CDCompShellTabThumbnail *)operator new(0x288uLL, &std::nothrow);
  if ( v11 )
  {
    CDCompShellTabThumbnail::CDCompShellTabThumbnail(v11);
    v14 = v13;
    object.ptr_ = v13;
    DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo(&v17, <args_0>);
    v12 = CDCompShellTabThumbnail::RuntimeClassInitialize(
            v14,
            v15,
            *<args_1>,
            *<args_2>,
            *<args_3>,
            *<args_4>,
            *<args_5>);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&object);
      *result = v14;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
