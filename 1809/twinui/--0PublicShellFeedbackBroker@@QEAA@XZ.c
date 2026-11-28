/*
 * XREFs of ??0PublicShellFeedbackBroker@@QEAA@XZ @ 0x1802191A4
 * Callers:
 *     ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802190AC (--$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180032DC0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

PublicShellFeedbackBroker *__fastcall PublicShellFeedbackBroker::PublicShellFeedbackBroker(
        PublicShellFeedbackBroker *this)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)((char *)this + 32);
  Microsoft::WRL::FtmBase::FtmBase((PublicShellFeedbackBroker *)((char *)this + 32));
  *((_DWORD *)this + 17) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFeedbackHubAppInfo,IStepsRecording,IStringFeedback,IConnectionPoint,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFeedbackHubAppInfo,IStepsRecording,IStringFeedback,IConnectionPoint,Microsoft::WRL::FtmBase>::`vftable'{for `IStepsRecording'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFeedbackHubAppInfo,IStepsRecording,IStringFeedback,IConnectionPoint,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IStringFeedback,IConnectionPoint,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFeedbackHubAppInfo,IStepsRecording,IStringFeedback,IConnectionPoint,Microsoft::WRL::FtmBase>::`vftable'{for `IConnectionPoint'};
  *v2 = &PublicShellFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &PublicShellFeedbackBroker::`vftable';
  *((_QWORD *)this + 1) = &PublicShellFeedbackBroker::`vftable'{for `IStepsRecording'};
  *((_QWORD *)this + 2) = &PublicShellFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IStringFeedback,IConnectionPoint,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 3) = &PublicShellFeedbackBroker::`vftable'{for `IConnectionPoint'};
  *v2 = &PublicShellFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  return this;
}
