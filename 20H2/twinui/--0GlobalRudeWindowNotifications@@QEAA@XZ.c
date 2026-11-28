/*
 * XREFs of ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x180026ED0
 * Callers:
 *     ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowNotifications@@AEAK@Z @ 0x180026E3C (--$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGl.c)
 * Callees:
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x18002909C (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180030E58 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
GlobalRudeWindowNotifications *__fastcall GlobalRudeWindowNotifications::GlobalRudeWindowNotifications(
        GlobalRudeWindowNotifications *this)
{
  Microsoft::WRL::FtmBase::FtmBase((GlobalRudeWindowNotifications *)((char *)this + 16));
  *((_DWORD *)this + 13) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::`vftable'{for `IGlobalRudeWindowNotifications'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &GlobalRudeWindowNotifications::`vftable';
  *((_QWORD *)this + 1) = &GlobalRudeWindowNotifications::`vftable'{for `IGlobalRudeWindowNotifications'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CGITRegistrationList::CGITRegistrationList((GlobalRudeWindowNotifications *)((char *)this + 56));
  return this;
}
