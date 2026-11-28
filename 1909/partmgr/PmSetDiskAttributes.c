/*
 * XREFs of PmSetDiskAttributes @ 0x1C0008BCC
 * Callers:
 *     ?PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C000D7E0 (-PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     PmValidateIds @ 0x1C001BC08 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001BCA8 (PmUpdateAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C00213AC (PmIoctlSetDiskAttributes.c)
 *     PmSetInitialDiskAttributes @ 0x1C0022A94 (PmSetInitialDiskAttributes.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C000305C (PmWakeupNotificationWorkItem.c)
 *     PmUpdateOffline @ 0x1C0009CCC (PmUpdateOffline.c)
 *     PmSetDeviceParameter @ 0x1C001D0B4 (PmSetDeviceParameter.c)
 */

__int64 __fastcall PmSetDiskAttributes(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  NTSTATUS v7; // edi
  char v8; // si
  char v9; // r14
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13; // r15d
  GUID v14; // xmm0
  KIRQL v15; // r15
  int v16; // edx
  __int64 v17; // rdx
  __int64 v19; // rcx
  unsigned int v20; // r12d

  v3 = *(_DWORD *)(a1 + 496);
  v7 = 0;
  v8 = 1;
  if ( (v3 & 1) != 0 )
  {
    v9 = 1;
    if ( (v3 & 0x2000) != 0 )
      return (unsigned int)-1073741790;
  }
  else
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)(a1 + 528) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v10 )
    v10 = *(_QWORD *)(a1 + 536) - *(_QWORD *)GUID_NULL.Data4;
  if ( v10 )
  {
    v19 = *(_QWORD *)(a1 + 528) - *(_QWORD *)(a2 + 24);
    if ( !v19 )
      v19 = *(_QWORD *)(a1 + 536) - *(_QWORD *)(a2 + 32);
    if ( v19 )
      return (unsigned int)-1073741790;
  }
  v11 = ~*(_DWORD *)(a2 + 16);
  v12 = (unsigned int)(*(_DWORD *)(a2 + 16) & *(_DWORD *)(a2 + 8));
  v13 = v12 | *(_DWORD *)(a1 + 512) & v11;
  if ( *(_BYTE *)(a2 + 4) )
  {
    v20 = v12 | v11 & *(_DWORD *)(a1 + 520);
    v7 = PmSetDeviceParameter(a1, v12, v20);
    if ( v7 < 0 )
      return (unsigned int)v7;
    *(_QWORD *)(a1 + 520) = v20;
  }
  *(_QWORD *)(a1 + 512) = v13;
  if ( *(_BYTE *)(a2 + 5) )
    v14 = GUID_NULL;
  else
    v14 = *(GUID *)(a2 + 24);
  *(GUID *)(a1 + 528) = v14;
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    if ( (v13 & 4) != 0 )
    {
      if ( !v9 || !*(_BYTE *)(a1 + 508) )
      {
        v7 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 464), 0);
        if ( v7 < 0 )
          return (unsigned int)v7;
        v7 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 480), 1u);
        if ( v7 < 0 )
          return (unsigned int)v7;
        *(_BYTE *)(a1 + 508) = 1;
      }
    }
    else if ( !v9 || *(_BYTE *)(a1 + 508) )
    {
      v7 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 480), 0);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v7 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 464), 1u);
      if ( v7 < 0 )
        return (unsigned int)v7;
      *(_BYTE *)(a1 + 508) = 0;
    }
  }
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 504), (*(_BYTE *)(a1 + 512) & 2) == 0);
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
  if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
  {
    v16 = *(_DWORD *)(a1 + 496);
    if ( (*(_DWORD *)(a1 + 512) & 1) != 0 )
    {
      v17 = v16 | 8u;
    }
    else
    {
      v8 = 0;
      a3 = 0;
      v17 = v16 & 0xFFFFFFF7;
    }
    *(_DWORD *)(a1 + 496) = v17;
    LOBYTE(v17) = v8;
    *(_DWORD *)(a1 + 500) = a3;
    PmUpdateOffline(a1, v17);
    PmWakeupNotificationWorkItem(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v15);
  return (unsigned int)v7;
}
