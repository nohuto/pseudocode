/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move @ 0x180375AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbp
  _QWORD *result; // rax

  if ( !a2 )
    __fastfail(7u);
  v4 = a2 + 1;
  *a2 = off_180403860;
  a2[1] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2 + 1);
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( *v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
  result = a2;
  *v4 = v5;
  return result;
}
