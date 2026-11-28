/*
 * XREFs of ?WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180396A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x180396B84 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ @ 0x180396E40 (-_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ.c)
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
