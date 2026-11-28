/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18023711C
 * Callers:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x18004A148 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x18004AAAC (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x18006C6D8 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x180236348 (--0length_error@std@@QEAA@PEBD@Z.c)
 *     ??0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z @ 0x1802363BC (--0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}
