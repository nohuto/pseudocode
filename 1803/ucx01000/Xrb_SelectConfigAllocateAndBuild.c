/*
 * XREFs of Xrb_SelectConfigAllocateAndBuild @ 0x1C0019D60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002958 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002A84 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall Xrb_SelectConfigAllocateAndBuild(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4)
{
  __int64 *v4; // r10
  unsigned int v6; // r11d
  __int64 *v8; // rsi
  __int64 v9; // rax
  unsigned __int16 v11; // r14
  unsigned int v12; // r9d
  unsigned int v13; // r8d
  int v14; // ecx
  unsigned int v15; // eax
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // r9
  int v18; // ebx
  __int64 v20; // r9
  __int64 (__fastcall *v21)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **); // rax
  int v22; // eax
  _WORD *v23; // rax
  _BYTE *v24; // rcx
  char *v25; // rdx
  unsigned int v26; // r9d
  unsigned __int16 v27; // r8
  _DWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // r14
  KSPIN_LOCK *v31; // rsi
  KIRQL v32; // al
  __int64 v33; // rdi
  _QWORD *v34; // rcx
  _QWORD *v35; // rdx
  __int64 v36; // [rsp+30h] [rbp-50h]
  _QWORD v37[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v38; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+50h] BYREF

  v4 = a3;
  *a4 = 0LL;
  v6 = *(_DWORD *)(a1 + 4);
  v8 = a3;
  v38 = 0LL;
  v9 = *a3;
  v39 = 0LL;
  v11 = 120;
  v12 = 0;
  v13 = 0;
  if ( v9 )
  {
    while ( 1 )
    {
      v14 = *(unsigned __int8 *)(v9 + 4);
      v13 += v14;
      if ( v13 > 0x20 )
        break;
      if ( v6 >= 0x602 && v4[1] )
      {
        v16 = 22;
        goto LABEL_11;
      }
      v4 += 2;
      v15 = v12++;
      v11 += 24 * v14 + 24;
      if ( v15 > 0xFF )
      {
        v17 = 23;
        goto LABEL_14;
      }
      v9 = *v4;
      if ( !*v4 )
        goto LABEL_7;
    }
    v17 = 21;
    goto LABEL_14;
  }
LABEL_7:
  if ( v6 >= 0x602 && v4[1] )
  {
    v16 = 24;
LABEL_11:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v16,
      (__int64)&WPP_5543869a466a3bf5855f7144b5cd70df_Traceguids,
      v4,
      a1);
    goto LABEL_15;
  }
  memset(v37, 0, 0x38uLL);
  v20 = *(unsigned int *)(a1 + 16);
  v37[3] = 0x100000001LL;
  v37[4] = *(_QWORD *)(a1 + 40);
  v21 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536);
  LODWORD(v37[0]) = 56;
  v22 = v21(WdfDriverGlobals, v37, (unsigned int)ExDefaultNonPagedPoolType, v20, v11, &v39, &v38);
  v18 = v22;
  if ( v22 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v39,
      Xrb_Free,
      799LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v38, 0, v11);
    *((_DWORD *)v38 + 19) = 776098392;
    *(_DWORD *)v38 = v11;
    *((_DWORD *)v38 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v38 + 3) = a1;
    *((_DWORD *)v38 + 3) = -1412628480;
    *((_DWORD *)v38 + 2) = -1430585343;
    *((_QWORD *)v38 + 4) = v39;
    v23 = v38;
    v24 = (_BYTE *)*v8;
    v25 = (char *)v38 + 120;
    if ( *v8 )
    {
      while ( 1 )
      {
        v25[2] = v24[2];
        v25[3] = v24[3];
        v26 = (unsigned __int8)v24[4];
        v27 = 24 * (v26 + 1);
        if ( &v25[v27] > (char *)v38 + v11 )
          break;
        *((_DWORD *)v25 + 4) = v26;
        *(_WORD *)v25 = v27;
        if ( v26 )
        {
          v28 = v25 + 44;
          v29 = v26;
          do
          {
            *(v28 - 1) = -1;
            *v28 = 0;
            v28 += 6;
            --v29;
          }
          while ( v29 );
        }
        v8[1] = (__int64)v25;
        v8 += 2;
        v25 += v27;
        v24 = (_BYTE *)*v8;
        if ( !*v8 )
        {
          v23 = v38;
          goto LABEL_28;
        }
      }
      v17 = 26;
LABEL_14:
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        v17,
        (__int64)&WPP_5543869a466a3bf5855f7144b5cd70df_Traceguids);
LABEL_15:
      v18 = -1073741811;
      goto LABEL_16;
    }
LABEL_28:
    v23[40] = v11 - 80;
    *((_WORD *)v38 + 41) = 0;
    *((_QWORD *)v38 + 13) = a2;
    v30 = v38;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v31 = (KSPIN_LOCK *)(a1 + 112);
      v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v33 = a1 + 120;
      v34 = v30 + 6;
      v35 = *(_QWORD **)(v33 + 8);
      if ( *v35 != v33 )
        __fastfail(3u);
      v30[7] = v35;
      *v34 = v33;
      *v35 = v34;
      *(_QWORD *)(v33 + 8) = v34;
      KeReleaseSpinLock(v31, v32);
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        9u,
        0x1Du,
        (__int64)&WPP_5543869a466a3bf5855f7144b5cd70df_Traceguids,
        v38);
  }
  else
  {
    LODWORD(v36) = v22;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x19u,
      (__int64)&WPP_5543869a466a3bf5855f7144b5cd70df_Traceguids,
      a1,
      v36);
  }
  if ( v18 >= 0 )
  {
    *a4 = (char *)v38 + 80;
    return (unsigned int)v18;
  }
LABEL_16:
  if ( v39 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v39,
      Xrb_Free,
      891LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v18;
}
