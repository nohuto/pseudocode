/*
 * XREFs of HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005FE0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C00067E0 (WPP_RECORDER_SF_qdqq.c)
 *     Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled @ 0x1C0010188 (Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpPdoDeviceResetNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rbp
  int v6; // edx
  KIRQL v7; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // r8
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rax
  KIRQL v13; // r10
  _QWORD *v14; // rdx
  _QWORD *v15; // r8
  char v16; // si
  int v17; // edx
  _QWORD *v18; // rax
  int v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+38h] [rbp-30h]
  char v21; // [rsp+40h] [rbp-28h]

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      10,
      13,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids);
  }
  IoReleaseCancelSpinLock(v2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD **)(v4 + 96);
  if ( (unsigned int)Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled() )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(v5 + 239);
    Flink = v2->Tail.Overlay.ListEntry.Flink;
    if ( (void **)Flink->Blink == &v2->Tail.CompletionKey + 6 )
    {
      Blink = v2->Tail.Overlay.ListEntry.Blink;
      if ( (void **)Blink->Flink == &v2->Tail.CompletionKey + 6 )
      {
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        KeReleaseSpinLock(v5 + 239, v7);
        v2->IoStatus.Status = -1073741536;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v10 = 14;
          v11 = *(_QWORD *)(v4 + 96);
          v21 = (char)v2;
          v20 = *(_QWORD *)(v4 + 80);
          v19 = *(_DWORD *)(v4 + 40);
          v12 = *(_QWORD *)(v11 + 32);
LABEL_18:
          LOBYTE(v11) = 4;
          WPP_RECORDER_SF_qdqqd(
            v5[88],
            v11,
            10,
            v10,
            (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
            v12,
            v19,
            v20,
            v21,
            32);
          goto LABEL_19;
        }
        goto LABEL_19;
      }
    }
LABEL_23:
    __fastfail(3u);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_qdqq(
      v5[88],
      v6,
      10,
      15,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
      *(_DWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 80),
      (char)v2);
  }
  v13 = KeAcquireSpinLockRaiseToDpc(v5 + 239);
  v14 = (_QWORD *)v5[241];
  if ( v14 == v5 + 241 )
  {
LABEL_14:
    v16 = 0;
  }
  else
  {
    while ( 1 )
    {
      v15 = (_QWORD *)*v14;
      if ( v14 - 21 == (_QWORD *)v2 )
        break;
      v14 = (_QWORD *)*v14;
      if ( v15 == v5 + 241 )
        goto LABEL_14;
    }
    if ( (_QWORD *)v15[1] != v14 )
      goto LABEL_23;
    v18 = (_QWORD *)v14[1];
    if ( (_QWORD *)*v18 != v14 )
      goto LABEL_23;
    *v18 = v15;
    v16 = 1;
    v15[1] = v18;
  }
  KeReleaseSpinLock(v5 + 239, v13);
  if ( v16 )
  {
    v2->IoStatus.Status = -1073741536;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 16;
      v21 = (char)v2;
      v20 = *(_QWORD *)(v4 + 80);
      v19 = *(_DWORD *)(v4 + 40);
      v12 = *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL);
      goto LABEL_18;
    }
LABEL_19:
    IofCompleteRequest(v2, 0);
    goto LABEL_26;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return;
  LOBYTE(v11) = 4;
  WPP_RECORDER_SF_qdqq(
    v5[88],
    v11,
    5,
    17,
    (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
    *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
    *(_DWORD *)(v4 + 40),
    *(_QWORD *)(v4 + 80),
    (char)v2);
LABEL_26:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v17) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v17,
        10,
        18,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids);
    }
  }
}
