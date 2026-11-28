/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x1801FFB9C
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x1801FFED8 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180026E40 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const struct bond::Exception *a2)
{
  exception::exception(this, a2);
  std::string::string((_QWORD *)this + 3, (_QWORD *)(((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL)));
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
