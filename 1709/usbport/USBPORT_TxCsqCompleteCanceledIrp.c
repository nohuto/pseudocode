/*
 * XREFs of USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0007380
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0007670 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_iFindCanceledTransferIrp @ 0x1C0007B5C (USBPORT_Core_iFindCanceledTransferIrp.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C0007CA4 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0011560 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0017F80 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C001AEC0 (USBPORT_AcquireEpListLock.c)
 */

void __fastcall USBPORT_TxCsqCompleteCanceledIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  __int64 v3; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CanceledTransferIrp; // rax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // r8
  char v23; // al
  __int64 v24; // rcx
  __int64 v25; // rcx
  char v26; // [rsp+50h] [rbp+20h] BYREF
  PIRP v27; // [rsp+58h] [rbp+28h] BYREF

  v27 = Irp;
  v2 = Csq - 800;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 800));
  v4 = (_QWORD *)*((_QWORD *)v2 + 2);
  v5 = v4[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 809719892;
    *(_QWORD *)(v6 + 8) = v27;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  USBPORT_EtwWriteHcData1(v4, &USBPORT_ETW_EVENT_IRP_CANCEL, v3, &v27, 8);
  USBPORT_AcquireEpListLock(v4, &v26);
  CanceledTransferIrp = USBPORT_Core_iFindCanceledTransferIrp(v4, v27);
  v8 = CanceledTransferIrp;
  if ( !CanceledTransferIrp )
  {
    v8 = v4[8];
    if ( *(_QWORD *)(v8 + 40) )
    {
      v25 = *(_QWORD *)(v8 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v25 = 893605972;
      *(_QWORD *)(v25 + 8) = v27;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = 0LL;
    }
    goto LABEL_29;
  }
  _InterlockedOr((volatile signed __int32 *)(CanceledTransferIrp + 108), 0x10000000u);
  v9 = *(_DWORD *)(CanceledTransferIrp + 216);
  v10 = v4[8];
  if ( v9 == 12 )
  {
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 826497108;
      *(_QWORD *)(v11 + 8) = v27;
      *(_QWORD *)(v11 + 16) = *(_QWORD *)(v8 + 232);
      *(_QWORD *)(v11 + 24) = v8;
    }
    v12 = (_QWORD *)(v8 + 32);
    v13 = *(_QWORD *)(v8 + 32);
    if ( *(_QWORD *)(v13 + 8) != v8 + 32 || (v14 = *(_QWORD **)(v8 + 40), (_QWORD *)*v14 != v12) )
      __fastfail(3u);
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    *v12 = 0LL;
    *(_QWORD *)(v8 + 40) = 0LL;
    *(_DWORD *)(v8 + 216) = 4;
    USBPORT_Core_iCancelPriorityTransfer(v4, v8);
LABEL_29:
    LOBYTE(v8) = v26;
    USBPORT_ReleaseEpListLock(v4, v8);
    return;
  }
  if ( v9 == 10 )
  {
    if ( *(_QWORD *)(v10 + 40) )
    {
      v15 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v15 = 843274324;
      *(_QWORD *)(v15 + 8) = v27;
      *(_QWORD *)(v15 + 16) = *(_QWORD *)(v8 + 232);
      *(_QWORD *)(v15 + 24) = v8;
    }
    v16 = (_QWORD *)(v8 + 32);
    v17 = *(_QWORD *)(v8 + 32);
    if ( *(_QWORD *)(v17 + 8) != v8 + 32 || (v18 = *(_QWORD **)(v8 + 40), (_QWORD *)*v18 != v16) )
      __fastfail(3u);
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
    *v16 = 0LL;
    *(_QWORD *)(v8 + 40) = 0LL;
    *(_DWORD *)(v8 + 216) = 2;
    goto LABEL_29;
  }
  if ( v9 != 8 )
  {
    if ( *(_QWORD *)(v10 + 40) )
    {
      v24 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v24 = 876828756;
      *(_QWORD *)(v24 + 8) = v27;
      *(_QWORD *)(v24 + 16) = *(int *)(v8 + 216);
      *(_QWORD *)(v24 + 24) = v8;
    }
    goto LABEL_29;
  }
  if ( *(_QWORD *)(v10 + 40) )
  {
    v19 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v19 = 860051540;
    *(_QWORD *)(v19 + 8) = v27;
    *(_QWORD *)(v19 + 16) = *(_QWORD *)(v8 + 232);
    *(_QWORD *)(v19 + 24) = v8;
  }
  v20 = (_QWORD *)(v8 + 32);
  v21 = *(_QWORD *)(v8 + 32);
  if ( *(_QWORD *)(v21 + 8) != v8 + 32 || (v22 = *(_QWORD **)(v8 + 40), (_QWORD *)*v22 != v20) )
    __fastfail(3u);
  *v22 = v21;
  *(_QWORD *)(v21 + 8) = v22;
  *v20 = 0LL;
  *(_QWORD *)(v8 + 40) = 0LL;
  v23 = v26;
  *(_DWORD *)(v8 + 216) = 0;
  USBPORT_Core_iCompleteDoneTransfer(v4, v23);
  USBPORT_Core_FlushCompletedAborts(v4);
}
