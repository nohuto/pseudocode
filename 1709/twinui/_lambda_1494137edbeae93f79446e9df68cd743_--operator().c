/*
 * XREFs of _lambda_1494137edbeae93f79446e9df68cd743_::operator() @ 0x18025D078
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___ @ 0x18025C530 (ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1494137edbeae93f79446e9df68cd743_::operator()(
        const wchar_t **pActivationManager,
        CImmersiveWindowFactory *pImmersiveWindowFactory,
        __int64 activateOptions,
        int a4)
{
  unsigned int *p_dummy; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  HRESULT v13; // eax
  unsigned int v14; // ebx
  unsigned int dummy; // [rsp+40h] [rbp-98h] BYREF
  __int64 v17; // [rsp+48h] [rbp-90h]
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+50h] [rbp-88h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+70h] [rbp-68h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  v17 = -2LL;
  p_dummy = &dummy;
  if ( pActivationManager[3] )
    p_dummy = (unsigned int *)pActivationManager[3];
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v18,
    pActivationManager + 1,
    (Microsoft::WRL::Details::Dummy)activateOptions);
  v10 = v9;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, pActivationManager, v11);
  v13 = ((__int64 (__fastcall *)(CImmersiveWindowFactory *, _QWORD, __int64, _QWORD, const wchar_t *, int, unsigned int *))pImmersiveWindowFactory->GetRuntimeClassName)(
          pImmersiveWindowFactory,
          *(_QWORD *)(v12 + 24),
          activateOptions,
          *(_QWORD *)(v10 + 24),
          pActivationManager[2],
          a4,
          p_dummy);
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE6u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v13);
  return v14;
}
