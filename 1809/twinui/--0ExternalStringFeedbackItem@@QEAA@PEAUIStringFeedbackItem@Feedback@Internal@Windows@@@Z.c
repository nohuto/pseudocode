/*
 * XREFs of ??0ExternalStringFeedbackItem@@QEAA@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x1802201B8
 * Callers:
 *     ??$Make@VExternalStringFeedbackItem@@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VExternalStringFeedbackItem@@@12@$$QEAPEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18021FD8C (--$Make@VExternalStringFeedbackItem@@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Details.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180032DC0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

ExternalStringFeedbackItem *__fastcall ExternalStringFeedbackItem::ExternalStringFeedbackItem(
        ExternalStringFeedbackItem *this,
        struct Windows::Internal::Feedback::IStringFeedbackItem *a2)
{
  _QWORD *v2; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx

  v2 = (_QWORD *)((char *)this + 8);
  Microsoft::WRL::FtmBase::FtmBase((ExternalStringFeedbackItem *)((char *)this + 8));
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStringFeedbackItem,Microsoft::WRL::FtmBase>::`vftable'{for `IStringFeedbackItem'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStringFeedbackItem,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 11) = 1;
  if ( v5 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)this = &ExternalStringFeedbackItem::`vftable'{for `IStringFeedbackItem'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStringFeedbackItem,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 6) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Feedback::IStringFeedbackItem *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
