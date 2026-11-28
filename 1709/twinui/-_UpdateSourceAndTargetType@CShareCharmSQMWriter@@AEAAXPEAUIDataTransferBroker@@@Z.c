/*
 * XREFs of ?_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z @ 0x1803D7D64
 * Callers:
 *     ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803D7840 (-WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsProcessWWAHost@@YA_NK@Z @ 0x1803D74D8 (-IsProcessWWAHost@@YA_NK@Z.c)
 */

void __fastcall CShareCharmSQMWriter::_UpdateSourceAndTargetType(
        CShareCharmSQMWriter *this,
        IDataTransferBroker *pSharingMgr)
{
  IDataTransferBroker_vtbl *v2; // rax
  unsigned int dwSourcePID; // [rsp+30h] [rbp+8h] BYREF
  unsigned int dwTargetPID; // [rsp+38h] [rbp+10h] BYREF

  v2 = pSharingMgr->__vftable;
  dwSourcePID = 0;
  dwTargetPID = 0;
  v2->GetSourceAppPID(pSharingMgr, &dwSourcePID);
  pSharingMgr->GetTargetAppPID(pSharingMgr, &dwTargetPID);
  this->_shareSqmWWAAppBits = ShareSqmWWA_None;
  if ( dwSourcePID && IsProcessWWAHost(dwSourcePID) )
    this->_shareSqmWWAAppBits |= 1u;
  if ( dwTargetPID )
  {
    if ( IsProcessWWAHost(dwTargetPID) )
      this->_shareSqmWWAAppBits |= 2u;
  }
}
