/*
 * XREFs of HidpFdoCancelPdoDeviceResetNotifications @ 0x1C001E574
 * Callers:
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C000C530 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoCancelPdoDeviceResetNotifications(_QWORD *a1, __int64 *a2)
{
  __int64 *v2; // rsi
  KIRQL v4; // r11
  __int64 **v5; // rdx
  __int64 **v6; // r10
  __int64 *v7; // rcx
  __int64 **v8; // rax
  __int64 *v9; // r9
  int v10; // edx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 *v13; // rdx
  _IRP *v14; // rbx
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-8h]

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      10,
      23,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 235);
  v5 = (__int64 **)a1[237];
  v16 = &v15;
  v15 = (__int64)&v15;
  while ( v5 != a1 + 237 )
  {
    v6 = v5;
    if ( *(v5 - 6) == v2 )
    {
      v7 = *v5;
      v8 = (__int64 **)v5[1];
      if ( (__int64 **)(*v5)[1] != v5
        || *v8 != (__int64 *)v5
        || (*v8 = v7, v7[1] = (__int64)v8, v9 = v16, (__int64 *)*v16 != &v15) )
      {
LABEL_19:
        __fastfail(3u);
      }
      v5[1] = v16;
      *v5 = &v15;
      *v9 = (__int64)v5;
      v16 = (__int64 *)v5;
      v5 = v8;
      _InterlockedExchange64((volatile __int64 *)v6 - 8, 0LL);
    }
    v5 = (__int64 **)*v5;
  }
  KeReleaseSpinLock(a1 + 235, v4);
  while ( 1 )
  {
    result = v15;
    if ( (__int64 *)v15 == &v15 )
      break;
    if ( *(__int64 **)(v15 + 8) != &v15 )
      goto LABEL_19;
    v12 = *(_QWORD *)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
      goto LABEL_19;
    v15 = *(_QWORD *)v15;
    v13 = &v15;
    v14 = (_IRP *)(result - 168);
    *(_QWORD *)(v12 + 8) = &v15;
    *(_DWORD *)(result - 168 + 48) = -1073741536;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qqd(
        a1[84],
        (_DWORD)v13,
        10,
        10,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
        *a1,
        result + 88,
        32);
    }
    IofCompleteRequest(v14, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             v10,
             10,
             24,
             (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids);
  }
  return result;
}
