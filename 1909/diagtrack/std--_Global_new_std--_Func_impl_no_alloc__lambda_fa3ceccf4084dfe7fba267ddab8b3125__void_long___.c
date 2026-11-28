/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long___lambda_fa3ceccf4084dfe7fba267ddab8b3125__const_&_ @ 0x1800D1804
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long_::_Copy @ 0x1800E4560 (std--_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long_--_Copy.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     _lambda_fa3ceccf4084dfe7fba267ddab8b3125_::_lambda_fa3ceccf4084dfe7fba267ddab8b3125_ @ 0x1800D2C64 (_lambda_fa3ceccf4084dfe7fba267ddab8b3125_--_lambda_fa3ceccf4084dfe7fba267ddab8b3125_.c)
 */

_QWORD *std::_Global_new_std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long___lambda_fa3ceccf4084dfe7fba267ddab8b3125__const___()
{
  _QWORD *v0; // rbx
  _QWORD *result; // rax

  v0 = operator new(0x60uLL);
  *v0 = off_180294480;
  try
  {
    lambda_fa3ceccf4084dfe7fba267ddab8b3125_::_lambda_fa3ceccf4084dfe7fba267ddab8b3125_(v0 + 1);
    result = v0;
  }
  catch ( ... )
  {
    operator delete(v0);
    throw;
  }
  return result;
}
