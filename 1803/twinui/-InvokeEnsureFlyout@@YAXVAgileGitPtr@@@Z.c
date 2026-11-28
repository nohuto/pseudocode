/*
 * XREFs of ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x180374CF8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180375800 (wistd--_Func_impl_wistd--_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__ea_180375800.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x180042740 (--1AgileGitPtr@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640_____lambda_bcae32fd4bfc83140899648db399c640___ @ 0x1803741D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___--CTaskW.c)
 */

void __fastcall InvokeEnsureFlyout(AgileGitPtr *a1)
{
  __int64 v2; // rcx
  struct Windows::Internal::IComPoolTask *v3; // rbx
  _QWORD *v4; // rax
  DWORD CurrentThreadId; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  struct Windows::Internal::IComPoolTask *v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a1;
  v6 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640_____lambda_bcae32fd4bfc83140899648db399c640___(
                                                     v4,
                                                     &v6);
  v7 = v3;
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v7);
  AgileGitPtr::~AgileGitPtr((AgileGitPtr *)&v6);
  AgileGitPtr::~AgileGitPtr(a1);
}
