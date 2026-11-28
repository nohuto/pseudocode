/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_9a0018e704348d6da9a44b47a0b1ff47__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1801AF800
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_9a0018e704348d6da9a44b47a0b1ff47__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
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
  *v2 = off_180282500;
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
