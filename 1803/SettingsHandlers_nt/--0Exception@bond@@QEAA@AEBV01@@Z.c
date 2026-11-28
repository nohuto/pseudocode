/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x180104DC0
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x180104D50 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const struct bond::Exception *a2)
{
  __int64 v4; // r8

  exception::exception(this, a2);
  std::string::string((_QWORD *)this + 3, (_QWORD *)(((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL)), v4);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
