/*
 * XREFs of Xrb_SelectConfigAllocateAndBuild @ 0x1C001AFB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002B44 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall Xrb_SelectConfigAllocateAndBuild(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4)
{
  __int64 *v4; // r10
  unsigned int v6; // r11d
  __int64 *v7; // rsi
  __int64 v9; // rax
  unsigned __int16 v10; // r14
  unsigned int v12; // r9d
  unsigned int v13; // r8d
  int v14; // ecx
  unsigned int v15; // eax
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // r9
  int v18; // ebx
  __int64 v20; // r9
  int v21; // eax
  _WORD *v22; // rax
  _BYTE *v23; // rcx
  char *v24; // rdx
  unsigned int v25; // r9d
  unsigned __int16 v26; // r8
  _DWORD *v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // r14
  KSPIN_LOCK *v30; // rsi
  KIRQL v31; // al
  __int64 v32; // rdi
  _QWORD *v33; // rcx
  _QWORD *v34; // rdx
  __int64 v35; // [rsp+30h] [rbp-50h]
  _QWORD v36[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v37; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+50h] BYREF

  v4 = a3;
  *a4 = 0LL;
  v6 = *(_DWORD *)(a1 + 4);
  v7 = a3;
  v37 = 0LL;
  v9 = *a3;
  v10 = 120;
  v38 = 0LL;
  v12 = 0;
  v13 = 0;
  while ( v9 )
  {
    v14 = *(unsigned __int8 *)(v9 + 4);
    v13 += v14;
    if ( v13 > 0x20 )
    {
      v17 = 22;
      goto LABEL_12;
    }
    if ( v6 >= 0x602 && v4[1] )
    {
      v16 = 23;
      goto LABEL_9;
    }
    v4 += 2;
    v15 = v12++;
    v10 += 24 * v14 + 24;
    if ( v15 > 0xFF )
    {
      v17 = 24;
      goto LABEL_12;
    }
    v9 = *v4;
  }
  if ( v6 >= 0x602 && v4[1] )
  {
    v16 = 25;
LABEL_9:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v16,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      v4,
      a1);
    goto LABEL_13;
  }
  memset(v36, 0, 0x38uLL);
  v20 = *(unsigned int *)(a1 + 16);
  v36[3] = 0x100000001LL;
  v36[4] = *(_QWORD *)(a1 + 40);
  LODWORD(v36[0]) = 56;
  v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          v36,
          (unsigned int)ExDefaultNonPagedPoolType,
          v20,
          v10,
          &v38,
          &v37);
  v18 = v21;
  if ( v21 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v38,
      Xrb_Free,
      857LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v37, 0, v10);
    *((_DWORD *)v37 + 19) = 776098392;
    *(_DWORD *)v37 = v10;
    *((_DWORD *)v37 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v37 + 3) = a1;
    *((_DWORD *)v37 + 3) = -1412628480;
    *((_DWORD *)v37 + 2) = -1430585343;
    *((_QWORD *)v37 + 4) = v38;
    v22 = v37;
    v23 = (_BYTE *)*v7;
    v24 = (char *)v37 + 120;
    if ( *v7 )
    {
      while ( 1 )
      {
        v24[2] = v23[2];
        v24[3] = v23[3];
        v25 = (unsigned __int8)v23[4];
        v26 = 24 * (v25 + 1);
        if ( &v24[v26] > (char *)v37 + v10 )
          break;
        *((_DWORD *)v24 + 4) = v25;
        *(_WORD *)v24 = v26;
        if ( v25 )
        {
          v27 = v24 + 44;
          v28 = v25;
          do
          {
            *(v27 - 1) = -1;
            *v27 = 0;
            v27 += 6;
            --v28;
          }
          while ( v28 );
        }
        v7[1] = (__int64)v24;
        v7 += 2;
        v24 += v26;
        v23 = (_BYTE *)*v7;
        if ( !*v7 )
        {
          v22 = v37;
          goto LABEL_29;
        }
      }
      v17 = 27;
LABEL_12:
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        v17,
        (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids);
LABEL_13:
      v18 = -1073741811;
      goto LABEL_14;
    }
LABEL_29:
    v22[40] = v10 - 80;
    *((_WORD *)v37 + 41) = 0;
    *((_QWORD *)v37 + 13) = a2;
    v29 = v37;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v30 = (KSPIN_LOCK *)(a1 + 112);
      v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v32 = a1 + 120;
      v33 = v29 + 6;
      v34 = *(_QWORD **)(v32 + 8);
      if ( *v34 != v32 )
        __fastfail(3u);
      v29[7] = v34;
      *v33 = v32;
      *v34 = v33;
      *(_QWORD *)(v32 + 8) = v33;
      KeReleaseSpinLock(v30, v31);
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        9u,
        0x1Eu,
        (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
        v37);
  }
  else
  {
    LODWORD(v35) = v21;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x1Au,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a1,
      v35);
  }
  if ( v18 >= 0 )
  {
    *a4 = (char *)v37 + 80;
    return (unsigned int)v18;
  }
LABEL_14:
  if ( v38 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v38,
      Xrb_Free,
      949LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v18;
}
