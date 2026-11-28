/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18009E84B
 * Callers:
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x18009D384 (--0length_error@std@@QEAA@PEBD@Z.c)
 *     ??0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z @ 0x18009D3F8 (--0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z.c)
 *     ??0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z @ 0x18009E29C (--0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}
