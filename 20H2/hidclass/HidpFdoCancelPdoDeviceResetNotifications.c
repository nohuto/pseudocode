/*
 * XREFs of HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0020CF4
 * Callers:
 *     HidpPdoPnp @ 0x1C0031DC0 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C000C980 (WPP_RECORDER_SF_qqd.c)
 *     Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled @ 0x1C0010188 (Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0019814 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall HidpFdoCancelPdoDeviceResetNotifications(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r14
  KIRQL v4; // r12
  int IsEnabled; // eax
  __int64 *v6; // rdi
  __int64 *v7; // rdx
  __int64 *v8; // rbx
  __int64 **v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // r9
  _QWORD *v12; // rcx
  __int64 *v13; // rax
  __int64 *v14; // r8
  int v15; // edx
  __int64 result; // rax
  __int64 v17; // rcx
  __int64 *v18; // rdx
  _IRP *v19; // rbx
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-8h]

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      10,
      26,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 235);
  v21 = &v20;
  v20 = (__int64)&v20;
  IsEnabled = Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled();
  v6 = a1 + 237;
  v7 = (__int64 *)a1[237];
  if ( IsEnabled )
  {
    if ( v7 != v6 )
    {
      do
      {
        v8 = (__int64 *)*v7;
        if ( *(v7 - 6) == v2 )
        {
          if ( (__int64 *)v8[1] != v7 )
            goto LABEL_30;
          v9 = (__int64 **)v7[1];
          if ( *v9 != v7 )
            goto LABEL_30;
          *v9 = v8;
          v8[1] = (__int64)v9;
          if ( _InterlockedExchange64(v7 - 8, 0LL) )
          {
            v10 = v21;
            if ( (__int64 *)*v21 != &v20 )
              goto LABEL_30;
            v7[1] = (__int64)v21;
            *v7 = (__int64)&v20;
            *v10 = (__int64)v7;
            v21 = v7;
          }
          else
          {
            v7[1] = (__int64)v7;
            *v7 = (__int64)v7;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qq(
                a1[84],
                4,
                10,
                10,
                (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
                *a1,
                (_BYTE)v7 + 88);
          }
        }
        v7 = v8;
      }
      while ( v8 != v6 );
    }
  }
  else
  {
    while ( v7 != v6 )
    {
      v11 = v7;
      if ( *(v7 - 6) == v2 )
      {
        v12 = (_QWORD *)*v7;
        v13 = (__int64 *)v7[1];
        if ( *(__int64 **)(*v7 + 8) != v7
          || (__int64 *)*v13 != v7
          || (*v13 = (__int64)v12, v12[1] = v13, v14 = v21, (__int64 *)*v21 != &v20) )
        {
LABEL_30:
          __fastfail(3u);
        }
        v7[1] = (__int64)v21;
        *v7 = (__int64)&v20;
        *v14 = (__int64)v7;
        v21 = v7;
        v7 = v13;
        _InterlockedExchange64(v11 - 8, 0LL);
      }
      v7 = (__int64 *)*v7;
    }
  }
  KeReleaseSpinLock(a1 + 235, v4);
  while ( 1 )
  {
    result = v20;
    if ( (__int64 *)v20 == &v20 )
      break;
    if ( *(__int64 **)(v20 + 8) != &v20 )
      goto LABEL_30;
    v17 = *(_QWORD *)v20;
    if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
      goto LABEL_30;
    v20 = *(_QWORD *)v20;
    v18 = &v20;
    v19 = (_IRP *)(result - 168);
    *(_QWORD *)(v17 + 8) = &v20;
    *(_DWORD *)(result - 168 + 48) = -1073741536;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v18) = 4;
      WPP_RECORDER_SF_qqd(
        a1[84],
        (_DWORD)v18,
        10,
        12,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
        *a1,
        result + 88,
        32);
    }
    IofCompleteRequest(v19, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v15) = 5;
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             v15,
             10,
             27,
             (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids);
  }
  return result;
}
