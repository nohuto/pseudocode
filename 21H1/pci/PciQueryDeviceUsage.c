/*
 * XREFs of PciQueryDeviceUsage @ 0x1C005EA90
 * Callers:
 *     PciControl_DeviceControl @ 0x1C005EA04 (PciControl_DeviceControl.c)
 * Callees:
 *     PciQueryDeviceUsageInTree @ 0x1C005DCA0 (PciQueryDeviceUsageInTree.c)
 */

__int64 __fastcall PciQueryDeviceUsage(_QWORD *a1)
{
  __int64 v1; // rax
  int *v3; // rcx
  __int64 result; // rax

  v1 = a1[23];
  v3 = (int *)a1[3];
  if ( *(_DWORD *)(v1 + 16) < 0xCu || *(_DWORD *)(v1 + 8) < 4u )
    return 3221225485LL;
  result = PciQueryDeviceUsageInTree(*v3, v3[1], v3[2], v3);
  if ( (int)result >= 0 )
  {
    a1[7] = 4LL;
    return 0LL;
  }
  return result;
}
