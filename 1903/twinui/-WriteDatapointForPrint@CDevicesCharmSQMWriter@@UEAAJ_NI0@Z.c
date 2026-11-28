/*
 * XREFs of ?WriteDatapointForPrint@CDevicesCharmSQMWriter@@UEAAJ_NI0@Z @ 0x180397880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesCharmSQMWriter::WriteDatapointForPrint(
        CDevicesCharmSQMWriter *this,
        bool fLaunchedFromApp,
        unsigned int idx,
        bool fDeviceIsOffline)
{
  this->_cSelectedItems = 0;
  this->_nTargetItemListIndex = idx;
  this->_fCharmLaunchedFromApp = fLaunchedFromApp;
  this->_targetAction = Action_Print;
  this->_fTargetIsOffline = fDeviceIsOffline;
  return CDevicesCharmSQMWriter::_WriteDataPoint(this);
}
