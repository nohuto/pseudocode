/*
 * XREFs of Xrb_SelectConfigAllocateAndBuild @ 0x1C00199C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002968 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002A94 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

__int64 __fastcall Xrb_SelectConfigAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // r10
  unsigned int v6; // r11d
  _QWORD *v7; // rsi
  unsigned __int16 v10; // r14
  unsigned int v11; // r9d
  unsigned int v12; // r8d
  int v13; // ecx
  unsigned int v14; // eax
  unsigned __int16 v15; // r9
  unsigned __int16 v16; // r9
  int v17; // ebx
  __int64 v19; // r9
  __int64 (__fastcall *v20)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **); // rax
  int v21; // eax
  _WORD *v22; // rax
  char *v23; // rdx
  __int64 v24; // rcx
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
  v38 = 0LL;
  v10 = 120;
  v11 = 0;
  v12 = 0;
  if ( *v4 )
  {
    while ( 1 )
    {
      v13 = *(unsigned __int8 *)(*v4 + 4LL);
      v12 += v13;
      if ( v12 > 0x20 )
        break;
      if ( v6 >= 0x602 && v4[1] )
      {
        v15 = 22;
        goto LABEL_11;
      }
      v4 += 2;
      v14 = v11++;
      v10 += 24 * v13 + 24;
      if ( v14 > 0xFF )
      {
        v16 = 23;
        goto LABEL_14;
      }
      if ( !*v4 )
        goto LABEL_7;
    }
    v16 = 21;
    goto LABEL_14;
  }
LABEL_7:
  if ( v6 >= 0x602 && v4[1] )
  {
    v15 = 24;
LABEL_11:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v15,
      (__int64)&WPP_1b060be8307f36188b9fda3353bd2403_Traceguids,
      v4,
      a1);
    goto LABEL_15;
  }
  memset(v36, 0, 0x38uLL);
  v19 = *(unsigned int *)(a1 + 16);
  v36[3] = 0x100000001LL;
  v36[4] = *(_QWORD *)(a1 + 40);
  v20 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536);
  LODWORD(v36[0]) = 56;
  v21 = v20(WdfDriverGlobals, v36, (unsigned int)ExDefaultNonPagedPoolType, v19, v10, &v38, &v37);
  v17 = v21;
  if ( v21 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v38,
      Xrb_Free,
      799LL,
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
    v23 = (char *)v37 + 120;
    if ( *v7 )
    {
      while ( 1 )
      {
        v24 = *v7;
        v23[2] = *(_BYTE *)(*v7 + 2LL);
        v23[3] = *(_BYTE *)(v24 + 3);
        v25 = *(unsigned __int8 *)(v24 + 4);
        v26 = 24 * (v25 + 1);
        if ( &v23[v26] > (char *)v37 + v10 )
          break;
        *((_DWORD *)v23 + 4) = v25;
        *(_WORD *)v23 = v26;
        if ( v25 )
        {
          v27 = v23 + 44;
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
        v7[1] = v23;
        v7 += 2;
        v23 += v26;
        if ( !*v7 )
        {
          v22 = v37;
          goto LABEL_28;
        }
      }
      v16 = 26;
LABEL_14:
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        v16,
        (__int64)&WPP_1b060be8307f36188b9fda3353bd2403_Traceguids);
LABEL_15:
      v17 = -1073741811;
      goto LABEL_16;
    }
LABEL_28:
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
        0x1Du,
        (__int64)&WPP_1b060be8307f36188b9fda3353bd2403_Traceguids,
        v37);
  }
  else
  {
    LODWORD(v35) = v21;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x19u,
      (__int64)&WPP_1b060be8307f36188b9fda3353bd2403_Traceguids,
      a1,
      v35);
  }
  if ( v17 >= 0 )
  {
    *a4 = (char *)v37 + 80;
    return (unsigned int)v17;
  }
LABEL_16:
  if ( v38 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v38,
      Xrb_Free,
      891LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v17;
}
