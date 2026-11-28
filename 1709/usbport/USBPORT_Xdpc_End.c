/*
 * XREFs of USBPORT_Xdpc_End @ 0x1C0017D20
 * Callers:
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0013B90 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0014C40 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00154A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00164C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C00182F0 (USBPORT_Core_iMapTransfer.c)
 * Callees:
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C0005DE4 (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C001B808 (USBPORT_Xdpc_iSetState.c)
 */

void __fastcall USBPORT_Xdpc_End(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rsi
  KIRQL v7; // al
  KIRQL v8; // r14
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rcx
  BOOLEAN inserted; // al
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // zf
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx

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
  if ( v9 != 3 )
  {
    v16 = v9 - 4;
    if ( v16 )
    {
      v23 = v16 == 1;
      v24 = *(_QWORD *)(a1 + 64);
      if ( !v23 )
      {
        if ( *(_QWORD *)(v24 + 40) )
        {
          v25 = *(_QWORD *)(v24 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
          *(_DWORD *)v25 = 1113878136;
          *(_QWORD *)(v25 + 8) = a2;
          *(_QWORD *)(v25 + 16) = a1;
          *(_QWORD *)(v25 + 24) = *(int *)(a2 + 316);
        }
        goto LABEL_21;
      }
      if ( *(_QWORD *)(v24 + 40) )
      {
        v26 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v26 = 1097100920;
        *(_QWORD *)(v26 + 8) = a2;
        *(_QWORD *)(v26 + 16) = a1;
        *(_QWORD *)(v26 + 24) = 0LL;
      }
      v22 = 6LL;
    }
    else
    {
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 845442680;
        *(_QWORD *)(v18 + 8) = a2;
        *(_QWORD *)(v18 + 16) = a1;
        *(_QWORD *)(v18 + 24) = 0LL;
      }
      inserted = USBPORT_Xdpc_InsertQueueDpc(a1, a2);
      v20 = *(_QWORD *)(a1 + 64);
      if ( inserted )
      {
        if ( *(_QWORD *)(v20 + 40) )
        {
          v21 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v21 = 878997112;
          *(_QWORD *)(v21 + 8) = a2;
          *(_QWORD *)(v21 + 16) = a1;
          *(_QWORD *)(v21 + 24) = 0LL;
        }
        v22 = 6LL;
      }
      else
      {
        if ( *(_QWORD *)(v20 + 40) )
        {
          v27 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v27 = 912551544;
          *(_QWORD *)(v27 + 8) = a2;
          *(_QWORD *)(v27 + 16) = a1;
          *(_QWORD *)(v27 + 24) = 0LL;
        }
        v22 = 9LL;
      }
    }
    USBPORT_Xdpc_iSetState(a1, a2, v22);
LABEL_21:
    *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(a1, v8);
    return;
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 946105976;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a1;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 812929912;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = 6LL;
    *(_QWORD *)(v13 + 24) = 1LL;
  }
  v14 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v14;
  v14 *= 2LL;
  *(_DWORD *)(a2 + 8 * v14 + 324) = 6;
  *(_DWORD *)(a2 + 8 * v14 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v14 + 332) = 1;
  *(_DWORD *)(a2 + 316) = 1;
  *(_DWORD *)(a2 + 296) = 0;
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v15 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v15 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), v7);
}
