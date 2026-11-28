/*
 * XREFs of HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C001D200
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdqq @ 0x1C0007240 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0007370 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpPdoDevicePresenceNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rbp
  int v6; // edx
  KIRQL v7; // r10
  _QWORD *v8; // rdx
  _QWORD *v9; // r8
  char v10; // si
  int v11; // edx
  int v12; // edx
  _QWORD *v13; // rax

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      12,
      11,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids);
  }
  IoReleaseCancelSpinLock(v2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD **)(v4 + 96);
  LOBYTE(v6) = 4;
  WPP_RECORDER_SF_qdqq(
    v5[79],
    v6,
    12,
    12,
    (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
    v5[4],
    *(_DWORD *)(v4 + 40),
    *(_QWORD *)(v4 + 80),
    (char)v2);
  v7 = KeAcquireSpinLockRaiseToDpc(v5 + 235);
  v8 = (_QWORD *)v5[237];
  if ( v8 == v5 + 237 )
  {
LABEL_6:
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
      if ( v9 == v5 + 237 )
        goto LABEL_6;
    }
    if ( (_QWORD *)v9[1] != v8 || (v13 = (_QWORD *)v8[1], (_QWORD *)*v13 != v8) )
      __fastfail(3u);
    *v13 = v9;
    v10 = 1;
    v9[1] = v13;
  }
  KeReleaseSpinLock(v5 + 235, v7);
  if ( v10 )
  {
    v2->IoStatus.Status = -1073741536;
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_qdqqd(
      v5[79],
      v11,
      12,
      13,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
      *(_DWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 80),
      (char)v2,
      32);
    IofCompleteRequest(v2, 0);
  }
  else
  {
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_qdqq(
      v5[79],
      v11,
      5,
      14,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
      *(_DWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 80),
      (char)v2);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      12,
      15,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids);
  }
}
