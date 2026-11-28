/*
 * XREFs of Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate @ 0x1C001C630
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate(
        __int64 a1,
        __int64 a2,
        int a3,
        _QWORD *a4)
{
  __int64 v8; // r9
  int v9; // edi
  _QWORD *v10; // r15
  KIRQL v11; // al
  _QWORD *v12; // r8
  _QWORD *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-50h]
  _QWORD v16[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v17; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+48h] BYREF

  v18 = 0LL;
  *a4 = 0LL;
  memset(v16, 0, 0x38uLL);
  v8 = *(unsigned int *)(a1 + 16);
  v16[3] = 0x100000001LL;
  v16[4] = *(_QWORD *)(a1 + 40);
  LODWORD(v16[0]) = 56;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         v16,
         (unsigned int)ExDefaultNonPagedPoolType,
         v8,
         232LL,
         &v18,
         &v17);
  if ( v9 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v18,
      Xrb_Free,
      615LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v17, 0, 0xE8uLL);
    *((_DWORD *)v17 + 19) = 776098392;
    *(_DWORD *)v17 = 232;
    *((_DWORD *)v17 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v17 + 3) = a1;
    *((_DWORD *)v17 + 3) = -1412628480;
    *((_DWORD *)v17 + 2) = -1430585344;
    *((_QWORD *)v17 + 4) = v18;
    *((_WORD *)v17 + 40) = 152;
    *((_WORD *)v17 + 41) = 60;
    *((_QWORD *)v17 + 13) = a2;
    *((_DWORD *)v17 + 28) = 0;
    *((_DWORD *)v17 + 29) = a3;
    v10 = v17;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v12 = *(_QWORD **)(a1 + 128);
      v13 = v10 + 6;
      if ( *v12 != a1 + 120 )
        __fastfail(3u);
      *v13 = a1 + 120;
      v10[7] = v12;
      *v12 = v13;
      *(_QWORD *)(a1 + 128) = v13;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v11);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v9;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x15u,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a1,
      v15);
  }
  if ( v9 < 0 )
  {
    if ( v18 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v18,
        Xrb_Free,
        642LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
  }
  else
  {
    *a4 = (char *)v17 + 80;
  }
  return (unsigned int)v9;
}
