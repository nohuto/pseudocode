/*
 * XREFs of ??0bad_function_call@std@@QEAA@PEBD@Z @ 0x1800AEFF4
 * Callers:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800AF0F0 (-_Xbad_function_call@std@@YAXXZ.c)
 * Callees:
 *     ??0exception@@QEAA@XZ_0 @ 0x1800AE778 (--0exception@@QEAA@XZ_0.c)
 */

void __fastcall std::bad_function_call::bad_function_call(std::bad_function_call *this, const char *__formal)
{
  exception::exception(this);
  this->__vftable = (std::bad_function_call_vtbl *)std::bad_function_call::`vftable';
}
