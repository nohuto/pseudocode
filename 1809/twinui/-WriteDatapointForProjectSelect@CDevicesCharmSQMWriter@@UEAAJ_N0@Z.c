/*
 * XREFs of ?WriteDatapointForProjectSelect@CDevicesCharmSQMWriter@@UEAAJ_N0@Z @ 0x180376CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForProjectSelect(
        CDevicesCharmSQMWriter *this,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  _DWORD v4[10]; // [rsp+30h] [rbp-28h] BYREF

  v4[2] = a2;
  v4[0] = 16;
  v4[1] = 1;
  v4[5] = 1;
  v4[4] = 16;
  v4[6] = a3;
  WinSqmAddToStreamEx(0LL, 12354LL, 2LL, v4, 0);
  return 0LL;
}
