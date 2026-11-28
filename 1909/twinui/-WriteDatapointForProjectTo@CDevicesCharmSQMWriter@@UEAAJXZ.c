/*
 * XREFs of ?WriteDatapointForProjectTo@CDevicesCharmSQMWriter@@UEAAJXZ @ 0x180396A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForProjectTo(CDevicesCharmSQMWriter *this)
{
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 25) = 5;
  return CDevicesCharmSQMWriter::_WriteDataPoint(this);
}
