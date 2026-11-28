/*
 * XREFs of Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate @ 0x1C001ABD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate(
        __int64 a1,
        __int64 a2,
        int a3,
        _QWORD *a4)
{
  __int64 v8; // r9
  int v9; // eax
  int v10; // edi
  _QWORD *v11; // r15
  KIRQL v12; // al
  _QWORD *v13; // r8
  _QWORD *v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-50h]
  _QWORD v17[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v18; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v19; // [rsp+C8h] [rbp+48h] BYREF

  v19 = 0LL;
  *a4 = 0LL;
  memset(v17, 0, 0x38uLL);
  v8 = *(unsigned int *)(a1 + 16);
  v17[3] = 0x100000001LL;
  v17[4] = *(_QWORD *)(a1 + 40);
  LODWORD(v17[0]) = 56;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         v17,
         (unsigned int)ExDefaultNonPagedPoolType,
         v8,
         232LL,
         &v19,
         &v18);
  v10 = v9;
  if ( v9 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v19,
      Xrb_Free,
      615LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v18, 0, 0xE8uLL);
    *((_DWORD *)v18 + 19) = 776098392;
    *(_DWORD *)v18 = 232;
    *((_DWORD *)v18 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v18 + 3) = a1;
    *((_DWORD *)v18 + 3) = -1412628480;
    *((_DWORD *)v18 + 2) = -1430585344;
    *((_QWORD *)v18 + 4) = v19;
    *((_WORD *)v18 + 40) = 152;
    *((_WORD *)v18 + 41) = 60;
    *((_QWORD *)v18 + 13) = a2;
    *((_DWORD *)v18 + 28) = 0;
    *((_DWORD *)v18 + 29) = a3;
    v11 = v18;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v13 = *(_QWORD **)(a1 + 128);
      v14 = v11 + 6;
      if ( *v13 != a1 + 120 )
        __fastfail(3u);
      *v14 = a1 + 120;
      v11[7] = v13;
      *v13 = v14;
      *(_QWORD *)(a1 + 128) = v14;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v12);
    }
  }
  else
  {
    LODWORD(v16) = v9;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x15u,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a1,
      v16);
  }
  if ( v10 < 0 )
  {
    if ( v19 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v19,
        Xrb_Free,
        642LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
  }
  else
  {
    *a4 = (char *)v18 + 80;
  }
  return (unsigned int)v10;
}
