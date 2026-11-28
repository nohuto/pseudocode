/*
 * XREFs of DispatchFdoQueryPower @ 0x1C0002980
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     CancelFdoIdleIrp @ 0x1C0003FF0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004FF0 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0005100 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0005310 (WPP_RECORDER_SF_qLL.c)
 *     SetCompletionRoutine @ 0x1C0005830 (SetCompletionRoutine.c)
 *     AcquireMutex @ 0x1C001FAF0 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C00206C0 (StopIdleTimer.c)
 */

__int64 __fastcall DispatchFdoQueryPower(__int64 a1, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _IRP *v5; // rsi
  unsigned int Options; // ecx
  unsigned __int32 v7; // edi
  KIRQL v9; // al
  int v10; // ecx
  int v11; // ecx
  char v12; // bp
  __int64 v13; // rdx
  int v14; // edx
  int v15; // r8d
  int v16; // edx
  int v17; // edi
  _IO_STACK_LOCATION *v18; // rax
  __int64 v19; // [rsp+28h] [rbp-40h]
  int v20; // [rsp+30h] [rbp-38h]
  unsigned int LowPart; // [rsp+38h] [rbp-30h]
  char v22; // [rsp+40h] [rbp-28h]
  char v23; // [rsp+48h] [rbp-20h]
  void *v24; // [rsp+50h] [rbp-18h]
  int v25; // [rsp+58h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = a2;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1368), (_DWORD)a2, a3, 46);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        8,
        47,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
    }
    PoStartNextPowerIrp(v5);
    ++v5->CurrentLocation;
    ++v5->Tail.Overlay.CurrentStackLocation;
    v7 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v5);
    UsbcReleaseRemoveLock(a1, v5);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v5, 0x20u);
    return v7;
  }
  else
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v20 = (int)a2;
    v19 = *(_QWORD *)(a1 + 32);
    WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1368), (_DWORD)a2, a3, 45);
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
      v10 = *(_DWORD *)(a1 + 1228);
      if ( (v10 & 4) != 0 )
        *(_DWORD *)(a1 + 1228) = v10 & 0xFFFFFFFA | 1;
      v11 = *(_DWORD *)(a1 + 1228);
      if ( (v11 & 1) != 0 )
      {
        v12 = 0;
      }
      else
      {
        v12 = 1;
        *(_DWORD *)(a1 + 1228) = v11 | 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v9);
      if ( v12 && *(_BYTE *)(a1 + 1376) != 1 )
      {
        AcquireMutex((PVOID)(a1 + 904));
        v25 = *(_DWORD *)(a1 + 896);
        v24 = retaddr;
        v23 = 84;
        v22 = 80;
        LOBYTE(LowPart) = 81;
        LOBYTE(v20) = 80;
        v19 = *(_QWORD *)(a1 + 32);
        WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v14, v15, 58);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
        v17 = *(_DWORD *)(a1 + 856);
        if ( ((v17 - 1) & 0xFFFFFFFD) == 0 )
        {
          *(_DWORD *)(a1 + 856) = 2;
          LOBYTE(v16) = 4;
          WPP_RECORDER_SF_qLL(
            *(_QWORD *)(a1 + 1368),
            v16,
            7,
            59,
            (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
            *(_QWORD *)(a1 + 32),
            v17,
            2);
          if ( v17 == 1 )
            StopIdleTimer(a1);
        }
        KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
      }
      LOBYTE(v13) = 1;
      CancelFdoIdleIrp(a1, v13);
    }
    v18 = v5->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v18[-1].MajorFunction = *(_OWORD *)&v18->MajorFunction;
    *(_OWORD *)&v18[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v18->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v18[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v18->Parameters.SetQuota + 6);
    v18[-1].FileObject = v18->FileObject;
    v18[-1].Control = 0;
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1368),
      *(_QWORD *)(a1 + 32),
      v5,
      &CompletionFdoSystemQueryPower,
      a1,
      v19,
      v20,
      LowPart,
      v22,
      v23,
      v24,
      v25);
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v5);
    return 259LL;
  }
}
