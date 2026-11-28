/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_f0685ea5f7744f93286bcf3c32ee6a6f__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy @ 0x180224D80
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

_QWORD *__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_f0685ea5f7744f93286bcf3c32ee6a6f__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // r10
  __int64 v3; // rdx
  signed __int64 v4; // rax
  signed __int64 v5; // rtt

  v2 = a2;
  if ( !a2 )
    __fastfail(7u);
  *a2 = off_18045E4F0;
  v3 = *(_QWORD *)(a1 + 8);
  v2[1] = v3;
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 56);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 56), v4 + 1, v4);
        if ( v5 != v4 )
          continue;
      }
      return v2;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v4 + 16),
      (volatile int *)v3);
  }
  return v2;
}
