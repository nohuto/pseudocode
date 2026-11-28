/*
 * XREFs of HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005F50 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0006570 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpPdoDeviceResetNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  int v4; // edx
  __int64 v5; // rsi
  _QWORD *v6; // rbp
  KIRQL v7; // r10
  _QWORD *v8; // rdx
  _QWORD *v9; // r8
  char v10; // di
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // edx
  _QWORD *v15; // rax

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      10,
      11,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids);
  }
  IoReleaseCancelSpinLock(v2->CancelIrql);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = *(_QWORD **)(v5 + 96);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_qdqq(
      v6[88],
      v4,
      10,
      12,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
      v6[4],
      *(_DWORD *)(v5 + 40),
      *(_QWORD *)(v5 + 80),
      (char)v2);
  }
  v7 = KeAcquireSpinLockRaiseToDpc(v6 + 239);
  v8 = (_QWORD *)v6[241];
  if ( v8 == v6 + 241 )
  {
LABEL_9:
    v10 = 0;
  }
  else
  {
    while ( 1 )
    {
      v9 = (_QWORD *)*v8;
      if ( v8 - 21 == (_QWORD *)v2 )
        break;
      v8 = (_QWORD *)*v8;
      if ( v9 == v6 + 241 )
        goto LABEL_9;
    }
    if ( (_QWORD *)v9[1] != v8 || (v15 = (_QWORD *)v8[1], (_QWORD *)*v15 != v8) )
      __fastfail(3u);
    *v15 = v9;
    v10 = 1;
    v9[1] = v15;
  }
  KeReleaseSpinLock(v6 + 239, v7);
  if ( v10 )
  {
    v2->IoStatus.Status = -1073741536;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = *(_QWORD *)(v5 + 96);
      v13 = *(_QWORD *)(v12 + 32);
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qdqqd(
        v6[88],
        v12,
        10,
        13,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
        v13,
        *(_DWORD *)(v5 + 40),
        *(_QWORD *)(v5 + 80),
        (char)v2,
        32);
    }
    IofCompleteRequest(v2, 0);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_qdqq(
      v6[88],
      v11,
      5,
      14,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v5 + 96) + 32LL),
      *(_DWORD *)(v5 + 40),
      *(_QWORD *)(v5 + 80),
      (char)v2);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v14) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        10,
        15,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids);
    }
  }
}
