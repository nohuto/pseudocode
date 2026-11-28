/*
 * XREFs of USBPORT_Xdpc_End @ 0x1C0012130
 * Callers:
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000EEF0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000F9F0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FD60 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00104A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0010E50 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000ADC4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C000B248 (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C0015200 (USBPORT_Xdpc_iSetState.c)
 */

void __fastcall USBPORT_Xdpc_End(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rsi
  KIRQL v7; // al
  KIRQL v8; // r14
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  BOOLEAN inserted; // al
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // r10d
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 811888248;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = a1;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4608));
  *(_DWORD *)(v6 + 4616) = 1;
  v8 = v7;
  v9 = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 296) = 1;
  *(_QWORD *)(a2 + 232) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  v10 = *(_QWORD *)(a1 + 64);
  if ( v9 != 3 )
  {
    v15 = v9 - 4;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
        if ( *(_QWORD *)(v10 + 40) )
        {
          v23 = *(_QWORD *)(v10 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
          *(_DWORD *)v23 = 1113878136;
          *(_QWORD *)(v23 + 8) = a2;
          *(_QWORD *)(v23 + 16) = a1;
          *(_QWORD *)(v23 + 24) = *(int *)(a2 + 316);
        }
        goto LABEL_22;
      }
      if ( *(_QWORD *)(v10 + 40) )
      {
        v24 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v24 = 1097100920;
        *(_QWORD *)(v24 + 8) = a2;
        *(_QWORD *)(v24 + 16) = a1;
        *(_QWORD *)(v24 + 24) = 0LL;
      }
      v21 = 7LL;
      v22 = 6LL;
    }
    else
    {
      if ( *(_QWORD *)(v10 + 40) )
      {
        v16 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v16 = 845442680;
        *(_QWORD *)(v16 + 8) = a2;
        *(_QWORD *)(v16 + 16) = a1;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
      inserted = USBPORT_Xdpc_InsertQueueDpc(a1, a2);
      v18 = *(_QWORD *)(a1 + 64);
      if ( inserted )
      {
        if ( *(_QWORD *)(v18 + 40) )
        {
          v19 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v19 = 878997112;
          *(_QWORD *)(v19 + 8) = a2;
          *(_QWORD *)(v19 + 16) = a1;
          *(_QWORD *)(v19 + 24) = 0LL;
        }
        v20 = 6;
        v21 = 2LL;
      }
      else
      {
        if ( *(_QWORD *)(v18 + 40) )
        {
          v25 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v25 = 912551544;
          *(_QWORD *)(v25 + 8) = a2;
          *(_QWORD *)(v25 + 16) = a1;
          *(_QWORD *)(v25 + 24) = 0LL;
        }
        v20 = 9;
        v21 = 4LL;
      }
      v22 = v20;
    }
    USBPORT_Xdpc_iSetState(a1, a2, v22, v21);
LABEL_22:
    *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(a1, v8);
    return;
  }
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 946105976;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a1;
    *(_QWORD *)(v11 + 24) = 0LL;
    v10 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 812929912;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = 6LL;
    *(_QWORD *)(v12 + 24) = 1LL;
  }
  v13 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v13;
  v13 *= 2LL;
  *(_DWORD *)(a2 + 8 * v13 + 324) = 6;
  *(_DWORD *)(a2 + 8 * v13 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v13 + 332) = 1;
  *(_DWORD *)(a2 + 316) = 1;
  *(_DWORD *)(a2 + 296) = 0;
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v14 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v14 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 4608), v8);
}
