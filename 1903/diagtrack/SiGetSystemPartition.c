/*
 * XREFs of SiGetSystemPartition @ 0x180287038
 * Callers:
 *     SiGetSystemDeviceName @ 0x180286F34 (SiGetSystemDeviceName.c)
 * Callees:
 *     SiGetFirmwareSystemPartition @ 0x180286E40 (SiGetFirmwareSystemPartition.c)
 *     SiGetBootDeviceName @ 0x1802871CC (SiGetBootDeviceName.c)
 */

__int64 __fastcall SiGetSystemPartition(int a1, PCWSTR *a2)
{
  __int64 result; // rax

  result = SiGetBootDeviceName(a1, (unsigned int)L"WindowsSysPartDevice", 0, 0, 0, (__int64)a2);
  if ( (int)result < 0 )
    return SiGetFirmwareSystemPartition(a1, a2);
  return result;
}
