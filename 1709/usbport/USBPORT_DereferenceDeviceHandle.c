/*
 * XREFs of USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0003C70 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0004500 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORT_CloneDevice @ 0x1C00045F0 (USBPORT_CloneDevice.c)
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004CCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C00061D0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000808C (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0009920 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x1C0009E10 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1C000A8F0 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_BusContextEvent @ 0x1C000ACE0 (USBPORT_BusContextEvent.c)
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORTBUSIF_DerefDeviceHandle @ 0x1C000FD50 (USBPORTBUSIF_DerefDeviceHandle.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0011560 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_InitializeDevice @ 0x1C001EBB4 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C001F014 (USBPORT_NeoCreateDevice.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C00331F0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x1C0033780 (USBPORTBUSIF_RemoveUsbDevice.c)
 *     USBPORT_ClearBusContextList @ 0x1C0033E90 (USBPORT_ClearBusContextList.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003A1E8 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003A818 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003AC00 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003B000 (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_RundownHostController @ 0x1C003C458 (USBPORT_RundownHostController.c)
 * Callees:
 *     USBPORT_SetDeviceHandleState @ 0x1C001023C (USBPORT_SetDeviceHandleState.c)
 */

void __fastcall USBPORT_DereferenceDeviceHandle(__int64 a1, struct _KEVENT *a2, __int64 a3, unsigned int a4, char a5)
{
  ULONG_PTR v5; // rax
  char v6; // r12
  __int64 v7; // rsi
  KSPIN_LOCK *v11; // r13
  KIRQL v12; // al
  __int64 v13; // r8
  __int64 v14; // rdx
  char *v15; // rdi
  char *v16; // rax
  char *v17; // rcx
  int Blink; // eax
  _LIST_ENTRY **p_Blink; // rax
  _LIST_ENTRY *v21; // rdx
  _LIST_ENTRY *v22; // rcx
  _LIST_ENTRY *v23; // rcx
  __int64 v24; // rdx
  char **v25; // r8
  KIRQL v26; // [rsp+30h] [rbp-38h]
  char v27; // [rsp+70h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  v7 = a4;
  v27 = 0;
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v11 = (KSPIN_LOCK *)(v5 + 4672);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4672));
  v13 = *(_QWORD *)(a1 + 64);
  v26 = v12;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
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
LABEL_11:
    Blink = (int)a2[9].Header.WaitListHead.Blink;
    if ( Blink )
      LODWORD(a2[9].Header.WaitListHead.Blink) = Blink - 1;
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
        goto LABEL_11;
    }
    v24 = *((_QWORD *)v17 + 4);
    v6 = 1;
    if ( *(char **)(v24 + 8) != v17 + 32 || (v25 = (char **)*((_QWORD *)v17 + 5), *v25 != v17 + 32) )
      __fastfail(3u);
    *v25 = (char *)v24;
    *(_QWORD *)(v24 + 8) = v25;
    a5 = v17[48];
    ExFreePoolWithTag(v17, 0x70627375u);
  }
  if ( a5 && _InterlockedDecrement(&a2[2].Header.Lock) < 0 )
    KeSetEvent(a2 + 1, 0, 0);
  if ( *(char **)v15 == v15 && !LODWORD(a2[9].Header.WaitListHead.Blink) )
  {
    v27 = 1;
    USBPORT_SetDeviceHandleState(a1, a2, 32LL, 10LL);
    p_Blink = &a2[6].Header.WaitListHead.Blink;
    v21 = a2[6].Header.WaitListHead.Blink;
    if ( (_LIST_ENTRY **)v21->Blink != &a2[6].Header.WaitListHead.Blink
      || (v22 = *(_LIST_ENTRY **)&a2[7].Header.Lock, (_LIST_ENTRY **)v22->Flink != p_Blink) )
    {
      __fastfail(3u);
    }
    v22->Flink = v21;
    v21->Blink = v22;
    *(_QWORD *)&a2[7].Header.Lock = (char *)a2 + 160;
    *p_Blink = (_LIST_ENTRY *)p_Blink;
    HIDWORD(a2->Header.WaitListHead.Blink) = 32;
  }
  KeReleaseSpinLock(v11, v26);
  if ( v27 && v6 )
  {
    v23 = a2[19].Header.WaitListHead.Blink;
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0x70627375u);
      a2[19].Header.WaitListHead.Blink = 0LL;
    }
    ExFreePoolWithTag(a2, 0x70627375u);
  }
}
