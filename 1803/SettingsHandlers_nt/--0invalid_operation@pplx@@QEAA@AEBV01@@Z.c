/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@AEBV01@@Z @ 0x1801539F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
pplx::invalid_operation *__fastcall pplx::invalid_operation::invalid_operation(
        pplx::invalid_operation *this,
        const struct pplx::invalid_operation *a2)
{
  __int64 v4; // r8

  exception::exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::string((_QWORD *)this + 3, (_QWORD *)a2 + 3, v4);
  return this;
}
