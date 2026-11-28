/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_85233daced2754a7fddcd112f49ee5d9__0__wistd::details::function_allocator_wistd::_Func_class_long_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move @ 0x1800B51E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_85233daced2754a7fddcd112f49ee5d9__0__wistd::details::function_allocator_wistd::_Func_class_long_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbp
  _QWORD *v6; // rcx

  if ( !a2 )
    __fastfail(7u);
  v4 = a2 + 1;
  *a2 = off_1803FE8F0;
  a2[1] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2 + 1);
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( *v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
  *v4 = v5;
  v4[1] = 0LL;
  v6 = (_QWORD *)(a1 + 16);
  if ( v4 + 1 != (_QWORD *)(a1 + 16) )
  {
    v4[1] = *v6;
    *v6 = 0LL;
  }
  return a2;
}
