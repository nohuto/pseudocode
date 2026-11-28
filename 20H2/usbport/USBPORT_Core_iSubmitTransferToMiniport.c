/*
 * XREFs of USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010630
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DBF0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FAB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00101F0 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0005BB0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C000998C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_TxSetState @ 0x1C000AF90 (USBPORT_TxSetState.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0010D20 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0011790 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_WmiLogEvent @ 0x1C0034B14 (USBPORT_WmiLogEvent.c)
 */

__int64 __fastcall USBPORT_Core_iSubmitTransferToMiniport(__int64 a1, __int64 a2, ULONG_PTR a3, char a4)
{
  __int64 v5; // r8
  __int64 v9; // rcx
  ULONG_PTR v10; // rbp
  ULONG_PTR v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // ecx
  ULONG_PTR v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD *v25; // rbp
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r8
  int v40; // r9d
  int v41[4]; // [rsp+50h] [rbp-38h] BYREF
  int v42; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  v42 = 0;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v9 = 811758963;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a3;
  }
  v10 = *(_QWORD *)(a3 + 440);
  if ( *(_DWORD *)(v10 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v10 + 24);
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 828536179;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = *(int *)(v11 + 96);
    *(_QWORD *)(v13 + 24) = a3;
  }
  v14 = *(_DWORD *)(v11 + 96);
  if ( v14 == 4 )
  {
    USBPORT_iSetGlobalEndpointStateTx(a1, v11, 16LL, a3, &v42, 0LL);
    v15 = v42;
  }
  else if ( v14 >= 2 && (v14 <= 3 || v14 == 7 || v14 == 11) )
  {
    v15 = 5;
    v42 = 5;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v31 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v31 = 845313395;
      *(_QWORD *)(v31 + 8) = a2;
      *(_QWORD *)(v31 + 16) = 0LL;
      *(_QWORD *)(v31 + 24) = a3;
    }
    v15 = 1;
    v42 = 1;
  }
  if ( !v15 )
  {
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 812929908;
      *(_QWORD *)(v17 + 8) = a3;
      *(_QWORD *)(v17 + 16) = 7LL;
      *(_QWORD *)(v17 + 24) = 7LL;
      v16 = *(_QWORD *)(a1 + 64);
    }
    if ( *(_DWORD *)v16 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v16, 0x4F444648uLL, 0LL);
    v18 = *(_DWORD *)(a3 + 112);
    if ( v18 == 4 || v18 == 1 )
      --*(_DWORD *)(v16 + 4368);
    v19 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v19;
    v19 *= 2LL;
    *(_DWORD *)(a3 + 8 * v19 + 620) = 7;
    *(_DWORD *)(a3 + 8 * v19 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v19 + 628) = 7;
    *(_DWORD *)(a3 + 112) = 7;
    if ( *(_QWORD *)(v11 + 304) == v11 + 304 )
      goto LABEL_16;
    v28 = (_QWORD *)(a3 + 280);
    v29 = *(_QWORD *)(a3 + 280);
    if ( *(_QWORD *)(v29 + 8) == a3 + 280 )
    {
      v30 = *(_QWORD **)(a3 + 288);
      if ( (_QWORD *)*v30 == v28 )
      {
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        *v28 = 0LL;
        *(_QWORD *)(a3 + 288) = 0LL;
LABEL_16:
        if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 2) != 0 )
        {
          v39 = *(_QWORD *)(a3 + 232);
          v40 = *(_DWORD *)(a3 + 108);
          *(GUID *)v41 = GUID_USB_TRANSFER_TRACING;
          USBPORT_WmiLogEvent(130, (int)v41, v39, v40, "Scheduling URB %p: devaddr=%d, func=%d, endpoint=%d", v39);
        }
        v20 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v20 + 40) )
        {
          v21 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v21 = 1952609651;
          *(_QWORD *)(v21 + 8) = a3;
          *(_QWORD *)(v21 + 16) = *(unsigned int *)(a3 + 132);
          *(_QWORD *)(v21 + 24) = 0LL;
        }
        USBPORT_Core_InitTimeout(a1, a3 + 136, a3, *(unsigned int *)(a3 + 132));
        goto LABEL_20;
      }
    }
LABEL_31:
    __fastfail(3u);
  }
  if ( v15 == 1 )
  {
    USBPORT_TxSetState(a1, v12, a3, 9, 4);
    v25 = (_QWORD *)(v11 + 304);
    if ( (_QWORD *)*v25 != v25 )
      goto LABEL_20;
    v26 = (_QWORD *)v25[1];
    v27 = (_QWORD *)(a3 + 280);
    if ( (_QWORD *)*v26 == v25 )
    {
      *v27 = v25;
      *(_QWORD *)(a3 + 288) = v26;
      *v26 = v27;
      v25[1] = v27;
      goto LABEL_20;
    }
    goto LABEL_31;
  }
  v32 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v32 + 40) )
  {
    v33 = *(_QWORD *)(v32 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
    *(_DWORD *)v33 = 1700951411;
    *(_QWORD *)(v33 + 8) = v42;
    *(_QWORD *)(v33 + 16) = 0LL;
    *(_QWORD *)(v33 + 24) = a3;
    v15 = v42;
  }
  if ( *(_QWORD *)(v11 + 304) != v11 + 304 )
  {
    v34 = (_QWORD *)(a3 + 280);
    v35 = *(_QWORD *)(a3 + 280);
    if ( *(_QWORD *)(v35 + 8) != a3 + 280 )
      goto LABEL_31;
    v32 = *(_QWORD *)(a3 + 288);
    if ( *(_QWORD **)v32 != v34 )
      goto LABEL_31;
    *(_QWORD *)v32 = v35;
    *(_QWORD *)(v35 + 8) = v32;
    v15 = v42;
    *v34 = 0LL;
    *(_QWORD *)(a3 + 288) = 0LL;
  }
  if ( a4 )
  {
    v36 = USBPORT_MiniportStatus_TO_USBDStatus(v15);
    v37 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = *(_QWORD *)(v37 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v38 = 1164080499;
      *(_QWORD *)(v38 + 8) = v42;
      *(_QWORD *)(v38 + 16) = v36;
      *(_QWORD *)(v38 + 24) = a3;
    }
    USBPORT_Core_iCompleteTransfer(a1, a2, a3, v36, 8, 11);
  }
  else
  {
    USBPORT_TxSetState(a1, v32, a3, 26, 11);
  }
LABEL_20:
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_DWORD *)v23 = 2019718515;
    *(_QWORD *)(v23 + 8) = a2;
    *(_QWORD *)(v23 + 16) = v42;
    *(_QWORD *)(v23 + 24) = a3;
  }
  return (unsigned int)v42;
}
