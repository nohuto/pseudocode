/*
 * XREFs of ?WriteDatapointForPlayTo@CDevicesCharmSQMWriter@@UEAAJ_N0I@Z @ 0x1803C51B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesCharmSQMWriter::WriteDatapointForPlayTo(
        CDevicesCharmSQMWriter *this,
        bool fLaunchedFromApp,
        bool fDisconnect,
        unsigned int idx)
{
  this->_cSelectedItems = 0;
  this->_nTargetItemListIndex = idx;
  this->_targetAction = fDisconnect + 2;
  this->_fCharmLaunchedFromApp = fLaunchedFromApp;
  return CDevicesCharmSQMWriter::_WriteDataPoint(this);
}
