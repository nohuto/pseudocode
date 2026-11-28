/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18028DFF8
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x18028DF78 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18007B630 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::Exception::Exception(bond::Exception *this, const bond::Exception *__that)
{
  exception::exception(this, __that);
  std::string::string(&this->m_message, &__that->m_message);
  this->__vftable = (bond::Exception_vtbl *)bond::StreamException::`vftable';
}
