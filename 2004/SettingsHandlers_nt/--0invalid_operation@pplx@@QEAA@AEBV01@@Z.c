/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@AEBV01@@Z @ 0x180052088
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004A6FC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall pplx::invalid_operation::invalid_operation(void **this, void **a2)
{
  exception::exception((exception *)this, (const struct exception *)a2);
  *this = &bond::StreamException::`vftable';
  this[6] = (void *)15;
  this[5] = 0LL;
  *((_BYTE *)this + 24) = 0;
  std::string::assign(this + 3, a2 + 3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}
