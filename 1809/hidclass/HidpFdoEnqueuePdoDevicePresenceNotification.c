/*
 * XREFs of HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000B318
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqq @ 0x1C0007240 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0007370 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDevicePresenceNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  KIRQL v6; // r12
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // r10
  __int64 v10; // rcx
  int v11; // edx
  __int64 *v12; // rbx
  __int64 **v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ebp
  int v16; // edx
  int v18; // edx
  __int64 *v19; // rcx
  __int64 **v20; // rax

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      12,
      24,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids);
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1848));
  v7 = *(_QWORD *)(v4 + 48);
  v8 = *(_DWORD *)(v4 + 8);
  v9 = *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL);
  v10 = *(_QWORD *)(a1 + 600);
  if ( *(_BYTE *)(a1 + 1856) == 1 )
  {
    v15 = -1073741823;
    LOBYTE(v7) = 3;
    WPP_RECORDER_SF_qdqqd(
      v10,
      v7,
      12,
      25,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
      v9,
      v8,
      *(_QWORD *)(v4 + 48),
      a3,
      1);
  }
  else
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qdqq(
      v10,
      v7,
      12,
      26,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
      v9,
      v8,
      *(_QWORD *)(v4 + 48),
      a3);
    v12 = (__int64 *)(a3 + 168);
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    *(_QWORD *)(a3 + 120) = v4;
    v13 = *(__int64 ***)(a1 + 1872);
    if ( *v13 != (__int64 *)(a1 + 1864) )
      goto LABEL_14;
    *v12 = a1 + 1864;
    *(_QWORD *)(a3 + 176) = v13;
    *v13 = v12;
    *(_QWORD *)(a1 + 1872) = v12;
    v14 = _InterlockedExchange64(
            (volatile __int64 *)(a3 + 104),
            (__int64)&HidpPdoDevicePresenceNotificationCancelRoutine);
    if ( !v14 )
    {
      v15 = 259;
      goto LABEL_7;
    }
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), v14);
    v15 = -1073741808;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(a1 + 600),
      v11,
      12,
      27,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      a3,
      16);
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_qdqq(
      *(_QWORD *)(a1 + 600),
      v18,
      12,
      28,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      a3);
    v19 = (__int64 *)*v12;
    if ( *(__int64 **)(*v12 + 8) != v12 || (v20 = *(__int64 ***)(a3 + 176), *v20 != v12) )
LABEL_14:
      __fastfail(3u);
    *v20 = v19;
    v19[1] = (__int64)v20;
  }
LABEL_7:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1848), v6);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v16) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v16,
      12,
      29,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids);
  }
  return v15;
}
