/*
 * XREFs of ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801540F4
 * Callers:
 *     _lambda_6566b6f19be22e20380a406f2c63cb12_::operator() @ 0x18010855C (_lambda_6566b6f19be22e20380a406f2c63cb12_--operator().c)
 *     std::_Func_impl_no_alloc__lambda_66305b31867a99677c807269a35eead9__bool_AutoFindFile_const_&_::_Do_call @ 0x180154060 (std--_Func_impl_no_alloc__lambda_66305b31867a99677c807269a35eead9__bool_AutoFindFile_const_-_--_.c)
 *     UtcSysprepGeneralize @ 0x180167630 (UtcSysprepGeneralize.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017E210 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     wil::details::lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___::_lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___ @ 0x1801BCB4C (wil--details--lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___--_lambda_call__lambda_8ec6.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1801CD1A4 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1f245b27d74a711e4be04860a6e9afb8_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x1801EEDB0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1f245b27d74a711e4be04860a6e9afb8_@@_NAEBVAutoFindFile@@.c)
 *     _lambda_5612189a024b6c599e683a9cf27d2a17_::operator() @ 0x1801F4B2C (_lambda_5612189a024b6c599e683a9cf27d2a17_--operator().c)
 *     _lambda_ae5ca48bd7d47744b4dcf508bffe836d_::operator() @ 0x1801F4B90 (_lambda_ae5ca48bd7d47744b4dcf508bffe836d_--operator().c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216AF8 (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x18023E494 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::catch$28 @ 0x1802BA218 (_Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFolder_--_1_--catch$28.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOptions@wilpatch@@@Z @ 0x180165E40 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOpt.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(__m128i *a1)
{
  char **v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  char *v6[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    std::wstring::wstring(v6, a1);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v6, 1);
    v1 = v6;
    if ( v6[3] >= (char *)8 )
      v1 = (char **)v6[0];
    v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v1, 2LL);
    v3 = v2;
    if ( v2 >= 0 )
    {
      std::wstring::_Tidy_deallocate(v6);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v2);
      std::wstring::_Tidy_deallocate(v6);
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFA,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v4);
  }
  return result;
}
