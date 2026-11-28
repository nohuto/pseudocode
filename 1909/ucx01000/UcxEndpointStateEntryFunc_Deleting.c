/*
 * XREFs of UcxEndpointStateEntryFunc_Deleting @ 0x1C0018EF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     Etw_UcxEndpointDelete @ 0x1C001F344 (Etw_UcxEndpointDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_Deleting(_QWORD *a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  _QWORD *v5; // rdx
  __int64 v6; // r9
  _QWORD *v7; // r8
  KIRQL v8; // al
  __int64 v9; // r8
  _QWORD *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx

  v1 = a1[9];
  if ( *(_BYTE *)(v1 + 401) )
  {
    v3 = (KSPIN_LOCK *)(v1 + 128);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v5 = a1 + 34;
    v6 = a1[34];
    if ( *(_QWORD **)(v6 + 8) != a1 + 34 || (v7 = (_QWORD *)a1[35], (_QWORD *)*v7 != v5) )
LABEL_10:
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    a1[35] = 0LL;
    *v5 = 0LL;
    KeReleaseSpinLock(v3, v4);
  }
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1[8] + 488LL));
  --*(_DWORD *)(a1[8] + 500LL);
  v9 = a1[24];
  if ( *(_QWORD **)(v9 + 8) != a1 + 24 )
    goto LABEL_10;
  v10 = (_QWORD *)a1[25];
  if ( (_QWORD *)*v10 != a1 + 24 )
    goto LABEL_10;
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1[8] + 488LL), v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      2u,
      0xAu,
      (__int64)&WPP_546fa2f5657537a9c260e8d66fb4129f_Traceguids,
      a1[1]);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a1[1],
          off_1C0024348);
  Etw_UcxEndpointDelete(v12, v11);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a1[1]);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(__int64, __int64, __int64 *, _OWORD *, _QWORD *), __int64, const char *))(WdfFunctions_01015 + 1648))(
    WdfDriverGlobals,
    a1[1],
    UcxEndpointCreate,
    979LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineucxendpointstateentryfuncs.c");
  return 3957522626LL;
}
