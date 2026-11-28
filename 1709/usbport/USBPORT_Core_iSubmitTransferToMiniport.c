/*
 * XREFs of USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0015D30
 * Callers:
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00154A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C00182F0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0019120 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0007A04 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_TxSetState @ 0x1C000ED68 (USBPORT_TxSetState.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0017AD0 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C001B418 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_WmiLogEvent @ 0x1C0032DDC (USBPORT_WmiLogEvent.c)
 */

__int64 __fastcall USBPORT_Core_iSubmitTransferToMiniport(__int64 a1, __int64 a2, ULONG_PTR a3, char a4)
{
  __int64 v5; // r8
  __int64 v9; // rcx
  ULONG_PTR v10; // rbp
  ULONG_PTR v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // eax
  int v15; // ecx
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rdx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r9
  signed __int32 v26; // eax
  __int64 v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rdx
  signed __int32 v32; // eax
  __int64 v33; // rcx
  _DWORD *v34; // rax
  int v35; // ecx
  __int64 v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  _QWORD *v39; // rdx
  __int64 v40; // r8
  int v41; // r9d
  __int64 v42; // rdx
  signed __int32 v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  signed __int32 v46; // eax
  __int64 v47; // rdx
  int v49[4]; // [rsp+50h] [rbp-38h] BYREF
  int v50; // [rsp+90h] [rbp+8h] BYREF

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
    USBPORT_iSetGlobalEndpointStateTx(a1, v11, 16LL, a3, &v50, 0LL);
    LODWORD(v16) = v50;
  }
  else if ( v14 <= 0xB && (v15 = 2188, _bittest(&v15, v14)) )
  {
    LODWORD(v16) = 5;
    v50 = 5;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v17 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v17 = 845313395;
      *(_QWORD *)(v17 + 8) = a2;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = a3;
    }
    LODWORD(v16) = 1;
    v50 = 1;
  }
  if ( (_DWORD)v16 )
  {
    if ( (_DWORD)v16 == 1 )
    {
      USBPORT_TxSetState(a1, v12, a3, 9, 4);
      v28 = (_QWORD *)(v11 + 304);
      if ( (_QWORD *)*v28 == v28 )
      {
        v29 = *(_QWORD **)(v11 + 312);
        v30 = (_QWORD *)(a3 + 280);
        if ( (_QWORD *)*v29 != v28 )
          __fastfail(3u);
        *v30 = v28;
        *(_QWORD *)(a3 + 288) = v29;
        *v29 = v30;
        *(_QWORD *)(v11 + 312) = v30;
      }
    }
    else
    {
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = _InterlockedDecrement((volatile signed __int32 *)(v18 + 24));
        v16 = v50;
        v20 = *(_QWORD *)(v18 + 40) + 32LL * ((unsigned int)v19 & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v20 = 1700951411;
        *(_QWORD *)(v20 + 8) = v16;
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_QWORD *)(v20 + 24) = a3;
      }
      if ( *(_QWORD *)(v11 + 304) != v11 + 304 )
      {
        v21 = (_QWORD *)(a3 + 280);
        v22 = *(_QWORD *)(a3 + 280);
        if ( *(_QWORD *)(v22 + 8) != a3 + 280 || (v18 = *(_QWORD *)(a3 + 288), *(_QWORD **)v18 != v21) )
          __fastfail(3u);
        *(_QWORD *)v18 = v22;
        *(_QWORD *)(v22 + 8) = v18;
        *v21 = 0LL;
        *(_QWORD *)(a3 + 288) = 0LL;
      }
      if ( a4 )
      {
        v23 = USBPORT_MiniportStatus_TO_USBDStatus((unsigned int)v16);
        v24 = *(_QWORD *)(a1 + 64);
        v25 = v23;
        if ( *(_QWORD *)(v24 + 40) )
        {
          v26 = _InterlockedDecrement((volatile signed __int32 *)(v24 + 24));
          v16 = v50;
          v27 = *(_QWORD *)(v24 + 40) + 32LL * ((unsigned int)v26 & *(_DWORD *)(v24 + 32));
          *(_DWORD *)v27 = 1164080499;
          *(_QWORD *)(v27 + 8) = v16;
          *(_QWORD *)(v27 + 16) = v25;
          *(_QWORD *)(v27 + 24) = a3;
        }
        USBPORT_Core_iCompleteTransfer(a1, a2, a3, v25, 8, 11);
      }
      else
      {
        USBPORT_TxSetState(a1, v18, a3, 26, 11);
      }
    }
  }
  else
  {
    v31 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v31 + 40) )
    {
      v32 = _InterlockedDecrement((volatile signed __int32 *)(v31 + 24));
      LODWORD(v16) = v50;
      v33 = *(_QWORD *)(v31 + 40) + 32LL * ((unsigned int)v32 & *(_DWORD *)(v31 + 32));
      *(_DWORD *)v33 = 812929908;
      *(_QWORD *)(v33 + 8) = a3;
      *(_QWORD *)(v33 + 16) = 7LL;
      *(_QWORD *)(v33 + 24) = 7LL;
    }
    v34 = *(_DWORD **)(a1 + 64);
    if ( *v34 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v34, 0x4F444648uLL, 0LL);
    v35 = *(_DWORD *)(a3 + 112);
    if ( v35 == 1 || v35 == 4 )
      --v34[1092];
    v36 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v36;
    v36 *= 2LL;
    *(_DWORD *)(a3 + 8 * v36 + 620) = 7;
    *(_DWORD *)(a3 + 8 * v36 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v36 + 628) = 7;
    *(_DWORD *)(a3 + 112) = 7;
    if ( *(_QWORD *)(v11 + 304) != v11 + 304 )
    {
      v37 = (_QWORD *)(a3 + 280);
      v38 = *(_QWORD *)(a3 + 280);
      if ( *(_QWORD *)(v38 + 8) != a3 + 280 || (v39 = *(_QWORD **)(a3 + 288), (_QWORD *)*v39 != v37) )
        __fastfail(3u);
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      *v37 = 0LL;
      *(_QWORD *)(a3 + 288) = 0LL;
    }
    if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 2) != 0 )
    {
      v40 = *(_QWORD *)(a3 + 232);
      v41 = *(_DWORD *)(a3 + 108);
      *(GUID *)v49 = GUID_USB_TRANSFER_TRACING;
      USBPORT_WmiLogEvent(130, (int)v49, v40, v41, "Scheduling URB %p: devaddr=%d, func=%d, endpoint=%d", v40);
    }
    v42 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v42 + 40) )
    {
      v43 = _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 24), 0xFFFFFFFF);
      LODWORD(v16) = v50;
      v44 = *(_QWORD *)(v42 + 40) + 32LL * ((unsigned int)(v43 - 1) & *(_DWORD *)(v42 + 32));
      *(_DWORD *)v44 = 1952609651;
      *(_QWORD *)(v44 + 8) = a3;
      *(_QWORD *)(v44 + 16) = *(unsigned int *)(a3 + 132);
      *(_QWORD *)(v44 + 24) = 0LL;
    }
    USBPORT_Core_InitTimeout(a1, a3 + 136, a3, *(unsigned int *)(a3 + 132));
  }
  v45 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v45 + 40) )
  {
    v46 = _InterlockedDecrement((volatile signed __int32 *)(v45 + 24));
    v16 = v50;
    v47 = *(_QWORD *)(v45 + 40) + 32LL * ((unsigned int)v46 & *(_DWORD *)(v45 + 32));
    *(_DWORD *)v47 = 2019718515;
    *(_QWORD *)(v47 + 8) = a2;
    *(_QWORD *)(v47 + 16) = v16;
    *(_QWORD *)(v47 + 24) = a3;
  }
  return (unsigned int)v16;
}
