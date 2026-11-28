/*
 * XREFs of std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Copy @ 0x1801B4C30
 * Callers:
 *     <none>
 * Callees:
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18010D114 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_1802D1E10;
  JsonBuilder::JsonBuilder((JsonBuilder *)(a2 + 1), (const struct JsonBuilder *)(a1 + 8));
  return a2;
}
