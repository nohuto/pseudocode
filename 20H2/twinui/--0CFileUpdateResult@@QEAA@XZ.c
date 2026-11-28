/*
 * XREFs of ??0CFileUpdateResult@@QEAA@XZ @ 0x1802EF92C
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x1802EF820 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x180122D88 (--0CSTARequiringThreadRefTaker@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
CFileUpdateResult *__fastcall CFileUpdateResult::CFileUpdateResult(CFileUpdateResult *this)
{
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(this);
  *((_DWORD *)this + 7) = 1;
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CFileUpdateResult::`vftable'{for `CSTARequiringThreadRefTaker'};
  *((_QWORD *)this + 2) = &CFileUpdateResult::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return this;
}
