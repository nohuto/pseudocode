/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_9b21203168d55265e30ff746d8e6fbb9__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180036220
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032594 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_9b21203168d55265e30ff746d8e6fbb9__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rsi

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x20uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_180234DA0;
  Microsoft::WRL::WeakRef::WeakRef(v2 + 1, (__int64 *)(a1 + 8));
  v2[2] = *(_QWORD *)(a1 + 16);
  return v2;
}
