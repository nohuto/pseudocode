/*
 * XREFs of PmSetDiskAttributes @ 0x1C0007F84
 * Callers:
 *     PmOfflineDiskWorkItem @ 0x1C000CC50 (PmOfflineDiskWorkItem.c)
 *     PmValidateIds @ 0x1C001A478 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001A6AC (PmUpdateAttributes.c)
 *     PmSetInitialDiskAttributes @ 0x1C001DAE8 (PmSetInitialDiskAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001DFF4 (PmIoctlSetDiskAttributes.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00012E0 (PmWakeupNotificationWorkItem.c)
 *     PmUpdateOffline @ 0x1C0008B2C (PmUpdateOffline.c)
 *     PmSetDeviceParameter @ 0x1C001BD40 (PmSetDeviceParameter.c)
 */

__int64 __fastcall PmSetDiskAttributes(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  NTSTATUS v4; // edi
  char v8; // r15
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ebp
  int v12; // ecx
  unsigned int v13; // r14d
  GUID v14; // xmm0
  KIRQL v15; // r14
  int v16; // ecx
  __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned int v20; // ebp

  v3 = *(_DWORD *)(a1 + 504);
  v4 = 0;
  v8 = v3 & 1;
  if ( (v3 & 1) != 0 && (v3 & 0x2000) != 0 )
    return (unsigned int)-1073741790;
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
  v12 = *(_DWORD *)(a2 + 16) & *(_DWORD *)(a2 + 8);
  v13 = v12 | v11 & *(_DWORD *)(a1 + 528);
  if ( *(_BYTE *)(a2 + 4) )
  {
    v20 = v12 | *(_DWORD *)(a1 + 536) & v11;
    v4 = PmSetDeviceParameter(a1, a2, v20);
    if ( v4 < 0 )
      return (unsigned int)v4;
    *(_QWORD *)(a1 + 536) = v20;
  }
  *(_QWORD *)(a1 + 528) = v13;
  if ( *(_BYTE *)(a2 + 5) )
    v14 = GUID_NULL;
  else
    v14 = *(GUID *)(a2 + 24);
  *(GUID *)(a1 + 544) = v14;
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 520), (v13 & 8) != 0);
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 528) & 4) != 0 )
    {
      if ( !v8 || !*(_BYTE *)(a1 + 516) )
      {
        v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 472), 0);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 488), 1u);
        if ( v4 < 0 )
          return (unsigned int)v4;
        *(_BYTE *)(a1 + 516) = 1;
      }
    }
    else if ( !v8 || *(_BYTE *)(a1 + 516) )
    {
      v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 488), 0);
      if ( v4 < 0 )
        return (unsigned int)v4;
      v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 472), 1u);
      if ( v4 < 0 )
        return (unsigned int)v4;
      *(_BYTE *)(a1 + 516) = 0;
    }
  }
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 512), (*(_BYTE *)(a1 + 528) & 2) == 0);
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
  {
    v16 = *(_DWORD *)(a1 + 504);
    v17 = *(_QWORD *)(a1 + 528) & 1LL;
    if ( (*(_QWORD *)(a1 + 528) & 1) != 0 )
      v18 = v16 | 8;
    else
      v18 = v16 & 0xFFFFFFF7;
    *(_DWORD *)(a1 + 504) = v18;
    *(_DWORD *)(a1 + 508) = (_DWORD)v17 != 0 ? a3 : 0;
    PmUpdateOffline(a1, v17);
    PmWakeupNotificationWorkItem(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 120), v15);
  return (unsigned int)v4;
}
