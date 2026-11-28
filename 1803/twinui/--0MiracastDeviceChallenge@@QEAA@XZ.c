/*
 * XREFs of ??0MiracastDeviceChallenge@@QEAA@XZ @ 0x18031DA74
 * Callers:
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x18031D8C4 (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailabl.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800415D4 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$IIterable@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x1801C1534 (--0-$IIterable@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@QEAA.c)
 */

MiracastDeviceChallenge *__fastcall MiracastDeviceChallenge::MiracastDeviceChallenge(MiracastDeviceChallenge *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  MiracastDeviceChallenge *result; // rax

  Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::FeedbackItem *>::IIterable<Windows::Internal::Feedback::FeedbackItem *>(this);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((_QWORD *)this + 1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastDeviceChallenge,Microsoft::WRL::FtmBase>::`vftable'{for `IMiracastDeviceChallenge'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastDeviceChallenge,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 11) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &MiracastDeviceChallenge::`vftable'{for `IMiracastDeviceChallenge'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastDeviceChallenge,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 2, 0, 0);
  *((_DWORD *)this + 30) = 0;
  result = this;
  *((_QWORD *)this + 16) = 0LL;
  return result;
}
