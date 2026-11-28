/*
 * XREFs of ??1bad_alloc@std@@UEAA@XZ @ 0x18028F070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::bad_alloc::~bad_alloc(std::bad_alloc *this)
{
  this->__vftable = (std::bad_alloc_vtbl *)std::bad_alloc::`vftable';
  exception::~exception(this);
}
