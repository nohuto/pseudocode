/*
 * XREFs of HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0018F00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0002BD0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C000B5EC (WPP_RECORDER_SF_qdqq.c)
 */

void __fastcall HidpPdoDeviceResetNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  __int64 v4; // rbx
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
      10,
      11,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids);
  }
  IoReleaseCancelSpinLock(v2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD **)(v4 + 96);
  LOBYTE(v6) = 4;
  WPP_RECORDER_SF_qdqq(
    v5[79],
    v6,
    10,
    12,
    (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
    v5[4],
    *(_DWORD *)(v4 + 40),
    *(_QWORD *)(v4 + 80),
    (char)v2);
  v7 = KeAcquireSpinLockRaiseToDpc(v5 + 228);
  v8 = (_QWORD *)v5[230];
  if ( v8 == v5 + 230 )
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
      if ( v9 == v5 + 230 )
        goto LABEL_6;
    }
    if ( (_QWORD *)v9[1] != v8 || (v13 = (_QWORD *)v8[1], (_QWORD *)*v13 != v8) )
      __fastfail(3u);
    *v13 = v9;
    v10 = 1;
    v9[1] = v13;
  }
  KeReleaseSpinLock(v5 + 228, v7);
  if ( v10 )
  {
    v2->IoStatus.Status = -1073741536;
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_qdqqd(
      v5[79],
      v11,
      10,
      13,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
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
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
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
      10,
      15,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids);
  }
}
