/*
 * XREFs of PciInitConsoleLock @ 0x1C006352C
 * Callers:
 *     DriverEntry @ 0x1C00635E8 (DriverEntry.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C003CF50 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x1C004489C (PciOpenKey.c)
 *     PciCreateConsoleLockCallback @ 0x1C0063078 (PciCreateConsoleLockCallback.c)
 */

__int64 PciInitConsoleLock()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  Handle = 0LL;
  PciConsoleState = 0;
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
