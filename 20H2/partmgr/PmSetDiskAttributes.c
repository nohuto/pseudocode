/*
 * XREFs of PmSetDiskAttributes @ 0x1C00098DC
 * Callers:
 *     ?PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C000E390 (-PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     PmValidateIds @ 0x1C001CBA8 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001CC48 (PmUpdateAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001E4CC (PmIoctlSetDiskAttributes.c)
 *     PmSetInitialDiskAttributes @ 0x1C00229F8 (PmSetInitialDiskAttributes.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0001890 (PmWakeupNotificationWorkItem.c)
 *     PmUpdateOffline @ 0x1C000A0A0 (PmUpdateOffline.c)
 *     PmSetDeviceParameter @ 0x1C001ECBC (PmSetDeviceParameter.c)
 */

__int64 __fastcall PmSetDiskAttributes(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  NTSTATUS v4; // edi
  char v8; // bp
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13; // r14d
  GUID v14; // xmm0
  KIRQL v15; // r14
  int v16; // ecx
  int v17; // r8d
  unsigned int v18; // ecx
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v22; // r15d

  v3 = *(_DWORD *)(a1 + 512);
  v4 = 0;
  if ( (v3 & 1) != 0 )
  {
    v8 = 1;
    if ( (v3 & 0x2000) != 0 )
      return (unsigned int)-1073741790;
  }
  else
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)(a1 + 544) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v9 )
    v9 = *(_QWORD *)(a1 + 552) - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
  {
    v10 = *(_QWORD *)(a1 + 544) - *(_QWORD *)(a2 + 24);
    if ( !v10 )
      v10 = *(_QWORD *)(a1 + 552) - *(_QWORD *)(a2 + 32);
    if ( v10 )
      return (unsigned int)-1073741790;
  }
  v11 = ~*(_DWORD *)(a2 + 16);
  v12 = (unsigned int)(*(_DWORD *)(a2 + 16) & *(_DWORD *)(a2 + 8));
  v13 = v12 | *(_DWORD *)(a1 + 528) & v11;
  if ( *(_BYTE *)(a2 + 4) )
  {
    v22 = v12 | v11 & *(_DWORD *)(a1 + 536);
    v4 = PmSetDeviceParameter(a1, v12, v22);
    if ( v4 < 0 )
      return (unsigned int)v4;
    *(_QWORD *)(a1 + 536) = v22;
  }
  *(_QWORD *)(a1 + 528) = v13;
  if ( *(_BYTE *)(a2 + 5) )
    v14 = GUID_NULL;
  else
    v14 = *(GUID *)(a2 + 24);
  *(GUID *)(a1 + 544) = v14;
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    if ( (v13 & 4) != 0 )
    {
      if ( !v8 || !*(_BYTE *)(a1 + 524) )
      {
        v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 480), 0);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 496), 1u);
        if ( v4 < 0 )
          return (unsigned int)v4;
        *(_BYTE *)(a1 + 524) = 1;
      }
    }
    else if ( !v8 || *(_BYTE *)(a1 + 524) )
    {
      v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 496), 0);
      if ( v4 < 0 )
        return (unsigned int)v4;
      v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 480), 1u);
      if ( v4 < 0 )
        return (unsigned int)v4;
      *(_BYTE *)(a1 + 524) = 0;
    }
  }
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 520), (*(_BYTE *)(a1 + 528) & 2) == 0);
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
  if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
  {
    v16 = *(_DWORD *)(a1 + 512);
    v17 = v16 | 8;
    v18 = v16 & 0xFFFFFFF7;
    v19 = *(_DWORD *)(a1 + 528) & 1;
    v20 = *(_DWORD *)(a1 + 528) & 1;
    if ( !v20 )
      v17 = v18;
    *(_DWORD *)(a1 + 512) = v17;
    *(_DWORD *)(a1 + 516) = v20 != 0 ? a3 : 0;
    PmUpdateOffline(a1, v19);
    PmWakeupNotificationWorkItem(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v15);
  return (unsigned int)v4;
}
