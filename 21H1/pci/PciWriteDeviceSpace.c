/*
 * XREFs of PciWriteDeviceSpace @ 0x1C001A450
 * Callers:
 *     PciVirtualization_SetFunctionData @ 0x1C0026420 (PciVirtualization_SetFunctionData.c)
 *     PciDevice_WriteConfig @ 0x1C005F1D0 (PciDevice_WriteConfig.c)
 * Callees:
 *     PciExternalWriteDeviceConfig @ 0x1C000CB50 (PciExternalWriteDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0010B9C (PciVerifierRetrieveFailureData.c)
 */

__int64 __fastcall PciWriteDeviceSpace(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        char *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  _DWORD *FailureData; // rax
  unsigned int v13; // r10d

  if ( a5 + a6 < a5 )
    return 3221225621LL;
  v11 = 0;
  if ( !a3 )
  {
LABEL_8:
    result = PciExternalWriteDeviceConfig(a1, a2, a4, a5, a6);
    if ( (int)result >= 0 )
      v11 = a6;
    goto LABEL_10;
  }
  if ( a3 != 1382638416 )
  {
    FailureData = PciVerifierRetrieveFailureData(4);
    if ( !FailureData )
      return 3221225626LL;
    VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, v13, (unsigned int)FailureData[1]);
    goto LABEL_8;
  }
  result = 3221225488LL;
LABEL_10:
  *a7 = v11;
  return result;
}
