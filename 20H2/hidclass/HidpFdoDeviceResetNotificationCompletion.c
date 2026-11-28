/*
 * XREFs of HidpFdoDeviceResetNotificationCompletion @ 0x1C0020FE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C000C980 (WPP_RECORDER_SF_qqd.c)
 *     Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled @ 0x1C0010188 (Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0019814 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall HidpFdoDeviceResetNotificationCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  void *v5; // rdx
  KIRQL v6; // r12
  __int64 ****v7; // r14
  __int64 ***v8; // rbx
  __int64 **v9; // rax
  int v10; // edx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  int v13; // r14d
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __int64 **v16; // rdx
  _IRP *v17; // rbx
  KIRQL v18; // al
  int v19; // ebx
  int v20; // edx
  __int64 *v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v23; // [rsp+48h] [rbp-8h]

  v5 = &WPP_bbd4109a021f343e562973664ce71436_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v5,
        10,
        19,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids);
      v5 = &WPP_bbd4109a021f343e562973664ce71436_Traceguids;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a3 + 672),
        (_DWORD)v5,
        10,
        20,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
        *(_QWORD *)a3,
        a2,
        *(_DWORD *)(a2 + 48));
    }
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1880));
  v7 = (__int64 ****)(a3 + 1896);
  v23 = &v22;
  v22 = (__int64 *)&v22;
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (__int64 ***)v7 )
      break;
    if ( v8[1] != (__int64 **)v7 || (v9 = *v8, (*v8)[1] != (__int64 *)v8) )
LABEL_25:
      __fastfail(3u);
    *v7 = (__int64 ***)v9;
    v9[1] = (__int64 *)v7;
    if ( (unsigned int)Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled() )
    {
      if ( _InterlockedExchange64((volatile __int64 *)v8 - 8, 0LL) )
      {
        v11 = v23;
        if ( *v23 != (__int64 *)&v22 )
          goto LABEL_25;
        v8[1] = v23;
        *v8 = &v22;
        *v11 = v8;
        v23 = (__int64 **)v8;
      }
      else
      {
        v8[1] = (__int64 **)v8;
        *v8 = (__int64 **)v8;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v10) = 4;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a3 + 672),
            v10,
            10,
            11,
            (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
            *(_QWORD *)a3,
            (_BYTE)v8 + 88);
        }
      }
    }
    else
    {
      v12 = v23;
      if ( *v23 != (__int64 *)&v22 )
        goto LABEL_25;
      v8[1] = v23;
      *v8 = &v22;
      *v12 = v8;
      v23 = (__int64 **)v8;
      _InterlockedExchange64((volatile __int64 *)v8 - 8, 0LL);
    }
  }
  *(_QWORD *)(a3 + 1912) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1880), v6);
  v13 = *(_DWORD *)(a2 + 48);
  while ( 1 )
  {
    v14 = v22;
    if ( v22 == (__int64 *)&v22 )
      break;
    if ( (__int64 **)v22[1] != &v22 )
      goto LABEL_25;
    v15 = (__int64 *)*v22;
    if ( *(__int64 **)(*v22 + 8) != v22 )
      goto LABEL_25;
    v22 = (__int64 *)*v22;
    v16 = &v22;
    v17 = (_IRP *)(v14 - 21);
    v15[1] = (__int64)&v22;
    *((_DWORD *)v14 - 30) = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 4;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a3 + 672),
        (_DWORD)v16,
        10,
        12,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
        *(_QWORD *)a3,
        (_BYTE)v14 + 88,
        v13);
    }
    IofCompleteRequest(v17, 0);
  }
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1880));
  v19 = *(_DWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 1LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1880), v18);
  if ( !v19 || v19 == 3 )
  {
    IoFreeIrp((PIRP)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 640), (PVOID)a2, 0x20u);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v20) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v20,
      10,
      21,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids);
  }
  return 3221225494LL;
}
