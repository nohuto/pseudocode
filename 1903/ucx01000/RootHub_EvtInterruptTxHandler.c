/*
 * XREFs of RootHub_EvtInterruptTxHandler @ 0x1C0004F70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

void __fastcall RootHub_EvtInterruptTxHandler(__int64 a1, __int64 a2)
{
  char v3; // r15
  char v4; // r14
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rbp
  KIRQL v8; // r13
  __int64 v9; // rbx
  int v10; // ebp
  KIRQL v11; // al
  __int64 v12; // rbx
  int v13; // esi
  KIRQL v14; // al
  _QWORD v15[5]; // [rsp+40h] [rbp-68h] BYREF

  v3 = 1;
  v4 = 0;
  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0024280);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v6 + 16),
         off_1C0024200);
  memset(v15, 0, sizeof(v15));
  LOWORD(v15[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v15);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 24));
  *(_BYTE *)(v6 + 64) = 0;
  if ( *(int *)(v15[1] + 16LL) < 0 && *(_WORD *)(v6 + 32) == *(_WORD *)(v6 + 34) )
  {
    v3 = 0;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64)))(WdfFunctions_01015
                                                                                                  + 3144))(
           WdfDriverGlobals,
           a2,
           RootHub_EvtInterruptTxCancel);
    if ( v5 < 0 )
      v4 = 1;
    else
      *(_QWORD *)(v6 + 72) = a2;
  }
  else
  {
    *(_WORD *)(v6 + 34) = *(_WORD *)(v6 + 32);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 24), v8);
  if ( v4 )
  {
LABEL_18:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        0x2Fu,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        a2,
        v5);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      (unsigned int)v5);
    return;
  }
  if ( !v3 )
    return;
  v9 = *(_QWORD *)(v7 + 176);
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 1004));
  if ( *(_BYTE *)(v9 + 1008) )
  {
    v10 = *(_DWORD *)(v9 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 1004), 0xFFFFFFFF) == 1 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 992));
      if ( *(_BYTE *)(v9 + 1009) || v10 != *(_DWORD *)(v9 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 992), v11);
      }
      else
      {
        *(_BYTE *)(v9 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 992), v11);
        StateMachineEngine_EventAdd(v9 + 504, 3957588017LL);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        0x2Eu,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids);
    v5 = -1073741810;
    goto LABEL_18;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(v7 + 88))(*(_QWORD *)(v7 + 8), a2);
  v12 = *(_QWORD *)(v7 + 176);
  v13 = *(_DWORD *)(v12 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 1004), 0xFFFFFFFF) == 1 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 992));
    if ( *(_BYTE *)(v12 + 1009) || v13 != *(_DWORD *)(v12 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 992), v14);
    }
    else
    {
      *(_BYTE *)(v12 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 992), v14);
      StateMachineEngine_EventAdd(v12 + 504, 3957588017LL);
    }
  }
}
