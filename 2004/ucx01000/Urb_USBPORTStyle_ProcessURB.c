/*
 * XREFs of Urb_USBPORTStyle_ProcessURB @ 0x1C0002AD0
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00019D0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00021D0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C00032A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C00033D0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Urb_ValidatePipeHandle @ 0x1C00047A0 (Urb_ValidatePipeHandle.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Urb_USBPORTStyle_ProcessURB(__int64 a1, _IRP *a2, _FILE_OBJECT *a3)
{
  __int64 Size; // r15
  __int64 v4; // rsi
  __int64 v7; // rdi
  int v8; // r14d
  __int16 v9; // ax
  _DEVICE_OBJECT *DeviceObject; // rdx
  __int64 v11; // rbp
  int v12; // eax
  _DWORD *FsContext; // rdi
  char v14; // si
  KIRQL v15; // al
  __int64 i; // rcx
  __int64 v17; // rcx
  int v18; // edx
  bool v19; // cc
  unsigned int v20; // ecx
  ULONG_PTR PrivateCacheMap; // r8
  __int64 (__fastcall *v22)(__int64, _IRP *, __int64, __int64); // rax
  int v23; // ebp
  _DEVICE_OBJECT *v24; // rdi
  __int64 v25; // rax
  int v26; // ecx
  __int128 *v27; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v29; // rax
  _QWORD *v31; // rbp
  char v32; // cl
  __int64 v33; // rdx
  unsigned int FsContext2_high; // ecx
  void *v35; // rax
  __int64 *v36; // rdx
  unsigned int v37; // r9d
  unsigned int v38; // ecx
  unsigned int v39; // eax
  int v40; // r9d
  __int64 *v41; // rdi
  _QWORD *v42; // rax
  _IO_STACK_LOCATION *v43; // rax
  __int128 v45; // [rsp+60h] [rbp-58h] BYREF

  Size = (unsigned __int16)a3->Size;
  v4 = 0LL;
  LODWORD(a3->Vpb) &= 0xFF000000;
  *(_DWORD *)(&a3->Size + 1) = 0;
  v7 = a1;
  v8 = 0;
  if ( (unsigned int)Size > 0x34 )
  {
    v18 = -2147483136;
    v8 = -1073741811;
    goto LABEL_71;
  }
  v9 = word_1C0027108[12 * Size];
  if ( v9 && v9 != a3->Type )
  {
    v18 = -2147482880;
    v8 = -1073741811;
    goto LABEL_71;
  }
  DeviceObject = a3->DeviceObject;
  if ( !DeviceObject )
  {
    v18 = -2147482880;
    v8 = -1073741811;
    goto LABEL_71;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DEVICE_OBJECT *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          DeviceObject,
          off_1C00288C0);
  if ( *(_BYTE *)(v11 + 396) )
  {
    v18 = -1073713152;
    v8 = -1073741810;
    goto LABEL_71;
  }
  v12 = dword_1C0027110[6 * Size];
  if ( (v12 & 1) != 0 )
  {
    LODWORD(a3->RelatedFileObject) = KeGetCurrentProcessorNumberEx(0LL);
    if ( (dword_1C0027110[6 * Size] & 4) != 0 )
    {
      v35 = *(void **)(v11 + 248);
      LODWORD(a3->FsContext2) |= 8u;
      a3->FsContext = v35;
    }
    if ( ((__int64)a3->FsContext2 & 8) != 0 && ((_DWORD)Size == 8 || (_DWORD)Size == 50) )
      a3->FsContext = *(void **)(v11 + 248);
    if ( *(_QWORD *)&a3->FinalStatus && (_DWORD)Size != 50 )
    {
      v18 = -2147482880;
      v8 = -1073741811;
      goto LABEL_71;
    }
    if ( (dword_1C0027110[6 * Size] & 8) != 0 )
    {
      a3->SectionObjectPointer = 0LL;
      a3->PrivateCacheMap = 0LL;
      HIDWORD(a3->FsContext2) = 0;
    }
    FsContext = a3->FsContext;
    if ( FsContext && !*((_BYTE *)FsContext + 8) )
    {
      if ( *(_BYTE *)(v11 + 401) )
      {
        v14 = 0;
        v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 128));
        for ( i = *(_QWORD *)(v11 + 112); ; i = *(_QWORD *)(v17 + 272) )
        {
          v17 = i - 272;
          if ( v11 == v17 + 160 )
            break;
          if ( FsContext == (_DWORD *)(v17 + 16) )
          {
            v14 = 1;
            break;
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 128), v15);
        if ( v14 )
        {
LABEL_22:
          v4 = *(_QWORD *)FsContext;
          if ( FsContext[4] == 1 )
            goto LABEL_69;
          switch ( (_DWORD)Size )
          {
            case 9:
              if ( ((FsContext[3] - 2) & 0xFFFFFFFD) != 0 )
              {
                v18 = -2147482112;
                v8 = -1073741811;
              }
              else
              {
                v18 = 0;
              }
              v19 = HIDWORD(a3->FsContext2) <= FsContext[5];
LABEL_27:
              if ( !v19 )
                goto LABEL_69;
              if ( v8 < 0 )
                goto LABEL_71;
              break;
            case 0xA:
              if ( FsContext[3] != 3 )
              {
                v18 = -2147482112;
                goto LABEL_70;
              }
              break;
            case 8:
            case 0x32:
              if ( FsContext[3] == 1 )
              {
                v18 = 0;
              }
              else
              {
                v18 = -2147482112;
                v8 = -1073741811;
              }
              FsContext2_high = HIDWORD(a3->FsContext2);
              if ( FsContext2_high > FsContext[5] && ((__int64)a3->Vpb & 0x40000000) == 0 )
                goto LABEL_69;
              v19 = FsContext2_high <= 0xFFFF;
              goto LABEL_27;
          }
          v20 = HIDWORD(a3->FsContext2);
          if ( v20 )
          {
            if ( !a3->SectionObjectPointer && !a3->PrivateCacheMap )
              goto LABEL_69;
            goto LABEL_31;
          }
          if ( !a3->PrivateCacheMap )
          {
LABEL_31:
            if ( FsContext[3] == 1 && (v20 > FsContext[5] && ((__int64)a3->Vpb & 0x40000000) == 0 || v20 > 0xFFFF) )
              goto LABEL_69;
            PrivateCacheMap = (ULONG_PTR)a3->PrivateCacheMap;
            if ( PrivateCacheMap )
            {
              v36 = *(__int64 **)PrivateCacheMap;
              if ( *(_QWORD *)PrivateCacheMap )
              {
                v37 = *(_DWORD *)(PrivateCacheMap + 40);
                if ( v20 > v37 )
                {
                  if ( ((v37 + *(_DWORD *)(PrivateCacheMap + 44)) & 0xFFF) != 0 )
                    goto LABEL_117;
                  v38 = v20 - v37;
                  while ( 1 )
                  {
                    v39 = *((_DWORD *)v36 + 10);
                    v40 = *((_DWORD *)v36 + 11);
                    if ( v38 <= v39 )
                      break;
                    if ( !v40 && (v39 & 0xFFF) == 0 )
                    {
                      v36 = (__int64 *)*v36;
                      v38 -= v39;
                      if ( v36 )
                        continue;
                    }
                    goto LABEL_117;
                  }
                  if ( v40 )
                  {
LABEL_117:
                    if ( *(_BYTE *)(*(_QWORD *)(v11 + 24) + 1017LL) )
                      KeBugCheckEx(0x144u, 0x807uLL, PrivateCacheMap, (ULONG_PTR)a3, 0LL);
                  }
                }
              }
            }
            goto LABEL_33;
          }
LABEL_69:
          v18 = -2147482880;
LABEL_70:
          v8 = -1073741811;
          goto LABEL_71;
        }
      }
      else if ( *((_DWORD **)FsContext + 4) == FsContext )
      {
        goto LABEL_22;
      }
    }
    v31 = (_QWORD *)(v11 + 448);
    v32 = 0;
    v33 = *v31 - 56LL;
    if ( v31 != (_QWORD *)*v31 )
    {
      do
      {
        v42 = *(_QWORD **)(v33 + 56);
        if ( *(_BYTE *)(v33 + 138) )
          v32 = 1;
        v33 = (__int64)(v42 - 7);
      }
      while ( v31 != v42 );
      if ( v32 )
      {
        DbgPrint("Client attempted I/O on stale or invalid pipe handle 0x%p", FsContext);
        if ( !KdRefreshDebuggerNotPresent() )
          __debugbreak();
      }
    }
    v18 = -2147482112;
    v8 = -1073741811;
    goto LABEL_71;
  }
  if ( (v12 & 0x40) != 0 )
  {
    v41 = (__int64 *)a3->FsContext;
    if ( (unsigned __int8)Urb_ValidatePipeHandle(v11, v41) )
    {
      v4 = *v41;
      if ( *((_DWORD *)v41 + 4) != 1 )
      {
LABEL_33:
        v7 = a1;
        goto LABEL_34;
      }
      v18 = 0;
    }
    else
    {
      v18 = -2147482112;
      v8 = -1073741811;
    }
LABEL_71:
    if ( a2 )
    {
      if ( a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
        HIDWORD(a3[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
      *(_DWORD *)(&a3->Size + 1) = v18;
      a2->IoStatus.Status = v8;
      a2->IoStatus.Information = 0LL;
      IofCompleteRequest(a2, 0);
    }
    return (unsigned int)v8;
  }
LABEL_34:
  *(_DWORD *)(&a3->Size + 1) = 0x40000000;
  v22 = (__int64 (__fastcall *)(__int64, _IRP *, __int64, __int64))*(&UrbDispatchTable + 3 * Size);
  if ( v22 == UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer )
  {
    if ( *((_BYTE *)a3->FsContext + 9) )
      LODWORD(a3->FsContext2) |= 1u;
    else
      LODWORD(a3->FsContext2) &= ~1u;
    v45 = 0LL;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v23 = WPP_MAIN_CB.Queue.ListEntry.Blink
          ? ((__int64 (__fastcall *)(_IRP *, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, &v45)
          : -1073741275;
      v24 = a3->DeviceObject;
      v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DEVICE_OBJECT *, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v24,
              off_1C00288C0);
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
      {
        v27 = &v45;
        if ( v23 < 0 )
          LODWORD(v27) = 0;
        McTemplateK0pppppn_EtwWriteTransfer(
          v26,
          (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
          (_DWORD)v27,
          *(_QWORD *)(*(_QWORD *)(v25 + 24) + 40LL),
          (char)v24,
          (char)a3->FsContext,
          (char)a2,
          (char)a3,
          128,
          (__int64)a3);
      }
    }
    switch ( a3->Size )
    {
      case '9':
      case ':':
        break;
      default:
        LODWORD(a3->Vpb) &= ~0x20000000u;
        if ( KeGetCurrentIrql() < 2u && !a3->PrivateCacheMap && a3->SectionObjectPointer && HIDWORD(a3->FsContext2) )
          UCX_LockBufferPagesInUrbForDMA(a3);
        break;
    }
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v29 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              a1);
    if ( IoSetCompletionRoutineEx(v29, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, a3, 1u, 1u, 1u) < 0 )
    {
      v43 = a2->Tail.Overlay.CurrentStackLocation;
      v43[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
      v43[-1].Context = a3;
      v43[-1].Control = -32;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
      WdfDriverGlobals,
      a1,
      a2,
      v4,
      2);
    return 259;
  }
  else
  {
    return (unsigned int)v22(v7, a2, (__int64)a3, v4);
  }
}
