/*
 * XREFs of ?WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803C5300
 * Callers:
 *     <none>
 * Callees:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803C5428 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ @ 0x1803C56D8 (-_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ.c)
 */

HRESULT __fastcall CDevicesCharmSQMWriter::WriteDatapointForTapToSend(
        CDevicesCharmSQMWriter *this,
        IDataTransferBroker *pSharingMgr)
{
  HRESULT result; // eax

  result = CDevicesCharmSQMWriter::_BuildFormatListFromDataPackage(this, pSharingMgr);
  if ( result >= 0 )
  {
    this->_nTargetItemListIndex = 0;
    this->_targetAction = Action_Send;
    return CDevicesCharmSQMWriter::_WriteDataPoint(this);
  }
  return result;
}
