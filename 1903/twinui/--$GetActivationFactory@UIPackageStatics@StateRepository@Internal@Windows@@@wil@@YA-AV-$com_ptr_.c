/*
 * XREFs of ??$GetActivationFactory@UIPackageStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800B9298
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800B94CC (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
wil::com_ptr_t<Windows::Internal::StateRepository::IPackageStatics,wil::err_exception_policy> *__fastcall wil::GetActivationFactory<Windows::Internal::StateRepository::IPackageStatics>(
        wil::com_ptr_t<Windows::Internal::StateRepository::IPackageStatics,wil::err_exception_policy> *result,
        const wchar_t *runtimeClass,
        Microsoft::WRL::Details::Dummy a3)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  Windows::Internal::StateRepository::IPackageStatics *m_ptr; // rcx
  HRESULT ActivationFactory; // eax
  const wchar_t *v9[4]; // [rsp+30h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v9[2] = (const wchar_t *)-2LL;
  v9[3] = (const wchar_t *)result;
  v9[0] = RuntimeClass_Windows_Internal_StateRepository_Package;
  result->m_ptr = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, v9, a3);
  v5 = v4;
  m_ptr = result->m_ptr;
  result->m_ptr = 0LL;
  if ( m_ptr )
    m_ptr->Release(m_ptr);
  ActivationFactory = RoGetActivationFactory(*(_QWORD *)(v5 + 24), &GUID_4408fb32_c420_41c5_b6c1_edce489bb84d, result);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x659u,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      ActivationFactory);
    __debugbreak();
  }
  return result;
}
