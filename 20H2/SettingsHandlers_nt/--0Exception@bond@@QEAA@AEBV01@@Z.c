/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18004CE18
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x18004CDF0 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004903C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall bond::Exception::Exception(void **this, void **a2)
{
  exception::exception((exception *)this, (const struct exception *)a2);
  this[6] = (void *)15;
  this[5] = 0LL;
  *((_BYTE *)this + 24) = 0;
  std::string::assign(this + 3, a2 + 3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *this = &bond::StreamException::`vftable';
  return this;
}
