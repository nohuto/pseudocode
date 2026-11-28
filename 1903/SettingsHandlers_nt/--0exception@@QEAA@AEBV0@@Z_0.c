/*
 * XREFs of ??0exception@@QEAA@AEBV0@@Z_0 @ 0x180019A36
 * Callers:
 *     ??0bad_function_call@std@@QEAA@AEBV01@@Z @ 0x180018D2C (--0bad_function_call@std@@QEAA@AEBV01@@Z.c)
 *     ??0length_error@std@@QEAA@AEBV01@@Z @ 0x180018D7C (--0length_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0regex_error@std@@QEAA@AEBV01@@Z @ 0x180018DDC (--0regex_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const struct exception *a2)
{
  return __imp_??0exception@@QEAA@AEBV0@@Z(this, a2);
}
