/*
 * XREFs of ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043C30
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::catch$34 @ 0x180015451 (_Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFolder_--_1_--catch$34.c)
 *     wil::details::lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___::_lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___ @ 0x18001E54C (wil--details--lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___--_lambda_call__lambda_8ec6.c)
 *     std::_Func_impl_no_alloc__lambda_1f245b27d74a711e4be04860a6e9afb8__bool_AutoFindFile_const_&_::_Do_call @ 0x180022FD0 (std--_Func_impl_no_alloc__lambda_1f245b27d74a711e4be04860a6e9afb8__bool_AutoFindFil_ea_180022FD0.c)
 *     wil::details::lambda_call__lambda_ca45585710de56e28d279d5c8967c2df___::_lambda_call__lambda_ca45585710de56e28d279d5c8967c2df___ @ 0x180023248 (wil--details--lambda_call__lambda_ca45585710de56e28d279d5c8967c2df___--_lambda_call__lambda_ca45.c)
 *     wil::details::lambda_call__lambda_da4fdab909e432f1b91a0516be0c76a9___::_lambda_call__lambda_da4fdab909e432f1b91a0516be0c76a9___ @ 0x1800232A8 (wil--details--lambda_call__lambda_da4fdab909e432f1b91a0516be0c76a9___--_lambda_call__lambda_da4f.c)
 *     UtcSysprepGeneralize @ 0x1800464E0 (UtcSysprepGeneralize.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082DE4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_6566b6f19be22e20380a406f2c63cb12_::operator() @ 0x180141350 (_lambda_6566b6f19be22e20380a406f2c63cb12_--operator().c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180193738 (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_66305b31867a99677c807269a35eead9_::operator() @ 0x180193970 (_lambda_66305b31867a99677c807269a35eead9_--operator().c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1801E0948 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOptions@wilpatch@@@Z @ 0x180013234 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOpt.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18001378C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(const void **a1)
{
  char *v1; // rax
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  WCHAR v6[16]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    std::wstring::wstring((__int64)v6, a1);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v6, 1);
    v1 = (char *)std::wstring::c_str(v6);
    v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v1, (const wchar_t *)2);
    v3 = v2;
    if ( v2 >= 0 )
    {
      std::wstring::~wstring((__int64)v6);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v2);
      std::wstring::~wstring((__int64)v6);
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
