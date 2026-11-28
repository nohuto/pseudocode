/*
 * XREFs of USBPORT_Core_iCancelPriorityTransfer @ 0x1C0007670
 * Callers:
 *     USBPORT_Core_TimeoutAllTransfers @ 0x1C0001150 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C0006D4C (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0007380 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000F650 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00164C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C001CFEC (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C0034888 (USBPORT_Split_iCancelParentTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x1C00079E0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0007A04 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_TxSetState @ 0x1C000ED68 (USBPORT_TxSetState.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C0034888 (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORT_FlushIsoTransfer @ 0x1C0034CCC (USBPORT_FlushIsoTransfer.c)
 */

void __fastcall USBPORT_Core_iCancelPriorityTransfer(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  ULONG_PTR v5; // rsi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _DWORD *v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(v2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a2 + 440), 0x66725045uLL, 0LL);
  v5 = *(_QWORD *)(v2 + 24);
  if ( *(_DWORD *)(v5 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x50456368uLL, 0LL);
  v6 = *(_DWORD *)(a2 + 112);
  if ( v6 == 8 )
  {
LABEL_18:
    v14 = *(_DWORD *)(v5 + 96);
    if ( v14 == 8 )
    {
LABEL_27:
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 812929908;
        *(_QWORD *)(v19 + 8) = a2;
        *(_QWORD *)(v19 + 16) = 18LL;
        *(_QWORD *)(v19 + 24) = 8LL;
      }
      v20 = *(_DWORD **)(a1 + 64);
      if ( *v20 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
      v21 = *(_DWORD *)(a2 + 112);
      if ( v21 == 1 || v21 == 4 )
        --v20[1092];
      v22 = ((unsigned __int8)*(_DWORD *)(a2 + 616) + 1) & 0xF;
      *(_DWORD *)(a2 + 616) = v22;
      v22 *= 2LL;
      *(_DWORD *)(a2 + 8 * v22 + 620) = 18;
      *(_DWORD *)(a2 + 8 * v22 + 624) = *(_DWORD *)(a2 + 112);
      *(_DWORD *)(a2 + 8 * v22 + 628) = 8;
      *(_DWORD *)(a2 + 112) = 8;
    }
    else
    {
      switch ( v14 )
      {
        case 2:
        case 5:
          goto LABEL_27;
        case 4:
          USBPORT_TxSetState(a1, 0xC0000000, a2, 18, 8);
          USBPORT_iSetGlobalEndpointState(a1, v5, 8LL);
          break;
        case 6:
        case 7:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
          v23 = 0;
          _InterlockedOr((volatile signed __int32 *)(a2 + 108), 1u);
          USBPORT_iSetGlobalEndpointStateTx(a1, v5, 15LL, a2, 0LL, &v23);
          if ( (*(_DWORD *)(a2 + 108) & 0x20) != 0 )
            USBPORT_FlushIsoTransfer(a1, v15, a2 + 352, *(_QWORD *)(a2 + 512));
          else
            *(_DWORD *)(a2 + 196) = v23;
          v16 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v16 + 40) )
          {
            v17 = *(_QWORD *)(v16 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
            *(_DWORD *)v17 = 812540259;
            *(_QWORD *)(v17 + 8) = v5;
            *(_QWORD *)(v17 + 16) = a2;
            *(_QWORD *)(v17 + 24) = v23;
          }
          USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, 3221291008LL, 17, 6);
          break;
        default:
          return;
      }
    }
    return;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, 3221291008LL, 18, 5);
    return;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    USBPORT_TxSetState(a1, a2, a2, 18, 3);
    return;
  }
  v9 = v8 - 2;
  if ( v9 )
  {
    v10 = v9 - 3;
    if ( v10 )
    {
      if ( v10 == 7 )
        USBPORT_Split_iCancelParentTransfer(a1);
      return;
    }
    goto LABEL_18;
  }
  v11 = (_QWORD *)(a2 + 280);
  v12 = *(_QWORD *)(a2 + 280);
  if ( *(_QWORD *)(v12 + 8) != a2 + 280 || (v13 = *(_QWORD **)(a2 + 288), (_QWORD *)*v13 != v11) )
    __fastfail(3u);
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  *v11 = 0LL;
  v11[1] = 0LL;
  USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, 3221291008LL, 18, 6);
}
