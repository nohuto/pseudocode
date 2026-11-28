/*
 * XREFs of PciGetSystemWideHackFlagsFromRegistry @ 0x1C006733C
 * Callers:
 *     PciGetSystemWideHackFlags @ 0x1C0067104 (PciGetSystemWideHackFlags.c)
 * Callees:
 *     PciOpenKey @ 0x1C0037810 (PciOpenKey.c)
 *     PciGetRegistryValue @ 0x1C0040280 (PciGetRegistryValue.c)
 */

__int64 PciGetSystemWideHackFlagsFromRegistry()
{
  int *v1; // rcx
  __int64 v2; // [rsp+40h] [rbp+10h] BYREF
  PVOID P; // [rsp+48h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+20h] BYREF

  Handle = 0LL;
  if ( !PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v2) )
    return 3221225473LL;
  if ( (int)PciGetRegistryValue(L"HackFlags", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v2) >= 0 )
  {
    if ( (_DWORD)v2 == 4 )
      PciSystemWideHackFlags |= *(_DWORD *)P;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  PciSystemWideHackFlags |= 0x400000u;
  if ( (int)PciGetRegistryValue(L"AsyncStartOverride", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v2) >= 0 )
  {
    if ( (_DWORD)v2 == 4 && *(_DWORD *)P )
      PciSystemWideHackFlags &= ~0x400000u;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  if ( (int)PciGetRegistryValue(L"WHEARecordCount", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v2) >= 0 )
  {
    v1 = (int *)P;
    if ( (_DWORD)v2 == 4 )
    {
      if ( *(_DWORD *)P <= 0x80u )
      {
        if ( !*(_DWORD *)P )
          *(_DWORD *)P = 1;
      }
      else
      {
        *(_DWORD *)P = 128;
      }
      PciWHEARecordPreallocationCount = *v1;
    }
    ExFreePoolWithTag(v1, 0x42696350u);
  }
  if ( Handle )
    ZwClose(Handle);
  return 0LL;
}
