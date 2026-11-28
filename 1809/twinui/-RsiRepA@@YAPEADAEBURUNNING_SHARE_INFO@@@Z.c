/*
 * XREFs of ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x180385F98
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180384644 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x18038622C (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180253BE8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x18036A63C (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 */

char *__fastcall RsiRepA(const struct _GUID *a1)
{
  const char *v2; // rax

  v2 = GuidRepA(a1);
  StringCchPrintfA(`RsiRepA'::`2'::sz, 128LL, "%s [ \"%S\" ]", v2, *(const wchar_t **)&a1[2].Data1);
  return `RsiRepA'::`2'::sz;
}
