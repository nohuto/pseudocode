/*
 * XREFs of ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x180389E3C
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18038A0F0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x1803A5538 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x1803A5800 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x1803A6BE0 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802703B8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

char *__fastcall GuidRepA(const _GUID *g)
{
  StringCchPrintfA(
    `GuidRepA'::`2'::sz,
    0x28uLL,
    "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    g->Data1,
    g->Data2,
    g->Data3,
    g->Data4[0],
    g->Data4[1],
    g->Data4[2],
    g->Data4[3],
    g->Data4[4],
    g->Data4[5],
    g->Data4[6],
    g->Data4[7]);
  return `GuidRepA'::`2'::sz;
}
