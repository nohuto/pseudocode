/*
 * XREFs of Xrb_SelectInterfaceAllocateAndBuild @ 0x1C001CEF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_dqq @ 0x1C001BAEC (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  unsigned __int16 v10; // r9
  int v11; // ebx
  __int64 v12; // r14
  __int64 v14; // r9
  __int16 v15; // r15
  __int64 v16; // rcx
  char *v17; // rdx
  _DWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  _WORD *v21; // rax
  _QWORD *v22; // r14
  KSPIN_LOCK *v23; // rsi
  KIRQL v24; // al
  __int64 v25; // rdi
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  int v28; // [rsp+20h] [rbp-60h]
  __int64 v29; // [rsp+30h] [rbp-50h]
  _QWORD v30[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v31; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+48h]
  __int64 v33; // [rsp+D0h] [rbp+50h] BYREF

  v32 = a2;
  v31 = 0LL;
  memset(v30, 0, 0x38uLL);
  *a4 = 0LL;
  v9 = *a3;
  v33 = 0LL;
  if ( !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v11 = -1073741811;
      goto LABEL_13;
    }
    v10 = 31;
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
    v10 = 32;
    goto LABEL_4;
  }
  v12 = *(unsigned __int8 *)(v9 + 4);
  if ( (unsigned int)v12 <= 0x20 )
  {
    v14 = *(unsigned int *)(a1 + 16);
    LODWORD(v30[0]) = 56;
    v30[3] = 0x100000001LL;
    v30[4] = *(_QWORD *)(a1 + 40);
    v15 = 24 * v12;
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
            WdfDriverGlobals,
            v30,
            (unsigned int)ExDefaultNonPagedPoolType,
            v14,
            (unsigned __int16)(24 * v12 + 136),
            &v33,
            &v31);
    if ( v11 >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v33,
        Xrb_Free,
        1074LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
      memset(v31, 0, (unsigned __int16)(v15 + 136));
      *((_DWORD *)v31 + 19) = 776098392;
      *(_DWORD *)v31 = (unsigned __int16)(24 * v12 + 136);
      *((_DWORD *)v31 + 1) = *(_DWORD *)(a1 + 4);
      *((_QWORD *)v31 + 3) = a1;
      *((_DWORD *)v31 + 3) = -1412628480;
      *((_DWORD *)v31 + 2) = -1430585342;
      *((_QWORD *)v31 + 4) = v33;
      v16 = *a3;
      v17 = (char *)v31 + 112;
      *((_BYTE *)v31 + 114) = *(_BYTE *)(*a3 + 2LL);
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
      v20 = v32;
      *(_WORD *)v17 = v15 + 24;
      v21 = v31;
      a3[1] = v17;
      v21[40] = 24 * v12 + 56;
      *((_WORD *)v31 + 41) = 1;
      *((_QWORD *)v31 + 13) = v20;
      v22 = v31;
      if ( *(_BYTE *)(a1 + 139) )
      {
        v23 = (KSPIN_LOCK *)(a1 + 112);
        v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
        v25 = a1 + 120;
        v26 = v22 + 6;
        v27 = *(_QWORD **)(v25 + 8);
        if ( *v27 != v25 )
          __fastfail(3u);
        v22[7] = v27;
        *v26 = v25;
        *v27 = v26;
        *(_QWORD *)(v25 + 8) = v26;
        KeReleaseSpinLock(v23, v24);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          9u,
          0x25u,
          (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
          v31);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v29) = v11;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x22u,
        (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
        a1,
        v29);
    }
    if ( v11 >= 0 )
    {
      *a4 = (char *)v31 + 80;
      return (unsigned int)v11;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, v7, v8, 0x21u, v28);
    v11 = -1073741811;
  }
LABEL_13:
  if ( v33 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v33,
      Xrb_Free,
      1130LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v11;
}
