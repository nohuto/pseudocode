/*
 * XREFs of UcxEndpointStateEntryFunc_Deleting @ 0x1C00055E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     Etw_UcxEndpointDelete @ 0x1C0005A60 (Etw_UcxEndpointDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_Deleting(_QWORD *a1)
{
  __int64 v1; // rax
  KIRQL v3; // al
  __int64 v4; // r8
  _QWORD *v5; // rdx
  int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  KSPIN_LOCK *v10; // rdi
  KIRQL v11; // al
  _QWORD *v12; // rdx
  __int64 v13; // r9
  _QWORD *v14; // r8

  v1 = a1[9];
  if ( *(_BYTE *)(v1 + 401) )
  {
    v10 = (KSPIN_LOCK *)(v1 + 128);
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v12 = a1 + 34;
    v13 = a1[34];
    if ( *(_QWORD **)(v13 + 8) != a1 + 34 || (v14 = (_QWORD *)a1[35], (_QWORD *)*v14 != v12) )
LABEL_10:
      __fastfail(3u);
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    a1[35] = 0LL;
    *v12 = 0LL;
    KeReleaseSpinLock(v10, v11);
  }
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1[8] + 488LL));
  --*(_DWORD *)(a1[8] + 500LL);
  v4 = a1[24];
  if ( *(_QWORD **)(v4 + 8) != a1 + 24 )
    goto LABEL_10;
  v5 = (_QWORD *)a1[25];
  if ( (_QWORD *)*v5 != a1 + 24 )
    goto LABEL_10;
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1[8] + 488LL), v3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      2,
      10,
      (__int64)&WPP_e67e476125823041822f663b4e7cb804_Traceguids,
      a1[1]);
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1[1],
         off_1C0028A88);
  Etw_UcxEndpointDelete(v8, v7);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a1[1]);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
    WdfDriverGlobals,
    a1[1],
    UcxEndpointCreate,
    979LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineucxendpointstateentryfuncs.c");
  return 3957522626LL;
}
