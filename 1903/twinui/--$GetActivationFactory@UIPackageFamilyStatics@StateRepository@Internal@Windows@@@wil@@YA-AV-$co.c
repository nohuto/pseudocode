/*
 * XREFs of ??$GetActivationFactory@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageFamilyStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800B9190
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800B94CC (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
wil::com_ptr_t<Windows::Internal::StateRepository::IPackageFamilyStatics,wil::err_exception_policy> *__fastcall wil::GetActivationFactory<Windows::Internal::StateRepository::IPackageFamilyStatics>(
        wil::com_ptr_t<Windows::Internal::StateRepository::IPackageFamilyStatics,wil::err_exception_policy> *result,
        const wchar_t *runtimeClass,
        Microsoft::WRL::Details::Dummy a3)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  Windows::Internal::StateRepository::IPackageFamilyStatics *m_ptr; // rcx
  HRESULT ActivationFactory; // eax
  const wchar_t *v9[4]; // [rsp+30h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v9[2] = (const wchar_t *)-2LL;
  v9[3] = (const wchar_t *)result;
  v9[0] = RuntimeClass_Windows_Internal_StateRepository_PackageFamily;
  result->m_ptr = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, v9, a3);
  v5 = v4;
  m_ptr = result->m_ptr;
  result->m_ptr = 0LL;
  if ( m_ptr )
    m_ptr->Release(m_ptr);
  ActivationFactory = RoGetActivationFactory(*(_QWORD *)(v5 + 24), &GUID_86f5b0ee_9560_4d76_a06a_ca4c8bfe4426, result);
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
