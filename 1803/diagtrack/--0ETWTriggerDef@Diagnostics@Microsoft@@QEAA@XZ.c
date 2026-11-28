/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016F2D0
 * Callers:
 *     ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180162FD4 (--$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VETWTriggerD.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180170FE8 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18016EE1C (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string@.c)
 */

Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  __int64 v2; // rax
  _BYTE v4[40]; // [rsp+50h] [rbp-28h] BYREF

  v2 = std::wstring::wstring((__int64)v4, (__int64)qword_1802D6130);
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((__int64)this, &GUID_NULL, 0, 0, 0LL, 255, 0, v2);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  return this;
}
