/*
 * XREFs of Xrb_SelectInterfaceAllocateAndBuild @ 0x1C001B3F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002B44 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_dqq @ 0x1C001A11C (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v5; // rax
  unsigned __int16 v8; // r9
  int v9; // ebx
  __int64 v10; // r14
  __int16 v12; // r15
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rcx
  char *v16; // rdx
  _DWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  _WORD *v20; // rax
  _QWORD *v21; // r14
  KSPIN_LOCK *v22; // rsi
  KIRQL v23; // al
  __int64 v24; // rdi
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  int v27; // [rsp+20h] [rbp-60h]
  __int64 v28; // [rsp+30h] [rbp-50h]
  _QWORD v29[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v30; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v31; // [rsp+C8h] [rbp+48h]
  __int64 v32; // [rsp+D0h] [rbp+50h] BYREF

  v31 = a2;
  *a4 = 0LL;
  v5 = *a3;
  v30 = 0LL;
  v32 = 0LL;
  if ( !v5 )
  {
    v8 = 31;
LABEL_3:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v8,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a3,
      a1);
    v9 = -1073741811;
    goto LABEL_8;
  }
  if ( a3[1] )
  {
    v8 = 32;
    goto LABEL_3;
  }
  v10 = *(unsigned __int8 *)(v5 + 4);
  if ( (unsigned int)v10 <= 0x20 )
  {
    v12 = 24 * v10;
    memset(v29, 0, 0x38uLL);
    v13 = *(unsigned int *)(a1 + 16);
    v29[3] = 0x100000001LL;
    v29[4] = *(_QWORD *)(a1 + 40);
    LODWORD(v29[0]) = 56;
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
            WdfDriverGlobals,
            v29,
            (unsigned int)ExDefaultNonPagedPoolType,
            v13,
            (unsigned __int16)(24 * v10 + 136),
            &v32,
            &v30);
    v9 = v14;
    if ( v14 >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v32,
        Xrb_Free,
        1074LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
      memset(v30, 0, (unsigned __int16)(v12 + 136));
      *((_DWORD *)v30 + 19) = 776098392;
      *(_DWORD *)v30 = (unsigned __int16)(24 * v10 + 136);
      *((_DWORD *)v30 + 1) = *(_DWORD *)(a1 + 4);
      *((_QWORD *)v30 + 3) = a1;
      *((_DWORD *)v30 + 3) = -1412628480;
      *((_DWORD *)v30 + 2) = -1430585342;
      *((_QWORD *)v30 + 4) = v32;
      v15 = *a3;
      v16 = (char *)v30 + 112;
      *((_BYTE *)v30 + 114) = *(_BYTE *)(*a3 + 2LL);
      v16[3] = *(_BYTE *)(v15 + 3);
      *((_DWORD *)v16 + 4) = v10;
      if ( (_DWORD)v10 )
      {
        v17 = v16 + 44;
        v18 = v10;
        do
        {
          *(v17 - 1) = -1;
          *v17 = 0;
          v17 += 6;
          --v18;
        }
        while ( v18 );
      }
      v19 = v31;
      *(_WORD *)v16 = v12 + 24;
      v20 = v30;
      a3[1] = v16;
      v20[40] = 24 * v10 + 56;
      *((_WORD *)v30 + 41) = 1;
      *((_QWORD *)v30 + 13) = v19;
      v21 = v30;
      if ( *(_BYTE *)(a1 + 139) )
      {
        v22 = (KSPIN_LOCK *)(a1 + 112);
        v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
        v24 = a1 + 120;
        v25 = v21 + 6;
        v26 = *(_QWORD **)(v24 + 8);
        if ( *v26 != v24 )
          __fastfail(3u);
        v21[7] = v26;
        *v25 = v24;
        *v26 = v25;
        *(_QWORD *)(v24 + 8) = v25;
        KeReleaseSpinLock(v22, v23);
      }
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          9u,
          0x25u,
          (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
          v30);
    }
    else
    {
      LODWORD(v28) = v14;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x22u,
        (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
        a1,
        v28);
    }
    if ( v9 >= 0 )
    {
      *a4 = (char *)v30 + 80;
      return (unsigned int)v9;
    }
  }
  else
  {
    WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, (__int64)a3, 0x21u, v27);
    v9 = -1073741811;
  }
LABEL_8:
  if ( v32 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v32,
      Xrb_Free,
      1130LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v9;
}
