/*
 * XREFs of USBPORT_Core_QueueTransferUrb @ 0x1C0010F50
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_BulkOrInterruptTransfer @ 0x1C000EC30 (USBPORT_BulkOrInterruptTransfer.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_ControlTransfer @ 0x1C0010E60 (USBPORT_ControlTransfer.c)
 *     USBPORT_SCT_VendorClassCommand @ 0x1C00271D0 (USBPORT_SCT_VendorClassCommand.c)
 *     USBPORT_SCT_GetSetDescriptor @ 0x1C0027330 (USBPORT_SCT_GetSetDescriptor.c)
 *     USBPORT_GetMSFeatureDescriptor @ 0x1C0038EA0 (USBPORT_GetMSFeatureDescriptor.c)
 *     USBPORT_IsochTransfer @ 0x1C0039060 (USBPORT_IsochTransfer.c)
 *     USBPORT_SCT_GetConfiguration @ 0x1C0039760 (USBPORT_SCT_GetConfiguration.c)
 *     USBPORT_SCT_GetInterface @ 0x1C00398B0 (USBPORT_SCT_GetInterface.c)
 *     USBPORT_SCT_GetStatus @ 0x1C0039A10 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SCT_SetClearFeature @ 0x1C0039BB0 (USBPORT_SCT_SetClearFeature.c)
 *     USBPORT_SendCommandEx @ 0x1C003B3E4 (USBPORT_SendCommandEx.c)
 * Callees:
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000EE2C (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00102BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C00112F0 (USBPORT_Rh_CtrlEp_Worker.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_Core_QueueTransferUrb(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rsi
  ULONG_PTR v4; // rsi
  ULONG_PTR *v5; // rbp
  ULONG_PTR v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // r14
  int v9; // eax
  bool v10; // zf
  _DWORD *v11; // r8
  _IRP *v12; // rdx
  ULONG_PTR v13; // r8
  __int64 v14; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  KIRQL v16; // al
  KSPIN_LOCK *v17; // rcx
  ULONG_PTR v18; // rcx
  ULONG_PTR v19; // rdi
  KIRQL v20; // al
  KIRQL v21; // si
  ULONG_PTR v22; // rbx
  KIRQL v23; // [rsp+60h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v1 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x43787254uLL, 0LL);
  if ( *(_WORD *)(a1 + 2) == 50 )
  {
    *(_DWORD *)(v1 + 132) = *(_DWORD *)(a1 + 56);
  }
  else if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
  {
    *(_WORD *)(a1 + 2) = 8;
  }
  v3 = *(_QWORD *)(v1 + 440);
  if ( *(_DWORD *)(v3 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v1 + 440), 0x66725045uLL, 0LL);
  v4 = *(_QWORD *)(v3 + 24);
  if ( *(_DWORD *)(v4 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
  v5 = *(ULONG_PTR **)(v4 + 40);
  v6 = v5[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1381266801;
    *(_QWORD *)(v7 + 8) = v1;
    *(_QWORD *)(v7 + 16) = v4;
    *(_QWORD *)(v7 + 24) = a1;
  }
  v8 = v5[8];
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  v9 = *(_DWORD *)(v4 + 32);
  if ( (v9 & 2) == 0 )
  {
    v10 = *(_DWORD *)(v4 + 16) == 1346724712;
    *(_DWORD *)(v4 + 32) = v9 & 0xFFFFFFFB;
    if ( !v10 )
      KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 1096) + 280LL) && (*(_DWORD *)(v8 + 1676) & 0x40) == 0 )
    {
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4696));
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2336));
      v17 = (KSPIN_LOCK *)(v8 + 2336);
      if ( (*(_DWORD *)(v8 + 1332) & 2) != 0 )
      {
        KeReleaseSpinLock(v17, v16);
      }
      else
      {
        KeReleaseSpinLock(v17, v16);
        *(_DWORD *)(v4 + 72) = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v8 + 1096) + 280LL))(
                                 *(_QWORD *)(v8 + 1088),
                                 v4 + 712);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 4696), v23);
    }
  }
  v10 = *(_BYTE *)(v1 + 69) == 0;
  *(_DWORD *)(v1 + 356) = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(v1 + 352) = *(_DWORD *)(a1 + 32);
  if ( v10 )
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(a1 + 48);
  }
  else
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(v1 + 80);
    *(_QWORD *)(v1 + 88) = *(_QWORD *)(a1 + 48);
  }
  *(_DWORD *)(v1 + 364) = 0;
  if ( (*(_DWORD *)(a1 + 16) & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v1 + 108), 8u);
  if ( *(_DWORD *)(v4 + 444) == 1 )
    *(_QWORD *)(v1 + 372) = *(_QWORD *)(a1 + 128);
  *(_DWORD *)(v1 + 124) = *(_DWORD *)(v4 + 444);
  *(_DWORD *)(v1 + 128) = 2 - ((*(_BYTE *)(a1 + 32) & 1) != 0);
  v11 = *(_DWORD **)(a1 + 8);
  *(_DWORD *)(a1 + 36) = 0;
  if ( *v11 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v11, 0x48766544uLL, 0LL);
  v12 = *(_IRP **)(v1 + 208);
  if ( (*(_DWORD *)(v4 + 32) & 2) != 0 )
  {
    v13 = v5[8];
    if ( *(_DWORD *)v13 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 829384046;
      *(_QWORD *)(v14 + 8) = v4;
      *(_QWORD *)(v14 + 16) = v12;
      *(_QWORD *)(v14 + 24) = v1;
    }
    if ( *(_DWORD *)(v4 + 444) == 1 )
    {
      if ( v12 )
      {
        CurrentStackLocation = v12->Tail.Overlay.CurrentStackLocation;
        v12->IoStatus.Status = 259;
        CurrentStackLocation->Control |= 1u;
      }
      _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x800u);
      USBPORT_Rh_CtrlEp_Worker(v5, v4);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x1000u);
      if ( v12 )
        IoCsqInsertIrp((PIO_CSQ)(v13 + 4872), v12, 0LL);
      USBPORT_Ev_Rh_IntrEp_Invalidate((__int64)v5);
    }
  }
  else
  {
    v18 = v5[8];
    if ( *(_DWORD *)v18 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
    if ( v12 )
    {
      IoCsqInsertIrpEx((PIO_CSQ)(v18 + 800), v12, (PIO_CSQ_IRP_CONTEXT)(v1 + 576), (PVOID)v1);
    }
    else
    {
      *(_DWORD *)(v1 + 216) = 4;
      v19 = v5[8];
      USBPORT_AssertSig(v19, *(_DWORD *)v19, 0x4F444648u);
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 4608));
      *(_DWORD *)(v19 + 4616) = 1;
      v21 = v20;
      USBPORT_Core_iInsertPriorityTransfer((__int64)v5, v1);
      v22 = v5[8];
      USBPORT_AssertSig(v22, *(_DWORD *)v22, 0x4F444648u);
      *(_DWORD *)(v22 + 4616) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 4608), v21);
    }
  }
}
