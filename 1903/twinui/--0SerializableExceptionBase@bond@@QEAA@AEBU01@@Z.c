/*
 * XREFs of ??0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z @ 0x18028E33C
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18007B630 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall bond::SerializableExceptionBase::SerializableExceptionBase(
        bond::SerializableExceptionBase *this,
        const bond::SerializableExceptionBase *__that)
{
  std::string::string(&this->m_message, &__that->m_message);
}
