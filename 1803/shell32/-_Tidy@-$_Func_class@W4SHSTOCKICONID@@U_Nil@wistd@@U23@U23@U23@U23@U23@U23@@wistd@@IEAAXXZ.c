/*
 * XREFs of ?_Tidy@?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x180013A40
 * Callers:
 *     _CThumbnailAdornerFactory::_BuildAttributeAdorner_::_5_::_unnamed_type_iconMap_::__unnamed_type_iconMap_ @ 0x180013A20 (_CThumbnailAdornerFactory--_BuildAttributeAdorner_--_5_--_unnamed_type_iconMap_--__unnamed_type_.c)
 * Callees:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this @ 0x18004B5D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd--detai.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  void (__fastcall *v4)(__int64, __int64); // rax

  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this )
      wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this(
        v3,
        a2);
    else
      v4(v3, a2);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
}
