/*
 * XREFs of PciGetSystemWideHackFlagsFromRegistry @ 0x1C006DB98
 * Callers:
 *     PciGetSystemWideHackFlags @ 0x1C006D334 (PciGetSystemWideHackFlags.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C0046C70 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x1C004A2F4 (PciOpenKey.c)
 */

__int64 PciGetSystemWideHackFlagsFromRegistry()
{
  ULONG ActiveProcessorCount; // ebx
  int *v2; // rcx
  __int64 v3; // [rsp+50h] [rbp+18h] BYREF
  __int64 v4; // [rsp+58h] [rbp+20h] BYREF
  PVOID P; // [rsp+60h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+30h] BYREF

  P = 0LL;
  LODWORD(v3) = 0;
  Handle = 0LL;
  if ( !PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v4) )
    return 3221225473LL;
  if ( (int)PciGetRegistryValue(L"HackFlags", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 )
      PciSystemWideHackFlags |= *(_DWORD *)P;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  PciSystemWideHackFlags &= ~0x400000u;
  if ( (int)PciGetRegistryValue(L"AsyncStartOverride", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 && *(_DWORD *)P )
      PciSystemWideHackFlags &= ~0x400000u;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)PciGetRegistryValue(L"WHEARecordCount", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    v2 = (int *)P;
    if ( (_DWORD)v3 == 4 )
    {
      if ( *(_DWORD *)P <= ActiveProcessorCount )
      {
        if ( !*(_DWORD *)P )
          *(_DWORD *)P = 1;
      }
      else
      {
        *(_DWORD *)P = ActiveProcessorCount;
      }
      PciWHEARecordPreallocationCount = *v2;
    }
    ExFreePoolWithTag(v2, 0x42696350u);
  }
  LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) = 0;
  if ( Handle )
    ZwClose(Handle);
  return 0LL;
}
