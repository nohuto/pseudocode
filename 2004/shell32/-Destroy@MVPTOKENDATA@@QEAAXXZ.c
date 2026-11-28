/*
 * XREFs of ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18032DEA4
 * Callers:
 *     ??_GCMVPToken@@AEAAPEAXI@Z @ 0x18032D59C (--_GCMVPToken@@AEAAPEAXI@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x18032E190 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x18032F4A0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x180330D40 (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180331134 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x180333D74 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x1803342CC (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?s_DestroyCallback@MVPTOKENDATA@@SAHPEAU1@PEAX@Z @ 0x1803355F0 (-s_DestroyCallback@MVPTOKENDATA@@SAHPEAU1@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall MVPTOKENDATA::Destroy(LPVOID *this)
{
  void *v2; // rcx

  CoTaskMemFree(*this);
  v2 = this[1];
  *this = 0LL;
  CoTaskMemFree(v2);
  this[1] = 0LL;
}
