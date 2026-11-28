/*
 * XREFs of USBPORT_DereferenceDeviceHandle @ 0x1C000C2B0
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0003C30 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0003E60 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0005710 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORT_CloneDevice @ 0x1C000580C (USBPORT_CloneDevice.c)
 *     USBPORT_DeleteDeviceHandle @ 0x1C0005D7C (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007184 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x1C0008060 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 *     USBPORT_NeoCreateDevice @ 0x1C000826C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InitializeDevice @ 0x1C00097E4 (USBPORT_InitializeDevice.c)
 *     USBPORT_SendCommand @ 0x1C000BE30 (USBPORT_SendCommand.c)
 *     USBPORTBUSIF_DerefDeviceHandle @ 0x1C000C220 (USBPORTBUSIF_DerefDeviceHandle.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012F30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x1C0015C30 (USBPORT_ProcessURB.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1C0020598 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_BusContextEvent @ 0x1C00209A8 (USBPORT_BusContextEvent.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0021380 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0035BB0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x1C0036170 (USBPORTBUSIF_RemoveUsbDevice.c)
 *     USBPORT_ClearBusContextList @ 0x1C003689C (USBPORT_ClearBusContextList.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003CE28 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003D4AC (USBPORT_ClearTtBuffer.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003D8A0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003DB98 (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_RundownHostController @ 0x1C003F220 (USBPORT_RundownHostController.c)
 * Callees:
 *     USBPORT_SetDeviceHandleState @ 0x1C000D1C4 (USBPORT_SetDeviceHandleState.c)
 */

void __fastcall USBPORT_DereferenceDeviceHandle(__int64 a1, struct _KEVENT *a2, __int64 a3, unsigned int a4, char a5)
{
  ULONG_PTR v5; // rax
  __int64 v7; // rbp
  KSPIN_LOCK *v10; // r14
  KIRQL v11; // al
  __int64 v12; // r8
  KIRQL v13; // r13
  __int64 v14; // rdx
  char *v15; // rbx
  char *v16; // rax
  char *v17; // rcx
  __int64 v18; // rdx
  char v19; // bp
  char **v20; // r8
  char v21; // di
  char v22; // bl
  _LIST_ENTRY **p_Blink; // rax
  _LIST_ENTRY *v24; // rdx
  _LIST_ENTRY *v25; // rcx
  _LIST_ENTRY *v26; // rcx
  int Blink; // eax

  v5 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v10 = (KSPIN_LOCK *)(v5 + 4672);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4672));
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 728134244;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = a3;
    *(_QWORD *)(v14 + 24) = v7;
  }
  if ( a2->Header.LockNV != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x48766544uLL, 0LL);
  v15 = (char *)&a2[9];
  v16 = *(char **)&a2[9].Header.Lock;
  if ( v16 == (char *)&a2[9] )
  {
LABEL_31:
    Blink = (int)a2[9].Header.WaitListHead.Blink;
    v21 = a5;
    if ( Blink )
      LODWORD(a2[9].Header.WaitListHead.Blink) = Blink - 1;
    v19 = 0;
  }
  else
  {
    while ( 1 )
    {
      v17 = v16 - 32;
      v16 = *(char **)v16;
      if ( *((_QWORD *)v17 + 2) == a3 && *((_DWORD *)v17 + 1) == (_DWORD)v7 )
        break;
      if ( v16 == v15 )
        goto LABEL_31;
    }
    v18 = *((_QWORD *)v17 + 4);
    v19 = 1;
    if ( *(char **)(v18 + 8) != v17 + 32 )
      goto LABEL_28;
    v20 = (char **)*((_QWORD *)v17 + 5);
    if ( *v20 != v17 + 32 )
      goto LABEL_28;
    *v20 = (char *)v18;
    *(_QWORD *)(v18 + 8) = v20;
    v21 = v17[48];
    ExFreePoolWithTag(v17, 0x70627375u);
  }
  if ( v21 && _InterlockedDecrement(&a2[2].Header.Lock) < 0 )
    KeSetEvent(a2 + 1, 0, 0);
  if ( *(char **)v15 == v15 && !LODWORD(a2[9].Header.WaitListHead.Blink) )
  {
    v22 = 1;
    USBPORT_SetDeviceHandleState(a1, a2, 32LL, 10LL);
    p_Blink = &a2[6].Header.WaitListHead.Blink;
    v24 = a2[6].Header.WaitListHead.Blink;
    if ( (_LIST_ENTRY **)v24->Blink == &a2[6].Header.WaitListHead.Blink )
    {
      v25 = *(_LIST_ENTRY **)&a2[7].Header.Lock;
      if ( (_LIST_ENTRY **)v25->Flink == p_Blink )
      {
        v25->Flink = v24;
        v24->Blink = v25;
        *(_QWORD *)&a2[7].Header.Lock = (char *)a2 + 160;
        *p_Blink = (_LIST_ENTRY *)p_Blink;
        HIDWORD(a2->Header.WaitListHead.Blink) = 32;
        goto LABEL_18;
      }
    }
LABEL_28:
    __fastfail(3u);
  }
  v22 = 0;
LABEL_18:
  KeReleaseSpinLock(v10, v13);
  if ( v22 && v19 )
  {
    v26 = a2[19].Header.WaitListHead.Blink;
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0x70627375u);
      a2[19].Header.WaitListHead.Blink = 0LL;
    }
    ExFreePoolWithTag(a2, 0x70627375u);
  }
}
