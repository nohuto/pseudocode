/*
 * XREFs of PciEarlyRestoreAddListItem @ 0x1C0044744
 * Callers:
 *     PciDevice_DeviceUsageNotification @ 0x1C00431E0 (PciDevice_DeviceUsageNotification.c)
 *     PciGetDebugPorts @ 0x1C0063FE8 (PciGetDebugPorts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciEarlyRestoreAddListItem(int a1, _DWORD *a2, int a3)
{
  unsigned int v6; // ebx
  PVOID *i; // r9
  _DWORD *PoolWithTag; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rax

  KeEnterCriticalRegion();
  v6 = 0;
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = (PVOID *)PciEarlyRestoreList; i != &PciEarlyRestoreList; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 4) == a1
      && (((unsigned __int8)*a2 ^ *((_BYTE *)i + 20)) & 0x1F) == 0
      && (((unsigned __int8)*a2 ^ (unsigned __int8)*((_DWORD *)i + 5)) & 0xE0) == 0 )
    {
      *((_DWORD *)i + 6) |= a3;
LABEL_7:
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
      KeLeaveCriticalRegion();
      return v6;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x42696350u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
    goto LABEL_7;
  }
  PoolWithTag[4] = a1;
  PoolWithTag[5] = *a2;
  PoolWithTag[6] = a3;
  v11 = PciEarlyRestoreList;
  if ( *((PVOID **)PciEarlyRestoreList + 1) != &PciEarlyRestoreList )
    __fastfail(3u);
  *v10 = PciEarlyRestoreList;
  v10[1] = &PciEarlyRestoreList;
  v11[1] = v10;
  PciEarlyRestoreList = v10;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
