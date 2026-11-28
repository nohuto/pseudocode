/*
 * XREFs of HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00070A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdqq @ 0x1C0007240 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0007370 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpPdoDeviceResetNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rbp
  int v6; // edx
  KIRQL v7; // r9
  _QWORD *v8; // rcx
  _QWORD *v9; // r8
  _QWORD *v10; // rax
  char v11; // si
  int v12; // edx
  int v13; // edx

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
  v7 = KeAcquireSpinLockRaiseToDpc(v5 + 230);
  v8 = (_QWORD *)v5[232];
  if ( v8 == v5 + 232 )
  {
LABEL_14:
    v11 = 0;
  }
  else
  {
    while ( 1 )
    {
      v9 = (_QWORD *)*v8;
      if ( v8 - 21 == (_QWORD *)v2 )
        break;
      v8 = (_QWORD *)*v8;
      if ( v9 == v5 + 232 )
        goto LABEL_14;
    }
    if ( (_QWORD *)v9[1] != v8 || (v10 = (_QWORD *)v8[1], (_QWORD *)*v10 != v8) )
      __fastfail(3u);
    *v10 = v9;
    v11 = 1;
    v9[1] = v10;
  }
  KeReleaseSpinLock(v5 + 230, v7);
  if ( v11 )
  {
    v2->IoStatus.Status = -1073741536;
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_qdqqd(
      v5[79],
      v12,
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
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_qdqq(
      v5[79],
      v12,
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
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      10,
      15,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids);
  }
}
