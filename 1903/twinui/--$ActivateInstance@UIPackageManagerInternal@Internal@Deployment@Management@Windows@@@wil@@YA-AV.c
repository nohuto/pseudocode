/*
 * XREFs of ??$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800B8F0C
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800B94CC (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy> *__fastcall wil::ActivateInstance<Windows::Management::Deployment::Internal::IPackageManagerInternal>(
        wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy> *result,
        const wchar_t *runtimeClass,
        Microsoft::WRL::Details::Dummy a3)
{
  __int64 v4; // rax
  HRESULT v5; // eax
  void *v6; // rcx
  HRESULT v7; // eax
  wil::com_ptr_t<IInspectable,wil::err_exception_policy> resulta; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v10[3]; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v10[2] = (const wchar_t *)-2LL;
  v10[0] = RuntimeClass_Windows_Management_Deployment_Internal_PackageManagerInternal;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, v10, a3);
  resulta.m_ptr = 0LL;
  v5 = RoActivateInstance(*(_QWORD *)(v4 + 24), &resulta);
  v6 = retaddr;
  if ( v5 < 0 )
  {
LABEL_5:
    wil::details::in1diag3::Throw_Hr(v6, 0x662u, "internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h", v5);
    __debugbreak();
  }
  v7 = resulta.m_ptr->QueryInterface(resulta.m_ptr, &GUID_f98abce0_136c_401b_b82f_916c145c73b8, (void **)&result->m_ptr);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x152Du, "internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h", v7);
    goto LABEL_5;
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&resulta);
  return result;
}
