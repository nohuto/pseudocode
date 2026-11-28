/*
 * XREFs of ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180179C8C
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180173124 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016F328 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 */

Microsoft::Diagnostics::SyntheticTriggerDef *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(
        Microsoft::Diagnostics::SyntheticTriggerDef *this)
{
  __int64 v2; // rax
  _BYTE v4[48]; // [rsp+28h] [rbp-30h] BYREF

  v2 = std::wstring::wstring((__int64)v4, (__int64)qword_1802D6230);
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)this, v2);
  *(_QWORD *)this = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *((_WORD *)this + 20) = 0;
  return this;
}
