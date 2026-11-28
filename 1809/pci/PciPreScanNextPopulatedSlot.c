/*
 * XREFs of PciPreScanNextPopulatedSlot @ 0x1C0046D70
 * Callers:
 *     PciPreScanSubtree @ 0x1C0046940 (PciPreScanSubtree.c)
 * Callees:
 *     PciTryEnableBridgeARIRaw @ 0x1C0006AF0 (PciTryEnableBridgeARIRaw.c)
 *     PciIsDevicePresentRaw @ 0x1C0007560 (PciIsDevicePresentRaw.c)
 *     PciIsDeviceMultifunction @ 0x1C0007C68 (PciIsDeviceMultifunction.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0016844 (PciReadNextARIFunctionRaw.c)
 */

bool __fastcall PciPreScanNextPopulatedSlot(__int64 a1, __int64 a2)
{
  char v2; // al
  bool IsDevicePresentRaw; // di
  unsigned int v6; // eax
  int v7; // eax
  bool v8; // zf
  int v9; // eax
  int v10; // ecx
  int NextARIFunctionRaw; // eax

  v2 = *(_BYTE *)(a2 + 48);
  IsDevicePresentRaw = v2 == 0;
  while ( 1 )
  {
    if ( v2 )
      goto LABEL_8;
    if ( *(_BYTE *)(a2 + 182) )
      break;
    v6 = *(_DWORD *)(a2 + 56);
    if ( (v6 & 0xE0) != 0 || IsDevicePresentRaw && PciIsDeviceMultifunction(a1, *(unsigned int *)(a2 + 72), v6) )
    {
      v9 = *(_DWORD *)(a2 + 56);
      v10 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(v9 + 32)) & 0xE0;
      *(_DWORD *)(a2 + 56) = v10;
      if ( (((unsigned __int8)v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(v9 + 32)) & 0xE0) & 0xE0) != 0 )
        goto LABEL_8;
      *(_DWORD *)(a2 + 56) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(v10 + 1)) & 0x1F;
      v8 = (((unsigned __int8)v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(v10 + 1)) & 0x1F) & 0x1F) == 0;
    }
    else
    {
      v7 = *(_DWORD *)(a2 + 56);
      *(_DWORD *)(a2 + 56) = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(v7 + 1)) & 0x1F;
      v8 = (((unsigned __int8)v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(v7 + 1)) & 0x1F) & 0x1F) == 0;
    }
    if ( v8 )
      return 0;
LABEL_8:
    IsDevicePresentRaw = PciIsDevicePresentRaw(a1, *(_DWORD *)(a2 + 72), *(unsigned int *)(a2 + 56));
    if ( IsDevicePresentRaw )
    {
      if ( *(_BYTE *)(a2 + 48) )
        *(_BYTE *)(a2 + 182) = PciTryEnableBridgeARIRaw(
                                 a1,
                                 *(_DWORD *)(a2 + 72),
                                 *(_DWORD *)(a2 + 56),
                                 *(_DWORD *)(a2 + 68),
                                 *(_DWORD *)(a2 + 52),
                                 (_BYTE *)(a2 + 138));
    }
    *(_BYTE *)(a2 + 48) = 0;
    if ( IsDevicePresentRaw )
      return IsDevicePresentRaw;
    v2 = 0;
  }
  NextARIFunctionRaw = PciReadNextARIFunctionRaw(a1, *(unsigned int *)(a2 + 72), *(unsigned int *)(a2 + 56));
  if ( NextARIFunctionRaw )
  {
    *(_DWORD *)(a2 + 56) = (32 * (NextARIFunctionRaw & 7)) | ((unsigned __int8)NextARIFunctionRaw >> 3);
    goto LABEL_8;
  }
  return 0;
}
