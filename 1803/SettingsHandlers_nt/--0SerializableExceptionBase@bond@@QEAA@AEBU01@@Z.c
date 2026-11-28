/*
 * XREFs of ??0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z @ 0x180104E6C
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

bond::SerializableExceptionBase *__fastcall bond::SerializableExceptionBase::SerializableExceptionBase(
        bond::SerializableExceptionBase *this,
        const struct bond::SerializableExceptionBase *a2,
        __int64 a3)
{
  std::string::string(this, a2, a3);
  return this;
}
