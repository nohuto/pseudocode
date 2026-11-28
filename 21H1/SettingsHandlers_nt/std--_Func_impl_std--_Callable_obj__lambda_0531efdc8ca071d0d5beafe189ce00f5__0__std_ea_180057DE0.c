/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_0531efdc8ca071d0d5beafe189ce00f5__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180057DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_0531efdc8ca071d0d5beafe189ce00f5__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x20uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_180261610;
  v4 = *(_QWORD *)(a1 + 8);
  v2[1] = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v2[2] = *(_QWORD *)(a1 + 16);
  return v2;
}
