/*
 * XREFs of ??0CSearchPaneBrokerWrapper@@QEAA@XZ @ 0x180374E40
 * Callers:
 *     ??$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Microsoft@@YAJPEAPEAVCSearchPaneBrokerWrapper@@AEAPEAUISearchControlBroker@@@Z @ 0x180374D8C (--$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Mic.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18008EC34 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

CSearchPaneBrokerWrapper *__fastcall CSearchPaneBrokerWrapper::CSearchPaneBrokerWrapper(CSearchPaneBrokerWrapper *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CSearchPaneBrokerWrapper *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>((__int64)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchControlBroker,ISearchControlBrokerLocal>::`vftable'{for `ISearchControlBroker'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchControlBroker,ISearchControlBrokerLocal>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISearchControlBrokerLocal>'};
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CSearchPaneBrokerWrapper::`vftable'{for `ISearchControlBroker'};
  *((_QWORD *)this + 1) = &CSearchPaneBrokerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISearchControlBrokerLocal>'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
