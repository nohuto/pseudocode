/*
 * XREFs of Xrb_SelectConfigAllocateAndBuild @ 0x1C001CA20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall Xrb_SelectConfigAllocateAndBuild(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4)
{
  unsigned __int16 v8; // si
  unsigned int v9; // r10d
  __int64 v10; // rax
  __int64 *v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // ecx
  unsigned int v15; // eax
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // r9
  int v18; // ebx
  __int64 v20; // r9
  _WORD *v21; // rax
  _BYTE *v22; // rcx
  char *v23; // rdx
  char *v24; // r10
  _DWORD *v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // r14
  KSPIN_LOCK *v28; // rsi
  KIRQL v29; // al
  __int64 v30; // rdi
  _QWORD *v31; // rcx
  _QWORD *v32; // rdx
  __int64 v33; // [rsp+30h] [rbp-50h]
  _QWORD v34[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v35; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v36; // [rsp+D0h] [rbp+50h] BYREF

  v35 = 0LL;
  memset(v34, 0, 0x38uLL);
  *a4 = 0LL;
  v8 = 120;
  v9 = *(_DWORD *)(a1 + 4);
  v10 = *a3;
  v11 = a3;
  v12 = 0LL;
  v36 = 0LL;
  v13 = 0LL;
  while ( v10 )
  {
    v14 = *(unsigned __int8 *)(v10 + 4);
    v13 = (unsigned int)(v14 + v13);
    if ( (unsigned int)v13 > 0x20 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_16;
      v17 = 22;
      goto LABEL_15;
    }
    if ( v9 >= 0x602 && v11[1] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 23;
        goto LABEL_10;
      }
      goto LABEL_16;
    }
    v11 += 2;
    v15 = v12;
    v12 = (unsigned int)(v12 + 1);
    v8 += 24 * v14 + 24;
    if ( v15 > 0xFF )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_16;
      v17 = 24;
LABEL_15:
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        v17,
        (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids);
      goto LABEL_16;
    }
    v10 = *v11;
  }
  if ( v9 >= 0x602 && v11[1] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = 25;
LABEL_10:
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        v16,
        (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
        v11,
        a1);
    }
LABEL_16:
    v18 = -1073741811;
    goto LABEL_17;
  }
  memset(v34, 0, 0x38uLL);
  v20 = *(unsigned int *)(a1 + 16);
  v34[4] = *(_QWORD *)(a1 + 40);
  v34[3] = 0x100000001LL;
  LODWORD(v34[0]) = 56;
  v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          v34,
          (unsigned int)ExDefaultNonPagedPoolType,
          v20,
          v8,
          &v36,
          &v35);
  if ( v18 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v36,
      Xrb_Free,
      857LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v35, 0, v8);
    v13 = 0LL;
    *((_DWORD *)v35 + 19) = 776098392;
    *(_DWORD *)v35 = v8;
    *((_DWORD *)v35 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v35 + 3) = a1;
    *((_DWORD *)v35 + 3) = -1412628480;
    *((_DWORD *)v35 + 2) = -1430585343;
    *((_QWORD *)v35 + 4) = v36;
    v21 = v35;
    v22 = (_BYTE *)*a3;
    v23 = (char *)v35 + 120;
    if ( *a3 )
    {
      while ( 1 )
      {
        v23[2] = v22[2];
        v23[3] = v22[3];
        v12 = (unsigned __int8)v22[4];
        v13 = (unsigned int)(v12 + 1);
        LOWORD(v13) = 24 * (v12 + 1);
        v24 = &v23[(unsigned __int16)v13];
        if ( v24 > (char *)v35 + v8 )
          break;
        *(_WORD *)v23 = v13;
        v13 = 0LL;
        *((_DWORD *)v23 + 4) = v12;
        if ( (_DWORD)v12 )
        {
          v25 = v23 + 44;
          v26 = (unsigned int)v12;
          do
          {
            *(v25 - 1) = -1;
            *v25 = 0;
            v25 += 6;
            --v26;
          }
          while ( v26 );
        }
        a3[1] = (__int64)v23;
        a3 += 2;
        v23 = v24;
        v22 = (_BYTE *)*a3;
        if ( !*a3 )
        {
          v21 = v35;
          goto LABEL_34;
        }
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_16;
      v17 = 27;
      goto LABEL_15;
    }
LABEL_34:
    v21[40] = v8 - 80;
    *((_WORD *)v35 + 41) = 0;
    *((_QWORD *)v35 + 13) = a2;
    v27 = v35;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v28 = (KSPIN_LOCK *)(a1 + 112);
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v30 = a1 + 120;
      v31 = v27 + 6;
      v32 = *(_QWORD **)(v30 + 8);
      if ( *v32 != v30 )
        __fastfail(3u);
      v27[7] = v32;
      *v31 = v30;
      *v32 = v31;
      *(_QWORD *)(v30 + 8) = v31;
      KeReleaseSpinLock(v28, v29);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        9u,
        0x1Eu,
        (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
        v35);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v33) = v18;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x1Au,
      (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
      a1,
      v33);
  }
  if ( v18 >= 0 )
  {
    *a4 = (char *)v35 + 80;
    return (unsigned int)v18;
  }
LABEL_17:
  if ( v36 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      v36,
      v13,
      v12);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v36,
      Xrb_Free,
      949LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v18;
}
