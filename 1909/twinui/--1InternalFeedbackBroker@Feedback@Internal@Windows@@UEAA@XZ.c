/*
 * XREFs of ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ @ 0x18022B894
 * Callers:
 *     ??_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x18022BA70 (--_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x18022DE70 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 */

void __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::~InternalFeedbackBroker(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx
  volatile int *v4; // rdx
  char *v5; // rcx

  *(_QWORD *)this = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable';
  *((_QWORD *)this + 1) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 3) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Windows::Internal::Feedback::IStringFeedbackEngine'};
  *((_QWORD *)this + 4) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(this, 0);
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 13);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  WindowsDeleteString(*((HSTRING *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  v5 = (char *)*((_QWORD *)this + 10);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::Private::IPendingLaunch,Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::Private::IPendingLaunch,Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::FtmBase>(
    (__int64)this,
    v4);
}
