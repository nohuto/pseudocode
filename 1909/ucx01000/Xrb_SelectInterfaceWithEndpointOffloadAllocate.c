/*
 * XREFs of Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C001C1A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C001B9F4 (WPP_RECORDER_SF_ddq.c)
 *     WPP_RECORDER_SF_dqq @ 0x1C001BAEC (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceWithEndpointOffloadAllocate(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 v6; // r15
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int16 v10; // r9
  int v11; // ebx
  __int64 v12; // r14
  __int64 v14; // r9
  unsigned int v15; // r13d
  __int64 v16; // rcx
  char *v17; // rdx
  _DWORD *v18; // rax
  __int64 v19; // rcx
  _WORD *v20; // rax
  _DWORD *v21; // rdx
  __int64 v22; // rax
  _QWORD *v23; // r14
  KSPIN_LOCK *v24; // rsi
  KIRQL v25; // al
  __int64 v26; // rdi
  _QWORD *v27; // rcx
  _QWORD *v28; // rdx
  int v29; // [rsp+20h] [rbp-60h]
  __int64 v30; // [rsp+30h] [rbp-50h]
  __int64 v31; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v32[7]; // [rsp+48h] [rbp-38h] BYREF
  void *v34; // [rsp+D0h] [rbp+50h] BYREF

  v6 = a4;
  memset(v32, 0, sizeof(v32));
  v34 = 0LL;
  v31 = 0LL;
  *a5 = 0LL;
  if ( !*a3 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v11 = -1073741811;
      goto LABEL_13;
    }
    v10 = 13;
LABEL_4:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v10,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a3,
      a1);
    goto LABEL_5;
  }
  if ( a3[1] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_5;
    v10 = 14;
    goto LABEL_4;
  }
  v12 = *(unsigned __int8 *)(*a3 + 4LL);
  if ( (unsigned int)v12 > 0x20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, v8, 0LL, 0xFu, v29);
LABEL_12:
    v11 = -1073741811;
    goto LABEL_13;
  }
  if ( (unsigned int)v6 > (unsigned int)v12 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_ddq((__int64)WPP_GLOBAL_Control->DeviceExtension, v8, 0LL, v9, v29);
    goto LABEL_12;
  }
  v14 = *(unsigned int *)(a1 + 16);
  LODWORD(v32[0]) = 56;
  v32[3] = 0x100000001LL;
  v32[4] = *(_QWORD *)(a1 + 40);
  v15 = (unsigned __int16)(24 * v12 + 56) + 82 * v6 + 176;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          v32,
          (unsigned int)ExDefaultNonPagedPoolType,
          v14,
          v15,
          &v31,
          &v34);
  if ( v11 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v31,
      Xrb_Free,
      496LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v34, 0, v15);
    *((_DWORD *)v34 + 19) = 776098392;
    *(_DWORD *)v34 = v15;
    *((_DWORD *)v34 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v34 + 3) = a1;
    *((_DWORD *)v34 + 3) = -1412628480;
    *((_DWORD *)v34 + 2) = -1430585338;
    *((_QWORD *)v34 + 4) = v31;
    v16 = *a3;
    v17 = (char *)v34 + 128;
    *((_BYTE *)v34 + 130) = *(_BYTE *)(*a3 + 2LL);
    v17[3] = *(_BYTE *)(v16 + 3);
    *((_DWORD *)v17 + 4) = v12;
    if ( (_DWORD)v12 )
    {
      v18 = v17 + 44;
      v19 = v12;
      do
      {
        *(v18 - 1) = -1;
        *v18 = 0;
        v18 += 6;
        --v19;
      }
      while ( v19 );
    }
    *(_WORD *)v17 = 24 * v12 + 24;
    v20 = v34;
    a3[1] = v17;
    v20[40] = v15 - 80;
    *((_WORD *)v34 + 41) = 59;
    *((_QWORD *)v34 + 13) = a2;
    *((_DWORD *)v34 + 28) = v6;
    v21 = (char *)v34 + (unsigned __int16)(24 * v12 + 56) + 128;
    *((_QWORD *)v34 + 15) = v21;
    if ( (_DWORD)v6 )
    {
      v22 = v6;
      do
      {
        *v21 = 82;
        v21 = (_DWORD *)((char *)v21 + 82);
        --v22;
      }
      while ( v22 );
    }
    v23 = v34;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v24 = (KSPIN_LOCK *)(a1 + 112);
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v26 = a1 + 120;
      v27 = v23 + 6;
      v28 = *(_QWORD **)(v26 + 8);
      if ( *v28 != v26 )
        __fastfail(3u);
      v23[7] = v28;
      *v27 = v26;
      *v28 = v27;
      *(_QWORD *)(v26 + 8) = v27;
      KeReleaseSpinLock(v24, v25);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        9u,
        0x14u,
        (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
        v34);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v30) = v11;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x11u,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a1,
      v30);
  }
  if ( v11 >= 0 )
  {
    *a5 = (char *)v34 + 80;
    return (unsigned int)v11;
  }
LABEL_13:
  if ( v31 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v31,
      Xrb_Free,
      561LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v11;
}
