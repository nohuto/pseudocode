/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_b6194ac357d9ea40b96c7e88a04a93aa__0__wistd::details::function_allocator_wistd::_Func_class_bool_unsigned_short_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____bool_unsigned_short_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1803DB2E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsCortanaShareTarget@@YA_NPEBG@Z @ 0x1803D9930 (-IsCortanaShareTarget@@YA_NPEBG@Z.c)
 */

char __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_b6194ac357d9ea40b96c7e88a04a93aa__0__wistd::details::function_allocator_wistd::_Func_class_bool_unsigned_short_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____bool_unsigned_short_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        const wchar_t **_V0,
        const wchar_t **a2)
{
  const wchar_t *v2; // rax
  const wchar_t *v3; // rsi
  char v5; // bl
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = _V0[2];
  v3 = *a2;
  v5 = 0;
  v7 = 0;
  (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, char *))(**((_QWORD **)v2 + 26) + 232LL))(
    *((_QWORD *)v2 + 26),
    v3,
    0LL,
    &v7);
  if ( !v7 || *((_BYTE *)_V0 + 8) || !IsCortanaShareTarget(v3) )
    return v7;
  return v5;
}
