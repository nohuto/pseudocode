/*
 * XREFs of USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010F30
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DF10 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0010130 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00108A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0006E60 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0009C3C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_TxSetState @ 0x1C000B2B0 (USBPORT_TxSetState.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0012310 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_WmiLogEvent @ 0x1C0035794 (USBPORT_WmiLogEvent.c)
 */

__int64 __fastcall USBPORT_Core_iSubmitTransferToMiniport(__int64 a1, __int64 a2, ULONG_PTR a3, char a4)
{
  __int64 v5; // r8
  __int64 v9; // rcx
  ULONG_PTR v10; // r14
  ULONG_PTR v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rsi
  ULONG_PTR v16; // rdx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  signed __int32 v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  signed __int32 v25; // eax
  __int64 v26; // rdx
  _QWORD *v28; // r14
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  signed __int32 v36; // eax
  __int64 v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r9
  signed __int32 v43; // eax
  __int64 v44; // rcx
  __int64 v45; // r8
  int v46; // r9d
  int v47[4]; // [rsp+50h] [rbp-38h] BYREF
  int v48; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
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
    USBPORT_iSetGlobalEndpointStateTx(a1, v11, 16LL, a3, &v48, 0LL);
    LODWORD(v15) = v48;
  }
  else if ( v14 >= 2 && (v14 <= 3 || v14 == 7 || v14 == 11) )
  {
    LODWORD(v15) = 5;
    v48 = 5;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v34 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v34 = 845313395;
      *(_QWORD *)(v34 + 8) = a2;
      *(_QWORD *)(v34 + 16) = 0LL;
      *(_QWORD *)(v34 + 24) = a3;
    }
    LODWORD(v15) = 1;
    v48 = 1;
  }
  if ( !(_DWORD)v15 )
  {
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = _InterlockedDecrement((volatile signed __int32 *)(v16 + 24));
      LODWORD(v15) = v48;
      v18 = *(_QWORD *)(v16 + 40) + 32LL * ((unsigned int)v17 & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v18 = 812929908;
      *(_QWORD *)(v18 + 8) = a3;
      *(_QWORD *)(v18 + 16) = 7LL;
      *(_QWORD *)(v18 + 24) = 7LL;
      v16 = *(_QWORD *)(a1 + 64);
    }
    if ( *(_DWORD *)v16 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v16, 0x4F444648uLL, 0LL);
    v19 = *(_DWORD *)(a3 + 112);
    if ( v19 == 4 || v19 == 1 )
      --*(_DWORD *)(v16 + 4368);
    v20 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v20;
    v20 *= 2LL;
    *(_DWORD *)(a3 + 8 * v20 + 620) = 7;
    *(_DWORD *)(a3 + 8 * v20 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v20 + 628) = 7;
    *(_DWORD *)(a3 + 112) = 7;
    if ( *(_QWORD *)(v11 + 304) == v11 + 304 )
      goto LABEL_16;
    v31 = (_QWORD *)(a3 + 280);
    v32 = *(_QWORD *)(a3 + 280);
    if ( *(_QWORD *)(v32 + 8) == a3 + 280 )
    {
      v33 = *(_QWORD **)(a3 + 288);
      if ( (_QWORD *)*v33 == v31 )
      {
        *v33 = v32;
        *(_QWORD *)(v32 + 8) = v33;
        *v31 = 0LL;
        *(_QWORD *)(a3 + 288) = 0LL;
LABEL_16:
        if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 2) != 0 )
        {
          v45 = *(_QWORD *)(a3 + 232);
          v46 = *(_DWORD *)(a3 + 108);
          *(GUID *)v47 = GUID_USB_TRANSFER_TRACING;
          USBPORT_WmiLogEvent(130, (int)v47, v45, v46, "Scheduling URB %p: devaddr=%d, func=%d, endpoint=%d", v45);
        }
        v21 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 24), 0xFFFFFFFF);
          LODWORD(v15) = v48;
          v23 = *(_QWORD *)(v21 + 40) + 32LL * ((unsigned int)(v22 - 1) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v23 = 1952609651;
          *(_QWORD *)(v23 + 8) = a3;
          *(_QWORD *)(v23 + 16) = *(unsigned int *)(a3 + 132);
          *(_QWORD *)(v23 + 24) = 0LL;
        }
        USBPORT_Core_InitTimeout(a1, a3 + 136, a3, *(unsigned int *)(a3 + 132));
        goto LABEL_20;
      }
    }
LABEL_31:
    __fastfail(3u);
  }
  if ( (_DWORD)v15 == 1 )
  {
    USBPORT_TxSetState(a1, v12, a3, 9, 4);
    v28 = (_QWORD *)(v11 + 304);
    if ( (_QWORD *)*v28 != v28 )
      goto LABEL_20;
    v29 = (_QWORD *)v28[1];
    v30 = (_QWORD *)(a3 + 280);
    if ( (_QWORD *)*v29 == v28 )
    {
      *v30 = v28;
      *(_QWORD *)(a3 + 288) = v29;
      *v29 = v30;
      v28[1] = v30;
      goto LABEL_20;
    }
    goto LABEL_31;
  }
  v35 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v35 + 40) )
  {
    v36 = _InterlockedDecrement((volatile signed __int32 *)(v35 + 24));
    v15 = v48;
    v37 = *(_QWORD *)(v35 + 40) + 32LL * ((unsigned int)v36 & *(_DWORD *)(v35 + 32));
    *(_DWORD *)v37 = 1700951411;
    *(_QWORD *)(v37 + 8) = v15;
    *(_QWORD *)(v37 + 16) = 0LL;
    *(_QWORD *)(v37 + 24) = a3;
  }
  if ( *(_QWORD *)(v11 + 304) != v11 + 304 )
  {
    v38 = (_QWORD *)(a3 + 280);
    v39 = *(_QWORD *)(a3 + 280);
    if ( *(_QWORD *)(v39 + 8) != a3 + 280 )
      goto LABEL_31;
    v35 = *(_QWORD *)(a3 + 288);
    if ( *(_QWORD **)v35 != v38 )
      goto LABEL_31;
    *(_QWORD *)v35 = v39;
    *(_QWORD *)(v39 + 8) = v35;
    *v38 = 0LL;
    *(_QWORD *)(a3 + 288) = 0LL;
  }
  if ( a4 )
  {
    v40 = USBPORT_MiniportStatus_TO_USBDStatus(v15);
    v41 = *(_QWORD *)(a1 + 64);
    v42 = v40;
    if ( *(_QWORD *)(v41 + 40) )
    {
      v43 = _InterlockedDecrement((volatile signed __int32 *)(v41 + 24));
      v15 = v48;
      v44 = *(_QWORD *)(v41 + 40) + 32LL * ((unsigned int)v43 & *(_DWORD *)(v41 + 32));
      *(_DWORD *)v44 = 1164080499;
      *(_QWORD *)(v44 + 8) = v15;
      *(_QWORD *)(v44 + 16) = v42;
      *(_QWORD *)(v44 + 24) = a3;
    }
    USBPORT_Core_iCompleteTransfer(a1, a2, a3, v42, 8, 11);
  }
  else
  {
    USBPORT_TxSetState(a1, v35, a3, 26, 11);
  }
LABEL_20:
  v24 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = _InterlockedDecrement((volatile signed __int32 *)(v24 + 24));
    v15 = v48;
    v26 = *(_QWORD *)(v24 + 40) + 32LL * ((unsigned int)v25 & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v26 = 2019718515;
    *(_QWORD *)(v26 + 8) = a2;
    *(_QWORD *)(v26 + 16) = v15;
    *(_QWORD *)(v26 + 24) = a3;
  }
  return (unsigned int)v15;
}
