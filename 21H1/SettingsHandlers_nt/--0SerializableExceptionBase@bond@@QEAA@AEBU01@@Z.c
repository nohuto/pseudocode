/*
 * XREFs of ??0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z @ 0x18004BE9C
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004434C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

bond::SerializableExceptionBase *__fastcall bond::SerializableExceptionBase::SerializableExceptionBase(
        bond::SerializableExceptionBase *this,
        void **a2)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 15LL;
  *(_BYTE *)this = 0;
  std::string::assign((void **)this, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}
