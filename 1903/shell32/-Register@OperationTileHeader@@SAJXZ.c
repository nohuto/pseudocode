/*
 * XREFs of ?Register@OperationTileHeader@@SAJXZ @ 0x1802D85A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V?$StandardCreator@VOperationTileHeader@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1802D8084 (-Register@-$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V-$StandardCreator@VOperationTile.c)
 */

__int64 OperationTileHeader::Register(void)
{
  return DirectUI::ClassInfo<OperationTileHeader,DirectUI::Element,DirectUI::StandardCreator<OperationTileHeader>>::Register();
}
