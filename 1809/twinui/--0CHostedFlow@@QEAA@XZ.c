/*
 * XREFs of ??0CHostedFlow@@QEAA@XZ @ 0x1800F870C
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x1800F8364 (--$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F860C (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIHostedApplicationEventSink@@UIHosted.c)
 */

CHostedFlow *__fastcall CHostedFlow::CHostedFlow(CHostedFlow *this)
{
  CHostedFlow *result; // rax

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>((_QWORD *)this + 2);
  *(_QWORD *)this = &CHostedFlow::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &CHostedFlow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>'};
  *((_QWORD *)this + 3) = &CHostedFlow::`vftable'{for `IHostedApplicationEventSink'};
  *((_QWORD *)this + 4) = &CHostedFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>'};
  *((_QWORD *)this + 5) = &CHostedFlow::`vftable'{for `Windows::ApplicationModel::Actions::IHostedFlyoutOperation'};
  *((_QWORD *)this + 6) = &CHostedFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectProvider>'};
  Microsoft::WRL::WeakRef::WeakRef((CHostedFlow *)((char *)this + 80));
  Microsoft::WRL::WeakRef::WeakRef((CHostedFlow *)((char *)this + 88));
  Microsoft::WRL::WeakRef::WeakRef((CHostedFlow *)((char *)this + 96));
  *((_QWORD *)this + 13) = 0LL;
  result = this;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 1097859072LL;
  return result;
}
