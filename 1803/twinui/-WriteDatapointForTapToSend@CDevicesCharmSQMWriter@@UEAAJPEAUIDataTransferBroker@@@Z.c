/*
 * XREFs of ?WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180315080
 * Callers:
 *     <none>
 * Callees:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803151A8 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ @ 0x180315458 (-_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForTapToSend(
        CDevicesCharmSQMWriter *this,
        struct IDataTransferBroker *a2)
{
  __int64 result; // rax

  result = CDevicesCharmSQMWriter::_BuildFormatListFromDataPackage(this, a2);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 27) = 0;
    *((_DWORD *)this + 25) = 4;
    return CDevicesCharmSQMWriter::_WriteDataPoint(this);
  }
  return result;
}
