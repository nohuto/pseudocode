/*
 * XREFs of ExpressLinkEnableL0sL1State @ 0x1C00126F0
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x1C0056900 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0056EC0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 */

__int64 __fastcall ExpressLinkEnableL0sL1State(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ebp
  struct _KEVENT *v4; // r15
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // rsi
  char v8; // r14
  char v9; // r13
  __int64 v10; // r15
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // r14
  int v14; // eax
  char v16; // [rsp+60h] [rbp+8h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  v7 = *(_QWORD *)(v2 + 152);
  v8 = 0;
  v9 = 0;
  v16 = 0;
  if ( !v7 )
    goto LABEL_24;
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 144), 0LL, File, 1u, 0x20u) < 0 )
      goto LABEL_22;
    v10 = *(_QWORD *)(v7 + 184);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 72);
      if ( v11 )
      {
        v12 = 0;
        if ( *(_BYTE *)(v11 + 18) && *(_BYTE *)(a1 + 1354) && !*(_BYTE *)(a1 + 1432) && !*(_BYTE *)(v11 + 20) )
        {
          v12 = 1;
          *(_BYTE *)(v11 + 20) = 1;
          v9 = 1;
        }
        if ( *(_BYTE *)(a1 + 1355) && *(_BYTE *)(v11 + 19) && !*(_BYTE *)(a1 + 1433) && !*(_BYTE *)(v11 + 21) )
        {
          v12 |= 2u;
          *(_BYTE *)(v11 + 21) = 1;
          v16 = 1;
        }
        if ( v12 )
        {
          v13 = v11 + 8;
          *(_WORD *)(v11 + 8) = ((unsigned __int8)v12 | (unsigned __int8)*(_WORD *)(v11 + 8)) & 3 | *(_WORD *)(v11 + 8) & 0xFFFC;
          if ( v3 == 1 )
            goto LABEL_20;
          v3 = *(_DWORD *)(v2 + 356);
          if ( v3 == 1 )
          {
            PciBus_PowerReference(v2, 5, v5, v6);
LABEL_20:
            PciWriteDeviceConfig(*(_QWORD *)(v10 + 8), v13, *(unsigned __int8 *)(*(_QWORD *)(v10 + 8) + 60LL) + 16, 2);
          }
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 144), 0LL, 0x20u);
LABEL_22:
    v7 = *(_QWORD *)(v7 + 136);
  }
  while ( v7 );
  v8 = v16;
  v4 = (struct _KEVENT *)(v2 + 168);
LABEL_24:
  v14 = 0;
  if ( v9 )
  {
    v14 = 1;
    *(_BYTE *)(a1 + 1356) = 1;
  }
  if ( v8 )
  {
    v14 |= 2u;
    *(_BYTE *)(a1 + 1357) = 1;
  }
  if ( v14 )
  {
    *(_WORD *)(a1 + 1344) = ((unsigned __int8)v14 | (unsigned __int8)*(_WORD *)(a1 + 1344)) & 3 | *(_WORD *)(a1 + 1344) & 0xFFFC;
    if ( v3 == 1 )
      goto LABEL_32;
    v3 = *(_DWORD *)(v2 + 356);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5, v5, v6);
LABEL_32:
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        a1 + 1344,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2);
    }
  }
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
