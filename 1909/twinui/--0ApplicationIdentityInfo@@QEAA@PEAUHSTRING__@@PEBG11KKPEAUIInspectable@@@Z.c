/*
 * XREFs of ??0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KKPEAUIInspectable@@@Z @ 0x18018D8D8
 * Callers:
 *     ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUIInspectable@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAK4AEAPEAUIInspectable@@@Z @ 0x18018D26C (--$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUII.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180026890 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18004CB7C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004F3D8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180052518 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=16
ApplicationIdentityInfo *__fastcall ApplicationIdentityInfo::ApplicationIdentityInfo(
        ApplicationIdentityInfo *this,
        HSTRING a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7,
        struct IInspectable *a8)
{
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING v15; // [rsp+68h] [rbp+10h] BYREF
  const unsigned __int16 *v16; // [rsp+70h] [rbp+18h] BYREF
  const unsigned __int16 *v17; // [rsp+78h] [rbp+20h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  *(_QWORD *)this = &LauncherViewOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>>'};
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  Microsoft::WRL::FtmBase::FtmBase((ApplicationIdentityInfo *)((char *)this + 56));
  *((_DWORD *)this + 23) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::`vftable'{for `IApplicationIdentityInfo'};
  *((_QWORD *)this + 7) = &ApplicationIdentityInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &ApplicationIdentityInfo::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 5) = &ApplicationIdentityInfo::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 6) = &ApplicationIdentityInfo::`vftable'{for `IApplicationIdentityInfo'};
  *((_QWORD *)this + 7) = &ApplicationIdentityInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v9 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 13, &v15);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
          (ApplicationIdentityInfo *)((char *)this + 96),
          &v16);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
          (ApplicationIdentityInfo *)((char *)this + 112),
          &v17);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
          (ApplicationIdentityInfo *)((char *)this + 120),
          &a5);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 16, (__int64)a8);
  *((_DWORD *)this + 34) = a6;
  *((_DWORD *)this + 35) = a7;
  return this;
}
