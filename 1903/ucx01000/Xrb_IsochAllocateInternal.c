/*
 * XREFs of Xrb_IsochAllocateInternal @ 0x1C001BF14
 * Callers:
 *     Xrb_SecureIsochAllocate @ 0x1C001C180 (Xrb_SecureIsochAllocate.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall Xrb_IsochAllocateInternal(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // esi
  __int64 v7; // r9
  int v8; // edi
  _QWORD *v9; // r14
  KIRQL v10; // al
  _QWORD *v11; // r8
  _QWORD *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-50h]
  _QWORD v15[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v16; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+48h] BYREF

  v17 = 0LL;
  *a4 = 0LL;
  v4 = 12 * a2 + 232;
  memset(v15, 0, 0x38uLL);
  v7 = *(unsigned int *)(a1 + 16);
  v15[3] = 0x100000001LL;
  v15[4] = *(_QWORD *)(a1 + 40);
  LODWORD(v15[0]) = 56;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         v15,
         (unsigned int)ExDefaultNonPagedPoolType,
         v7,
         v4,
         &v17,
         &v16);
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v17,
      Xrb_Free,
      286LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v16, 0, v4);
    *((_DWORD *)v16 + 19) = 776098392;
    *(_DWORD *)v16 = v4;
    *((_DWORD *)v16 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v16 + 3) = a1;
    *((_DWORD *)v16 + 3) = -1412628480;
    *((_DWORD *)v16 + 2) = -1430585341;
    *((_QWORD *)v16 + 4) = v17;
    v9 = v16;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v11 = *(_QWORD **)(a1 + 128);
      v12 = v9 + 6;
      if ( *v11 != a1 + 120 )
        __fastfail(3u);
      *v12 = a1 + 120;
      v9[7] = v11;
      *v11 = v12;
      *(_QWORD *)(a1 + 128) = v12;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v10);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = v8;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0xCu,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a1,
      v14);
  }
  if ( v8 < 0 )
  {
    if ( v17 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        *((_QWORD *)v16 + 4),
        Xrb_Free,
        306LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
  }
  else
  {
    *a4 = (char *)v16 + 80;
  }
  return (unsigned int)v8;
}
