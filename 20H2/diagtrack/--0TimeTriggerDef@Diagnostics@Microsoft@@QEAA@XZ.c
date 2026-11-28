/*
 * XREFs of ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D921C
 * Callers:
 *     ??$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800D91A0 (--$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerDef.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x18002E5A8 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

Microsoft::Diagnostics::TimeTriggerDef *__fastcall Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rax
  Microsoft::Diagnostics::TimeTriggerDef *result; // rax
  __m128i v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = &qword_180383C10;
  LOBYTE(a3) = 1;
  if ( (unsigned __int64)qword_180383C28 >= 8 )
    v4 = (__int64 *)qword_180383C10;
  v7.m128i_i64[0] = (__int64)v4;
  v7.m128i_i64[1] = qword_180383C20;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)this, &v7, a3, a4);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  result = this;
  *((_WORD *)this + 28) = -255;
  *((_QWORD *)this + 9) = 1000LL;
  *((GUID *)this + 5) = GUID_NULL;
  return result;
}
