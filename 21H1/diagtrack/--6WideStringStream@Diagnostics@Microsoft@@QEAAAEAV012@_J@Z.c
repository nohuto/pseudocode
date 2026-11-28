/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x180065D28
 * Callers:
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180210E84 (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x180269848 (--$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??$AppendNumberString@_J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_J@Z @ 0x180065A90 (--$AppendNumberString@_J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 */

unsigned __int64 *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(unsigned __int64 *a1, __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 4LL;
  v3[0] = L"%lld";
  return Microsoft::Diagnostics::WideStringStream::AppendNumberString<__int64>(a1, (__int64)v3, a2);
}
