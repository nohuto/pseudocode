/*
 * XREFs of Xrb_IsochAllocateInternal @ 0x1C0019564
 * Callers:
 *     Xrb_SecureIsochAllocate @ 0x1C00197B0 (Xrb_SecureIsochAllocate.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002958 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall Xrb_IsochAllocateInternal(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // esi
  __int64 v7; // r9
  __int64 (__fastcall *v8)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **); // rax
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
  v4 = 12 * a2 + 232;
  memset(v17, 0, 0x38uLL);
  v7 = *(unsigned int *)(a1 + 16);
  v17[3] = 0x100000001LL;
  v17[4] = *(_QWORD *)(a1 + 40);
  v8 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536);
  LODWORD(v17[0]) = 56;
  v9 = v8(WdfDriverGlobals, v17, (unsigned int)ExDefaultNonPagedPoolType, v7, v4, &v19, &v18);
  v10 = v9;
  if ( v9 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v19,
      Xrb_Free,
      286LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v18, 0, v4);
    *((_DWORD *)v18 + 19) = 776098392;
    *(_DWORD *)v18 = v4;
    *((_DWORD *)v18 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v18 + 3) = a1;
    *((_DWORD *)v18 + 3) = -1412628480;
    *((_DWORD *)v18 + 2) = -1430585341;
    *((_QWORD *)v18 + 4) = v19;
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
      0xCu,
      (__int64)&WPP_5543869a466a3bf5855f7144b5cd70df_Traceguids,
      a1,
      v16);
  }
  if ( v10 < 0 )
  {
    if ( v19 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        *((_QWORD *)v18 + 4),
        Xrb_Free,
        306LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
  }
  else
  {
    *a4 = (char *)v18 + 80;
  }
  return (unsigned int)v10;
}
