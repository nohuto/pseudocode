/*
 * XREFs of USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0006B40
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0006CB0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_iFindCanceledTransferIrp @ 0x1C0006F5C (USBPORT_Core_iFindCanceledTransferIrp.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C00070A4 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C000B220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C00127A0 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012F30 (USBPORT_Core_iCompleteDoneTransfer.c)
 */

void __fastcall USBPORT_TxCsqCompleteCanceledIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  __int64 v3; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // di
  __int64 CanceledTransferIrp; // rax
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // r8
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  PIRP v26; // [rsp+48h] [rbp+10h] BYREF

  v26 = Irp;
  v2 = Csq - 800;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 800));
  v4 = (_QWORD *)*((_QWORD *)v2 + 2);
  v5 = v4[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 809719892;
    *(_QWORD *)(v6 + 8) = v26;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  USBPORT_EtwWriteHcData1(v4, &USBPORT_ETW_EVENT_IRP_CANCEL, v3, &v26, 8);
  v7 = USBPORT_TxAcquireLock(v4, 0LL);
  CanceledTransferIrp = USBPORT_Core_iFindCanceledTransferIrp(v4, v26);
  v9 = CanceledTransferIrp;
  if ( !CanceledTransferIrp )
  {
    v9 = v4[8];
    if ( *(_QWORD *)(v9 + 40) )
    {
      v25 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v25 = 893605972;
      *(_QWORD *)(v25 + 8) = v26;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = 0LL;
    }
    goto LABEL_10;
  }
  _InterlockedOr((volatile signed __int32 *)(CanceledTransferIrp + 108), 0x10000000u);
  v10 = *(_DWORD *)(CanceledTransferIrp + 216);
  v11 = v4[8];
  if ( v10 == 12 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 826497108;
      *(_QWORD *)(v12 + 8) = v26;
      *(_QWORD *)(v12 + 16) = *(_QWORD *)(CanceledTransferIrp + 232);
      *(_QWORD *)(v12 + 24) = CanceledTransferIrp;
    }
    v13 = (_QWORD *)(CanceledTransferIrp + 32);
    v14 = *(_QWORD *)(v9 + 32);
    if ( *(_QWORD *)(v14 + 8) == v9 + 32 )
    {
      v15 = *(_QWORD **)(v9 + 40);
      if ( (_QWORD *)*v15 == v13 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        *v13 = 0LL;
        *(_QWORD *)(v9 + 40) = 0LL;
        *(_DWORD *)(v9 + 216) = 4;
        USBPORT_Core_iCancelPriorityTransfer(v4, v9);
LABEL_10:
        LOBYTE(v9) = v7;
        USBPORT_ReleaseEpListLock(v4, v9);
        return;
      }
    }
    goto LABEL_11;
  }
  if ( v10 == 10 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v16 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v16 = 843274324;
      *(_QWORD *)(v16 + 8) = v26;
      *(_QWORD *)(v16 + 16) = *(_QWORD *)(CanceledTransferIrp + 232);
      *(_QWORD *)(v16 + 24) = CanceledTransferIrp;
    }
    v17 = (_QWORD *)(CanceledTransferIrp + 32);
    v18 = *(_QWORD *)(v9 + 32);
    if ( *(_QWORD *)(v18 + 8) == v9 + 32 )
    {
      v19 = *(_QWORD **)(v9 + 40);
      if ( (_QWORD *)*v19 == v17 )
      {
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
        *v17 = 0LL;
        *(_QWORD *)(v9 + 40) = 0LL;
        *(_DWORD *)(v9 + 216) = 2;
        goto LABEL_10;
      }
    }
LABEL_11:
    __fastfail(3u);
  }
  if ( v10 != 8 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v24 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v24 = 876828756;
      *(_QWORD *)(v24 + 8) = v26;
      *(_QWORD *)(v24 + 16) = *(int *)(CanceledTransferIrp + 216);
      *(_QWORD *)(v24 + 24) = CanceledTransferIrp;
    }
    goto LABEL_10;
  }
  if ( *(_QWORD *)(v11 + 40) )
  {
    v20 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v20 = 860051540;
    *(_QWORD *)(v20 + 8) = v26;
    *(_QWORD *)(v20 + 16) = *(_QWORD *)(CanceledTransferIrp + 232);
    *(_QWORD *)(v20 + 24) = CanceledTransferIrp;
  }
  v21 = (_QWORD *)(CanceledTransferIrp + 32);
  v22 = *(_QWORD *)(v9 + 32);
  if ( *(_QWORD *)(v22 + 8) != v9 + 32 )
    goto LABEL_11;
  v23 = *(_QWORD **)(v9 + 40);
  if ( (_QWORD *)*v23 != v21 )
    goto LABEL_11;
  *v23 = v22;
  *(_QWORD *)(v22 + 8) = v23;
  *v21 = 0LL;
  *(_QWORD *)(v9 + 40) = 0LL;
  *(_DWORD *)(v9 + 216) = 0;
  USBPORT_Core_iCompleteDoneTransfer(v4, v7);
  USBPORT_Core_FlushCompletedAborts(v4);
}
