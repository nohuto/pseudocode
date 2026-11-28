/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x180058FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdi
  __int64 (__fastcall ***v5)(_QWORD, _QWORD *); // rcx
  _QWORD *v6; // rdx

  v2 = a2;
  v4 = 0LL;
  if ( !a2 )
  {
    v2 = operator new(0x30uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_180265638;
  v2[4] = 0LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a1 + 32);
  if ( v5 )
  {
    if ( v5 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))(a1 + 8) )
      v6 = v2 + 1;
    else
      v6 = 0LL;
    v4 = (**v5)(v5, v6);
  }
  v2[4] = v4;
  return v2;
}
