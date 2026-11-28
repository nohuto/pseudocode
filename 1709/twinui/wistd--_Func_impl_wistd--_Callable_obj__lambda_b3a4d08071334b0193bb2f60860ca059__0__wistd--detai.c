/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_b3a4d08071334b0193bb2f60860ca059__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18000D090
 * Callers:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x18000D044 (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 * Callees:
 *     CreationThreadDispatcher::RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800F71E4 (CreationThreadDispatcher--RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_b3a4d08071334b0193bb2f60860ca059__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        const unsigned int *_V0,
        _DWORD *a2)
{
  __int64 v2; // rax
  bool v3; // dl
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  bool v6; // [rsp+28h] [rbp-10h]

  v2 = *((_QWORD *)_V0 + 1);
  v3 = *a2 != 0;
  v5 = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 188));
  v4 = *((_QWORD *)_V0 + 1);
  v6 = v3;
  CreationThreadDispatcher::RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___(
    *(CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_2f7390410564f3925259a1243c2ebf60> **)(v4 + 592),
    (unsigned int)&v5);
}
