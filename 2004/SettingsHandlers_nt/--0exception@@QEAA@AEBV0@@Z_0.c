/*
 * XREFs of ??0exception@@QEAA@AEBV0@@Z_0 @ 0x180236FD6
 * Callers:
 *     ??0bad_function_call@std@@QEAA@AEBV01@@Z @ 0x1802362D0 (--0bad_function_call@std@@QEAA@AEBV01@@Z.c)
 *     ??0length_error@std@@QEAA@AEBV01@@Z @ 0x180236320 (--0length_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0regex_error@std@@QEAA@AEBV01@@Z @ 0x180236380 (--0regex_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const struct exception *a2)
{
  return __imp_??0exception@@QEAA@AEBV0@@Z(this, a2);
}
