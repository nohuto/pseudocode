/*
 * XREFs of RtlStringCbPrintfW @ 0x1C000D6D0
 * Callers:
 *     PciProcessNewDevice @ 0x1C0044590 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0045620 (PciProcessInitialConfig.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x1C0047120 (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciGetSavedSlotInformation @ 0x1C00473BC (PciGetSavedSlotInformation.c)
 *     PciBuildRequirementsList @ 0x1C0047610 (PciBuildRequirementsList.c)
 *     PciConstructMessageString @ 0x1C0048710 (PciConstructMessageString.c)
 *     PciQueryDeviceText @ 0x1C0048990 (PciQueryDeviceText.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C0048C50 (PciUpdateSavedDeviceConfiguration.c)
 *     PciInitializeBusNumberArbiter @ 0x1C004A454 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C004A568 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C004A8B8 (PciInitializeMemoryArbiter.c)
 *     PciSaveSlotInformation @ 0x1C005EAE4 (PciSaveSlotInformation.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS v4; // edi
  NTSTATUS v6; // r9d
  unsigned __int64 v7; // rbx
  int v8; // eax
  NTSTATUS result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  v4 = 0;
  v6 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v6 = -1073741811;
  if ( v6 < 0 )
  {
    result = v6;
    if ( v3 )
      *pszDest = 0;
  }
  else
  {
    v7 = v3 - 1;
    v8 = _vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v8 < 0 || v8 > v7 )
    {
      pszDest[v7] = 0;
      return -2147483643;
    }
    else if ( v8 == v7 )
    {
      pszDest[v7] = 0;
    }
    return v4;
  }
  return result;
}
