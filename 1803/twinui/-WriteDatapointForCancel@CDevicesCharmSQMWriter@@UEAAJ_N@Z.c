/*
 * XREFs of ?WriteDatapointForCancel@CDevicesCharmSQMWriter@@UEAAJ_N@Z @ 0x180314CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForCancel(CDevicesCharmSQMWriter *this, char a2)
{
  *((_BYTE *)this + 16) = a2;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 25) = 0;
  return CDevicesCharmSQMWriter::_WriteDataPoint(this);
}
