/*
 * XREFs of ??0JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAA@XZ @ 0x180009FCC
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x180008BC8 (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002C790 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
Windows::Internal::Shell::JumpView::JumpListBrokered *__fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::JumpListBrokered(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::FtmBase::FtmBase((Windows::Internal::Shell::JumpView::JumpListBrokered *)((char *)this + 16));
  *((_QWORD *)this + 7) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *v2 = &Microsoft::WRL::RuntimeClass<Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &Windows::Internal::Shell::JumpView::JumpListBrokered::`vftable';
  *((_QWORD *)this + 1) = &Windows::Internal::Shell::JumpView::JumpListBrokered::`vftable'{for `IWeakReferenceSource'};
  *v2 = &Windows::Internal::Shell::JumpView::JumpListBrokered::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  return this;
}
