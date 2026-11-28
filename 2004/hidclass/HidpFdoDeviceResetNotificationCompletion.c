/*
 * XREFs of HidpFdoDeviceResetNotificationCompletion @ 0x1C001E770
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C000C530 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoDeviceResetNotificationCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  void *v5; // rdx
  KIRQL v6; // r8
  __int64 ****v7; // rdx
  __int64 ***v8; // rcx
  __int64 **v9; // rax
  _QWORD *v10; // rax
  int v11; // r15d
  __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 **v14; // rdx
  _IRP *v15; // rsi
  KIRQL v16; // al
  int v17; // esi
  int v18; // edx
  __int64 *v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v21; // [rsp+48h] [rbp-8h]

  v5 = &WPP_9fd3685ccadf343f669b5d167151722c_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v5,
        10,
        16,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids);
      v5 = &WPP_9fd3685ccadf343f669b5d167151722c_Traceguids;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a3 + 672),
        (_DWORD)v5,
        10,
        17,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
        *(_QWORD *)a3,
        a2,
        *(_DWORD *)(a2 + 48));
    }
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1880));
  v7 = (__int64 ****)(a3 + 1896);
  v21 = &v20;
  v20 = (__int64 *)&v20;
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (__int64 ***)v7 )
      break;
    if ( v8[1] != (__int64 **)v7
      || (v9 = *v8, (*v8)[1] != (__int64 *)v8)
      || (*v7 = (__int64 ***)v9, v9[1] = (__int64 *)v7, v10 = v21, *v21 != (__int64 *)&v20) )
    {
LABEL_19:
      __fastfail(3u);
    }
    v8[1] = v21;
    *v8 = &v20;
    *v10 = v8;
    v21 = (__int64 **)v8;
    _InterlockedExchange64((volatile __int64 *)v8 - 8, 0LL);
  }
  *(_QWORD *)(a3 + 1912) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1880), v6);
  v11 = *(_DWORD *)(a2 + 48);
  while ( 1 )
  {
    v12 = v20;
    if ( v20 == (__int64 *)&v20 )
      break;
    if ( (__int64 **)v20[1] != &v20 )
      goto LABEL_19;
    v13 = (__int64 *)*v20;
    if ( *(__int64 **)(*v20 + 8) != v20 )
      goto LABEL_19;
    v20 = (__int64 *)*v20;
    v14 = &v20;
    v15 = (_IRP *)(v12 - 21);
    v13[1] = (__int64)&v20;
    *((_DWORD *)v12 - 30) = v11;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a3 + 672),
        (_DWORD)v14,
        10,
        10,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
        *(_QWORD *)a3,
        (_BYTE)v12 + 88,
        v11);
    }
    IofCompleteRequest(v15, 0);
  }
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1880));
  v17 = *(_DWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 1LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1880), v16);
  if ( !v17 || v17 == 3 )
  {
    IoFreeIrp((PIRP)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 640), (PVOID)a2, 0x20u);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      10,
      18,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids);
  }
  return 3221225494LL;
}
