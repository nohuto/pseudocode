/*
 * XREFs of HidpFdoDrainDeviceResetNotifications @ 0x1C001EA10
 * Callers:
 *     HidpFdoPnp @ 0x1C002ECA0 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C0036108 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C320 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000C530 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0017404 (WPP_RECORDER_SF_qq.c)
 */

void __fastcall HidpFdoDrainDeviceResetNotifications(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // edx
  KIRQL v4; // bl
  __int64 v5; // rax
  __int64 ****v6; // rdx
  __int64 ***v7; // rcx
  __int64 **v8; // rax
  _QWORD *v9; // rax
  int v10; // edx
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 **v13; // rdx
  _IRP *v14; // rbx
  KIRQL v15; // al
  int v16; // ebx
  __int64 *v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v18; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      10,
      19,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids);
  v18 = &v17;
  v17 = (__int64 *)&v17;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1880));
  if ( !*(_BYTE *)(a1 + 1888) )
  {
    *(_BYTE *)(a1 + 1888) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        v3,
        10,
        20,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
        *(_QWORD *)a1);
    }
    v5 = *(_QWORD *)(a1 + 1912);
    if ( v5 && !*(_DWORD *)(v5 + 120) )
    {
      *(_QWORD *)(v5 + 120) = 2LL;
      v2 = *(_QWORD *)(a1 + 1912);
      *(_QWORD *)(a1 + 1912) = 0LL;
    }
    v18 = &v17;
    v6 = (__int64 ****)(a1 + 1896);
    v17 = (__int64 *)&v17;
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == (__int64 ***)v6 )
        break;
      if ( v7[1] != (__int64 **)v6
        || (v8 = *v7, (*v7)[1] != (__int64 *)v7)
        || (*v6 = (__int64 ***)v8, v8[1] = (__int64 *)v6, v9 = v18, *v18 != (__int64 *)&v17) )
      {
LABEL_23:
        __fastfail(3u);
      }
      v7[1] = v18;
      *v7 = &v17;
      *v9 = v7;
      v18 = (__int64 **)v7;
      _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1880), v4);
  while ( 1 )
  {
    v11 = v17;
    if ( v17 == (__int64 *)&v17 )
      break;
    if ( (__int64 **)v17[1] != &v17 )
      goto LABEL_23;
    v12 = (__int64 *)*v17;
    if ( *(__int64 **)(*v17 + 8) != v17 )
      goto LABEL_23;
    v17 = (__int64 *)*v17;
    v13 = &v17;
    v14 = (_IRP *)(v11 - 21);
    v12[1] = (__int64)&v17;
    *((_DWORD *)v11 - 30) = -1073741536;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a1 + 672),
        (_DWORD)v13,
        10,
        10,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
        *(_QWORD *)a1,
        (_BYTE)v11 + 88,
        32);
    }
    IofCompleteRequest(v14, 0);
  }
  if ( v2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 672),
        v10,
        10,
        21,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
        *(_QWORD *)a1,
        v2);
    }
    IoCancelIrp((PIRP)v2);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1880));
    v16 = *(_DWORD *)(v2 + 120);
    *(_QWORD *)(v2 + 120) = 3LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1880), v15);
    if ( v16 == 1 )
    {
      IoFreeIrp((PIRP)v2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 640), (PVOID)v2, 0x20u);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      10,
      22,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids);
}
