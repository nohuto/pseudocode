/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18001984C
 * Callers:
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x180018AA0 (--0length_error@std@@QEAA@PEBD@Z.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x18009DF2C (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x18009E044 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1800C4414 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}
