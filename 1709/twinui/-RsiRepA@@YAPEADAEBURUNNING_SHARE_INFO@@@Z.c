/*
 * XREFs of ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x1803D38EC
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803D2390 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x1803D3B44 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18027D838 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1803B9600 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 */

char *__fastcall RsiRepA(const RUNNING_SHARE_INFO *rsInfo)
{
  const char *v2; // rax

  v2 = GuidRepA(&rsInfo->guidId);
  StringCchPrintfA(`RsiRepA'::`2'::sz, 0x80uLL, "%s [ \"%S\" ]", v2, rsInfo->pszTitle);
  return `RsiRepA'::`2'::sz;
}
