/*
 * XREFs of ExpressLinkEnableL0sState @ 0x1C00122C4
 * Callers:
 *     ExpressLinkPowerSchemeCallback @ 0x1C004FAA0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006ACC (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressLinkEnableL0sState(__int64 a1)
{
  struct _KEVENT *v2; // rbp
  struct _KEVENT *v3; // r15
  _LIST_ENTRY *Flink; // rdi
  char v5; // si
  NTSTATUS v6; // eax
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v8; // rdx
  _LIST_ENTRY *v9; // rdi
  _LIST_ENTRY *v10; // r8
  _LIST_ENTRY *v11; // rdx
  _WORD *p_Blink; // rdx
  __int16 v13; // cx

  v2 = **(struct _KEVENT ***)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    KeEnterCriticalRegion();
    v3 = v2 + 5;
    KeWaitForSingleObject(&v2[5], Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 1274) && !*(_BYTE *)(a1 + 1344) && (Flink = v2[4].Header.WaitListHead.Flink) != 0LL )
    {
      v5 = 1;
      do
      {
        v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)&Flink[6], 0LL, File, 1u, 0x20u);
        if ( v6 < 0 || (Blink = Flink[8].Blink) == 0LL || (v8 = Blink[4].Blink) == 0LL || !BYTE2(v8[1].Flink) )
          v5 = 0;
        if ( v6 >= 0 )
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[6], 0LL, 0x20u);
        if ( !v5 )
          break;
        Flink = Flink[5].Blink;
      }
      while ( Flink );
    }
    else
    {
      v5 = 0;
    }
    v9 = v2[4].Header.WaitListHead.Flink;
    if ( v9 )
    {
      do
      {
        if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)&v9[6], 0LL, File, 1u, 0x20u) >= 0 )
        {
          v10 = v9[8].Blink;
          if ( v10 )
          {
            v11 = v10[4].Blink;
            if ( v11 )
            {
              if ( !BYTE4(v11[1].Flink) || BYTE5(v11[1].Flink) )
              {
                BYTE4(v11[1].Flink) = v5;
                BYTE5(v11[1].Flink) = 0;
                p_Blink = &v11->Blink;
                *p_Blink = *p_Blink & 0xFFFC | (v5 != 0);
                PciWriteDeviceConfig((__int64)v10->Blink, (__int64)p_Blink, LOBYTE(v10->Blink[3].Blink) + 16, 2);
              }
            }
          }
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v9[6], 0LL, 0x20u);
        }
        v9 = v9[5].Blink;
      }
      while ( v9 );
      v3 = v2 + 5;
    }
    if ( !*(_BYTE *)(a1 + 1276) || *(_BYTE *)(a1 + 1277) )
    {
      v13 = 0;
      if ( v5 )
      {
        *(_BYTE *)(a1 + 1276) = 1;
        v13 = 1;
      }
      *(_BYTE *)(a1 + 1277) = 0;
      *(_WORD *)(a1 + 1264) = v13 | *(_WORD *)(a1 + 1264) & 0xFFFC;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        a1 + 1264,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
        2);
    }
    KeSetEvent(v3, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
