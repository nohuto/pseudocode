/*
 * XREFs of ??0bad_weak_ptr@std@@QEAA@AEBV01@@Z @ 0x180235B3C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::bad_weak_ptr::bad_weak_ptr(std::bad_weak_ptr *this, const std::bad_weak_ptr *__that)
{
  exception::exception(this, __that);
  this->__vftable = (std::bad_weak_ptr_vtbl *)std::bad_weak_ptr::`vftable';
}
