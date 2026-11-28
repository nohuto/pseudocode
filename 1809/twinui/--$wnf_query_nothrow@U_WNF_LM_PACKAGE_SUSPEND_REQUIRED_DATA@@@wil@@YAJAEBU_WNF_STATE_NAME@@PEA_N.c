/*
 * XREFs of ??$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1803C4A30
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1803C5440 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__ea_1803C5440.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@details@wil@@YAXPEAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@KK@Z @ 0x1800B0ED4 (--$ZeroStateDataIfSizeInconsistent@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@details@wil@@YAXPEAU.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA>(
        __int64 a1,
        char *a2,
        void *a3,
        __int64 a4)
{
  char v6; // di
  unsigned __int32 v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF
  int v12; // [rsp+6Ch] [rbp+24h]

  v12 = HIDWORD(a4);
  v10 = a1;
  v11 = 264;
  v6 = 0;
  *a2 = 0;
  v7 = NtQueryWnfStateData(&WNF_LM_PACKAGE_SUSPEND_REQUIRED, 0LL, 0LL, (PWNF_CHANGE_STAMP)&v10, a3, (PULONG)&v11) | 0x10000000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -805306333 )
  {
    wil::details::ZeroStateDataIfSizeInconsistent<_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA>(a3, v11, v10);
    if ( (_DWORD)v10 )
    {
      if ( v11 == 264 )
        v6 = 1;
    }
    *a2 = v6;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16FE,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v7);
    return v7;
  }
}
