/*
 * XREFs of ??$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800BCF88
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800BD53C (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800BD488 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ActivateInstance<Windows::Management::Deployment::Internal::IPackageManagerInternal>(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v4; // rdi
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  int v7; // eax
  int v9[4]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v10[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10[2] = (const WCHAR *)-2LL;
  v10[0] = L"Windows.Management.Deployment.Internal.PackageManagerInternal";
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v11, v10, a3);
  *(_QWORD *)v9 = 0LL;
  v5 = RoActivateInstance(*(_QWORD *)(v4 + 24), v9);
  v6 = retaddr;
  if ( v5 < 0 )
  {
LABEL_5:
    wil::details::in1diag3::Throw_Hr(
      v6,
      (void *)0x662,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v5,
      v9[0]);
    __debugbreak();
  }
  v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))v9)(
         *(_QWORD *)v9,
         &GUID_f98abce0_136c_401b_b82f_916c145c73b8,
         a1);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x152D,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v7,
      v9[0]);
    goto LABEL_5;
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(v9);
  return a1;
}
