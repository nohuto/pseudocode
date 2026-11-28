/*
 * XREFs of _lambda_c7b169fba69fd79fe9f607e958de189f_::operator() @ 0x180224228
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___ @ 0x180223D74 (ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c7b169fba69fd79fe9f607e958de189f_::operator()(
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
  unsigned int dummy; // [rsp+40h] [rbp-98h] BYREF
  __int64 v15; // [rsp+48h] [rbp-90h]
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+50h] [rbp-88h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+70h] [rbp-68h] BYREF

  v15 = -2LL;
  p_dummy = &dummy;
  if ( pActivationManager[3] )
    p_dummy = (unsigned int *)pActivationManager[3];
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v16,
    pActivationManager + 1,
    (Microsoft::WRL::Details::Dummy)activateOptions);
  v10 = v9;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, pActivationManager, v11);
  return ((__int64 (__fastcall *)(CImmersiveWindowFactory *, _QWORD, __int64, _QWORD, const wchar_t *, int, unsigned int *))pImmersiveWindowFactory->GetRuntimeClassName)(
           pImmersiveWindowFactory,
           *(_QWORD *)(v12 + 24),
           activateOptions,
           *(_QWORD *)(v10 + 24),
           pActivationManager[2],
           a4,
           p_dummy);
}
