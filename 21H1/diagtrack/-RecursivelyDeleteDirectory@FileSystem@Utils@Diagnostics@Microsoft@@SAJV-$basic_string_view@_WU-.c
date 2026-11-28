/*
 * XREFs of ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180162E04
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_66305b31867a99677c807269a35eead9__bool_AutoFindFile_const_&_::_Do_call @ 0x180162D70 (std--_Func_impl_no_alloc__lambda_66305b31867a99677c807269a35eead9__bool_AutoFindFile_const_-_--_.c)
 *     UtcSysprepGeneralize @ 0x1801764A0 (UtcSysprepGeneralize.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018CED0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     wil::details::lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___::_lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___ @ 0x1801BED34 (wil--details--lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___--_lambda_call__lambda_8ec6.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1801CF408 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1f245b27d74a711e4be04860a6e9afb8_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x1801F0D70 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1f245b27d74a711e4be04860a6e9afb8_@@_NAEBVAutoFindFile@@.c)
 *     _lambda_533bb2c4b9102583f09abae8bfbece5e_::operator() @ 0x1801F6718 (_lambda_533bb2c4b9102583f09abae8bfbece5e_--operator().c)
 *     _lambda_710743e6931b0d7243f101ea5417dae3_::operator() @ 0x1801F677C (_lambda_710743e6931b0d7243f101ea5417dae3_--operator().c)
 *     _lambda_a00cc1d458907bcfb1d445c8eff16b26_::operator() @ 0x1801F67EC (_lambda_a00cc1d458907bcfb1d445c8eff16b26_--operator().c)
 *     _lambda_a59d9e9410c007c7fd05e67563d56e28_::operator() @ 0x1801F6868 (_lambda_a59d9e9410c007c7fd05e67563d56e28_--operator().c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1801F7BAC (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802182E8 (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x18023E674 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::catch$28 @ 0x1802B8646 (_Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFolder_--_1_--catch$28.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOptions@234@@Z @ 0x180174C70 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOpt.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(__m128i *a1)
{
  _QWORD *v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  _QWORD v6[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    std::wstring::wstring(v6, a1);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v6, 1);
    v1 = v6;
    if ( v6[3] >= 8uLL )
      v1 = (_QWORD *)v6[0];
    v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v1, 2LL);
    v3 = v2;
    if ( v2 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v6);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v2);
      std::wstring::_Tidy_deallocate((__int64)v6);
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v4);
  }
  return result;
}
