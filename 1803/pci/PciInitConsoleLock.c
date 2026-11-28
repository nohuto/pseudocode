/*
 * XREFs of PciInitConsoleLock @ 0x1C005AA8C
 * Callers:
 *     DriverEntry @ 0x1C005A378 (DriverEntry.c)
 * Callees:
 *     PciOpenKey @ 0x1C00341A8 (PciOpenKey.c)
 *     PciGetRegistryValue @ 0x1C003A900 (PciGetRegistryValue.c)
 *     PciCreateConsoleLockCallback @ 0x1C005A078 (PciCreateConsoleLockCallback.c)
 */

__int64 PciInitConsoleLock()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  Handle = 0LL;
  *(_DWORD *)&WPP_MAIN_CB.SectorSize = 0;
  if ( (int)PciCreateConsoleLockCallback() >= 0
    && PciOpenKey(
         L"\\REGISTRY\\MACHINE\\SYSTEM\\CurrentControlSet\\Control\\pnp\\pci",
         0LL,
         0x20019u,
         &Handle,
         (NTSTATUS *)&v1)
    && (int)PciGetRegistryValue(L"DisableExternalDMAUnderLock", 0LL, Handle, 4, &P, (ULONG *)&v1) >= 0 )
  {
    if ( (_DWORD)v1 == 4 )
      PciEnableConsoleLockHandling = *(_DWORD *)P != 0;
    ExFreePoolWithTag(P, 0x42696350u);
  }
  if ( Handle )
    ZwClose(Handle);
  return 0LL;
}
