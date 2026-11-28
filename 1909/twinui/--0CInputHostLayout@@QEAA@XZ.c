/*
 * XREFs of ??0CInputHostLayout@@QEAA@XZ @ 0x180053ADC
 * Callers:
 *     ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008A134 (--$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18001DBC4 (--0srwlock@wil@@QEAA@XZ.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x1800544C8 (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18008A91C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCImmersiveSh_ea_18008A91C.c)
 */

CInputHostLayout *__fastcall CInputHostLayout::CInputHostLayout(CInputHostLayout *this)
{
  CInputHostLayout *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>();
  *(_QWORD *)this = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>'};
  *((_QWORD *)this + 4) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IInputHostLayout,IInputHostManager>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>'};
  *((_QWORD *)this + 9) = &CInputHostLayout::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 10) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 17) = &CInputHostLayout::`vftable'{for `IInputHostLayout'};
  *((_QWORD *)this + 18) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInputHostManager>'};
  wil::srwlock::srwlock((CInputHostLayout *)((char *)this + 160));
  *((_DWORD *)this + 46) = 0;
  wil::srwlock::srwlock((CInputHostLayout *)((char *)this + 192));
  *((_QWORD *)this + 25) = 0LL;
  CGITRegistrationList::CGITRegistrationList((CInputHostLayout *)((char *)this + 208));
  wil::srwlock::srwlock((CInputHostLayout *)((char *)this + 256));
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  wil::srwlock::srwlock((CInputHostLayout *)((char *)this + 296));
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  SetRectEmpty((LPRECT)((char *)this + 168));
  *((_QWORD *)this + 37) = 0LL;
  result = this;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  return result;
}
