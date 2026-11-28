/*
 * XREFs of std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Copy @ 0x1801B0000
 * Callers:
 *     <none>
 * Callees:
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800D9878 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_1802D4B78;
  JsonBuilder::JsonBuilder((JsonBuilder *)(a2 + 1), (const struct JsonBuilder *)(a1 + 8));
  return a2;
}
