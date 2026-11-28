/*
 * XREFs of PciReadDeviceSpace @ 0x1C0016740
 * Callers:
 *     PciVirtualization_GetFunctionData @ 0x1C0020D70 (PciVirtualization_GetFunctionData.c)
 *     PciDevice_ReadConfig @ 0x1C00599E0 (PciDevice_ReadConfig.c)
 * Callees:
 *     PciExternalReadDeviceConfig @ 0x1C0001580 (PciExternalReadDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000B588 (PciVerifierRetrieveFailureData.c)
 *     PciReadRomImage @ 0x1C0061030 (PciReadRomImage.c)
 */

__int64 __fastcall PciReadDeviceSpace(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        char *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int v11; // ebx
  _DWORD *FailureData; // rax
  int v13; // r8d
  unsigned int v14; // r10d
  int DeviceConfig; // ecx

  if ( a5 + a6 < a5 )
    return 3221225621LL;
  v11 = 0;
  if ( !a3 )
  {
LABEL_8:
    DeviceConfig = PciExternalReadDeviceConfig(a1, a2, a4, a5, a6);
    if ( DeviceConfig >= 0 )
      v11 = a6;
    *a7 = v11;
    return (unsigned int)DeviceConfig;
  }
  if ( a3 != 1382638416 )
  {
    FailureData = PciVerifierRetrieveFailureData(4);
    if ( !FailureData )
      return 3221225626LL;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 112),
      246LL,
      v14,
      (unsigned int)FailureData[1],
      FailureData + 2,
      *((_QWORD *)FailureData + 2),
      "%DevObj%Ulong",
      *(_QWORD *)(a1 + 112),
      v13);
    goto LABEL_8;
  }
  *a7 = a6;
  return (unsigned int)PciReadRomImage(a1, a2, (_DWORD)a4, (_DWORD)a4, (__int64)a7);
}
