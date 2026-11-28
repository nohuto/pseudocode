/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800EE4F4
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800EF578 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x18018498C (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x1802363D4 (--$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??$AppendNumberString@_K@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180040F60 (--$AppendNumberString@_K@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(_WORD *a1, __int64 a2)
{
  const void *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = (const void *)4;
  v3[0] = L"%lld";
  return Microsoft::Diagnostics::WideStringStream::AppendNumberString<unsigned __int64>(a1, v3, a2);
}
