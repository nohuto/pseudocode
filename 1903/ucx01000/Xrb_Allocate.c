/*
 * XREFs of Xrb_Allocate @ 0x1C001BBF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall Xrb_Allocate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r9
  int v5; // edi
  unsigned __int16 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // xmm1_8
  _QWORD *v10; // r15
  KSPIN_LOCK *v11; // rsi
  KIRQL v12; // al
  __int64 v13; // rbx
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  __int64 v17; // [rsp+30h] [rbp-50h]
  _OWORD v18[4]; // [rsp+40h] [rbp-40h] BYREF
  void *v19; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  memset(v18, 0, 0x38uLL);
  v4 = *(unsigned int *)(a1 + 16);
  *(_QWORD *)&v18[2] = *(_QWORD *)(a1 + 40);
  LODWORD(v18[0]) = 56;
  *((_QWORD *)&v18[1] + 1) = 0x100000001LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         v18,
         (unsigned int)ExDefaultNonPagedPoolType,
         v4,
         232LL,
         &v20,
         &v19);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_12;
    v6 = 10;
    goto LABEL_4;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v20,
    Xrb_Free,
    152LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  memset(v19, 0, 0xE8uLL);
  *((_DWORD *)v19 + 19) = 776098392;
  *(_DWORD *)v19 = 232;
  *((_DWORD *)v19 + 1) = *(_DWORD *)(a1 + 4);
  *((_QWORD *)v19 + 3) = a1;
  *((_DWORD *)v19 + 3) = -1412628480;
  *((_DWORD *)v19 + 2) = -1430585344;
  *((_QWORD *)v19 + 4) = v20;
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)(a1 + 48),
                     off_1C00240E8)
                 + 8);
  v8 = *(_QWORD *)(a1 + 48);
  v18[0] = *(_OWORD *)(v7 + 120);
  v18[1] = *(_OWORD *)(v7 + 136);
  v18[2] = *(_OWORD *)(v7 + 152);
  v9 = *(_QWORD *)(v7 + 168);
  *(_QWORD *)&v18[2] = v8;
  *(_QWORD *)&v18[3] = v9;
  *((_QWORD *)&v18[1] + 1) = 0x100000001LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, _QWORD, __int64 *))(WdfFunctions_01015 + 1976))(
         WdfDriverGlobals,
         v18,
         0LL,
         &v21);
  if ( v5 >= 0 )
  {
    *((_QWORD *)v19 + 5) = v21;
    v10 = v19;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v11 = (KSPIN_LOCK *)(a1 + 112);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v13 = a1 + 120;
      v14 = v10 + 6;
      v15 = *(_QWORD **)(v13 + 8);
      if ( *v15 != v13 )
        __fastfail(3u);
      v10[7] = v15;
      *v14 = v13;
      *v15 = v14;
      *(_QWORD *)(v13 + 8) = v14;
      KeReleaseSpinLock(v11, v12);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 11;
LABEL_4:
    LODWORD(v17) = v5;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v6,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a1,
      v17);
  }
LABEL_12:
  if ( v5 < 0 )
  {
    if ( v20 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v20,
        Xrb_Free,
        202LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
    if ( v21 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  else
  {
    *a2 = (char *)v19 + 80;
  }
  return (unsigned int)v5;
}
