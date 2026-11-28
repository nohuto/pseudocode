/*
 * XREFs of PmSetDiskAttributes @ 0x1C0008B8C
 * Callers:
 *     PmOfflineDiskWorkItem @ 0x1C000E060 (PmOfflineDiskWorkItem.c)
 *     PmValidateIds @ 0x1C001B9D0 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001BB78 (PmUpdateAttributes.c)
 *     PmSetInitialDiskAttributes @ 0x1C001ED14 (PmSetInitialDiskAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0020724 (PmIoctlSetDiskAttributes.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00030C4 (PmWakeupNotificationWorkItem.c)
 *     PmUpdateOffline @ 0x1C0009C00 (PmUpdateOffline.c)
 *     PmSetDeviceParameter @ 0x1C001D9B4 (PmSetDeviceParameter.c)
 */

__int64 __fastcall PmSetDiskAttributes(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  NTSTATUS v4; // edi
  char v8; // si
  char v9; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r14d
  int v13; // ecx
  unsigned int v14; // r12d
  GUID v15; // xmm0
  KIRQL v16; // r15
  int v17; // edx
  __int64 v18; // rdx
  unsigned int v20; // r14d

  v3 = *(_DWORD *)(a1 + 504);
  v4 = 0;
  v8 = 1;
  v9 = v3 & 1;
  if ( (v3 & 1) != 0 && (v3 & 0x2000) != 0 )
    return (unsigned int)-1073741790;
  v10 = *(_QWORD *)(a1 + 536) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v10 )
    v10 = *(_QWORD *)(a1 + 544) - *(_QWORD *)GUID_NULL.Data4;
  if ( v10 )
  {
    v11 = *(_QWORD *)(a1 + 536) - *(_QWORD *)(a2 + 24);
    if ( !v11 )
      v11 = *(_QWORD *)(a1 + 544) - *(_QWORD *)(a2 + 32);
    if ( v11 )
      return (unsigned int)-1073741790;
  }
  v12 = ~*(_DWORD *)(a2 + 16);
  v13 = *(_DWORD *)(a2 + 16) & *(_DWORD *)(a2 + 8);
  v14 = v13 | v12 & *(_DWORD *)(a1 + 520);
  if ( *(_BYTE *)(a2 + 4) )
  {
    v20 = v13 | *(_DWORD *)(a1 + 528) & v12;
    v4 = PmSetDeviceParameter(a1, a2, v20);
    if ( v4 < 0 )
      return (unsigned int)v4;
    *(_QWORD *)(a1 + 528) = v20;
  }
  *(_QWORD *)(a1 + 520) = v14;
  if ( *(_BYTE *)(a2 + 5) )
    v15 = GUID_NULL;
  else
    v15 = *(GUID *)(a2 + 24);
  *(GUID *)(a1 + 536) = v15;
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    if ( (v14 & 4) != 0 )
    {
      if ( !v9 || !*(_BYTE *)(a1 + 516) )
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
    else if ( !v9 || *(_BYTE *)(a1 + 516) )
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
    _InterlockedExchange((volatile __int32 *)(a1 + 512), (*(_BYTE *)(a1 + 520) & 2) == 0);
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
  {
    v17 = *(_DWORD *)(a1 + 504);
    if ( (*(_DWORD *)(a1 + 520) & 1) != 0 )
    {
      v18 = v17 | 8u;
    }
    else
    {
      v8 = 0;
      a3 = 0;
      v18 = v17 & 0xFFFFFFF7;
    }
    *(_DWORD *)(a1 + 504) = v18;
    LOBYTE(v18) = v8;
    *(_DWORD *)(a1 + 508) = a3;
    PmUpdateOffline(a1, v18);
    PmWakeupNotificationWorkItem(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 120), v16);
  return (unsigned int)v4;
}
