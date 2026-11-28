/*
 * XREFs of SiGetSystemPartition @ 0x1802A2494
 * Callers:
 *     SiGetSystemDeviceName @ 0x1802A23C8 (SiGetSystemDeviceName.c)
 * Callees:
 *     SiGetFirmwareSystemPartition @ 0x1802A226C (SiGetFirmwareSystemPartition.c)
 *     SiGetBootDeviceName @ 0x1802A2644 (SiGetBootDeviceName.c)
 */

__int64 __fastcall SiGetSystemPartition(int a1, PCWSTR *a2)
{
  __int64 result; // rax

  result = SiGetBootDeviceName(a1, (unsigned int)L"WindowsSysPartDevice", 0, 0, 0, (__int64)a2);
  if ( (int)result < 0 )
    return SiGetFirmwareSystemPartition(a1, a2);
  return result;
}
