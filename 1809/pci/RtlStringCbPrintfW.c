/*
 * XREFs of RtlStringCbPrintfW @ 0x1C0003530
 * Callers:
 *     PciInitializeMemoryArbiter @ 0x1C0037DA8 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0037FB0 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0038148 (PciInitializeBusNumberArbiter.c)
 *     PciDevice_Start @ 0x1C003A990 (PciDevice_Start.c)
 *     PciProcessInitialConfig @ 0x1C003B650 (PciProcessInitialConfig.c)
 *     PciQueryDeviceText @ 0x1C003D990 (PciQueryDeviceText.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     PciBuildRequirementsList @ 0x1C003F640 (PciBuildRequirementsList.c)
 *     PciGetSavedSlotInformation @ 0x1C0042464 (PciGetSavedSlotInformation.c)
 *     PciSaveSlotInformation @ 0x1C0057B8C (PciSaveSlotInformation.c)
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
  va_list Args; // [rsp+58h] [rbp+20h] BYREF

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
