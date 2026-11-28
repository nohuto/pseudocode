/*
 * XREFs of Xrb_Allocate @ 0x1C0019270
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002958 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall Xrb_Allocate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r9
  __int64 (__fastcall *v5)(PWDF_DRIVER_GLOBALS, _OWORD *, _QWORD, __int64, __int64, __int64 *, void **); // rax
  int v6; // eax
  int v7; // edi
  unsigned __int16 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // xmm1_8
  _QWORD *v12; // r15
  KSPIN_LOCK *v13; // rsi
  KIRQL v14; // al
  __int64 v15; // rbx
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  __int64 v19; // [rsp+30h] [rbp-50h]
  _OWORD v20[4]; // [rsp+40h] [rbp-40h] BYREF
  void *v21; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v23; // [rsp+D0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  memset(v20, 0, 0x38uLL);
  v4 = *(unsigned int *)(a1 + 16);
  *(_QWORD *)&v20[2] = *(_QWORD *)(a1 + 40);
  LODWORD(v20[0]) = 56;
  v5 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536);
  *((_QWORD *)&v20[1] + 1) = 0x100000001LL;
  v6 = v5(WdfDriverGlobals, v20, (unsigned int)ExDefaultNonPagedPoolType, v4, 232LL, &v22, &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 10;
LABEL_3:
    LODWORD(v19) = v6;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v8,
      (__int64)&WPP_5543869a466a3bf5855f7144b5cd70df_Traceguids,
      a1,
      v19);
    goto LABEL_10;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v22,
    Xrb_Free,
    152LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  memset(v21, 0, 0xE8uLL);
  *((_DWORD *)v21 + 19) = 776098392;
  *(_DWORD *)v21 = 232;
  *((_DWORD *)v21 + 1) = *(_DWORD *)(a1 + 4);
  *((_QWORD *)v21 + 3) = a1;
  *((_DWORD *)v21 + 3) = -1412628480;
  *((_DWORD *)v21 + 2) = -1430585344;
  *((_QWORD *)v21 + 4) = v22;
  v9 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)(a1 + 48),
                     off_1C0021118)
                 + 8);
  v10 = *(_QWORD *)(a1 + 48);
  v20[0] = *(_OWORD *)(v9 + 120);
  v20[1] = *(_OWORD *)(v9 + 136);
  v20[2] = *(_OWORD *)(v9 + 152);
  v11 = *(_QWORD *)(v9 + 168);
  *(_QWORD *)&v20[2] = v10;
  *(_QWORD *)&v20[3] = v11;
  *((_QWORD *)&v20[1] + 1) = 0x100000001LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, _QWORD, __int64 *))(WdfFunctions_01015 + 1976))(
         WdfDriverGlobals,
         v20,
         0LL,
         &v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 11;
    goto LABEL_3;
  }
  *((_QWORD *)v21 + 5) = v23;
  v12 = v21;
  if ( *(_BYTE *)(a1 + 139) )
  {
    v13 = (KSPIN_LOCK *)(a1 + 112);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    v15 = a1 + 120;
    v16 = v12 + 6;
    v17 = *(_QWORD **)(v15 + 8);
    if ( *v17 != v15 )
      __fastfail(3u);
    v12[7] = v17;
    *v16 = v15;
    *v17 = v16;
    *(_QWORD *)(v15 + 8) = v16;
    KeReleaseSpinLock(v13, v14);
  }
LABEL_10:
  if ( v7 < 0 )
  {
    if ( v22 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v22,
        Xrb_Free,
        202LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
    if ( v23 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  else
  {
    *a2 = (char *)v21 + 80;
  }
  return (unsigned int)v7;
}
