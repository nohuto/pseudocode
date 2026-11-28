/*
 * XREFs of Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C001A790
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002B44 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C001A024 (WPP_RECORDER_SF_ddq.c)
 *     WPP_RECORDER_SF_dqq @ 0x1C001A11C (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceWithEndpointOffloadAllocate(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r13
  __int64 v6; // r15
  unsigned __int16 v9; // r9
  int v10; // ebx
  __int64 v11; // r14
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 (__fastcall *v15)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **); // rax
  int v16; // eax
  int v17; // r8d
  __int64 v18; // rcx
  char *v19; // rdx
  _DWORD *v20; // rax
  __int64 v21; // rcx
  _WORD *v22; // rax
  _DWORD *v23; // rdx
  __int64 v24; // rax
  _QWORD *v25; // r14
  KSPIN_LOCK *v26; // rsi
  KIRQL v27; // al
  __int64 v28; // rdi
  _QWORD *v29; // rcx
  _QWORD *v30; // rdx
  int v31; // [rsp+20h] [rbp-51h]
  __int64 v32; // [rsp+30h] [rbp-41h]
  __int64 v33; // [rsp+40h] [rbp-31h] BYREF
  size_t Size; // [rsp+48h] [rbp-29h]
  _QWORD v35[14]; // [rsp+50h] [rbp-21h] BYREF
  void *v37; // [rsp+E0h] [rbp+6Fh] BYREF

  v5 = a5;
  v6 = (unsigned int)a4;
  v37 = 0LL;
  v33 = 0LL;
  *a5 = 0LL;
  if ( !*a3 )
  {
    v9 = 13;
LABEL_3:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v9,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a3,
      a1);
    v10 = -1073741811;
    goto LABEL_9;
  }
  if ( a3[1] )
  {
    v9 = 14;
    goto LABEL_3;
  }
  v11 = *(unsigned __int8 *)(*a3 + 4LL);
  if ( (unsigned int)v11 > 0x20 )
  {
    WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, (__int64)a3, 0xFu, v31);
LABEL_8:
    v10 = -1073741811;
    goto LABEL_9;
  }
  if ( (unsigned int)a4 > (unsigned int)v11 )
  {
    WPP_RECORDER_SF_ddq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, (__int64)a3, a4, v31);
    goto LABEL_8;
  }
  v13 = (unsigned __int16)(24 * v11 + 56) + 82 * a4 + 176;
  LODWORD(a5) = v13;
  memset(v35, 0, 0x38uLL);
  v14 = *(unsigned int *)(a1 + 16);
  v35[4] = *(_QWORD *)(a1 + 40);
  LODWORD(v35[0]) = 56;
  v35[3] = 0x100000001LL;
  v15 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536);
  Size = v13;
  v16 = v15(WdfDriverGlobals, v35, (unsigned int)ExDefaultNonPagedPoolType, v14, v13, &v33, &v37);
  v10 = v16;
  if ( v16 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v33,
      Xrb_Free,
      496LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v37, 0, Size);
    v17 = (int)a5;
    *((_DWORD *)v37 + 19) = 776098392;
    *(_DWORD *)v37 = v17;
    *((_DWORD *)v37 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v37 + 3) = a1;
    *((_DWORD *)v37 + 3) = -1412628480;
    *((_DWORD *)v37 + 2) = -1430585338;
    *((_QWORD *)v37 + 4) = v33;
    v18 = *a3;
    v19 = (char *)v37 + 128;
    *((_BYTE *)v37 + 130) = *(_BYTE *)(*a3 + 2LL);
    v19[3] = *(_BYTE *)(v18 + 3);
    *((_DWORD *)v19 + 4) = v11;
    if ( (_DWORD)v11 )
    {
      v20 = v19 + 44;
      v21 = v11;
      do
      {
        *(v20 - 1) = -1;
        *v20 = 0;
        v20 += 6;
        --v21;
      }
      while ( v21 );
    }
    *(_WORD *)v19 = 24 * v11 + 24;
    v22 = v37;
    a3[1] = v19;
    v22[40] = v17 - 80;
    *((_WORD *)v37 + 41) = 59;
    *((_QWORD *)v37 + 13) = a2;
    *((_DWORD *)v37 + 28) = v6;
    v23 = (char *)v37 + (unsigned __int16)(24 * v11 + 56) + 128;
    *((_QWORD *)v37 + 15) = v23;
    if ( (_DWORD)v6 )
    {
      v24 = v6;
      do
      {
        *v23 = 82;
        v23 = (_DWORD *)((char *)v23 + 82);
        --v24;
      }
      while ( v24 );
    }
    v25 = v37;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v26 = (KSPIN_LOCK *)(a1 + 112);
      v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v28 = a1 + 120;
      v29 = v25 + 6;
      v30 = *(_QWORD **)(v28 + 8);
      if ( *v30 != v28 )
        __fastfail(3u);
      v25[7] = v30;
      *v29 = v28;
      *v30 = v29;
      *(_QWORD *)(v28 + 8) = v29;
      KeReleaseSpinLock(v26, v27);
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        9u,
        0x14u,
        (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
        v37);
  }
  else
  {
    LODWORD(v32) = v16;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x11u,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a1,
      v32);
  }
  if ( v10 >= 0 )
  {
    *v5 = (char *)v37 + 80;
    return (unsigned int)v10;
  }
LABEL_9:
  if ( v33 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v33,
      Xrb_Free,
      561LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v10;
}
