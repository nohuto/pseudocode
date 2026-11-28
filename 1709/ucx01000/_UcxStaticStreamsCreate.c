/*
 * XREFs of _UcxStaticStreamsCreate @ 0x1C0017540
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0007AEC (WPP_RECORDER_SF_qqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

__int64 __fastcall UcxStaticStreamsCreate(__int64 a1, __int64 a2, __int64 *a3, __int128 *a4, _QWORD *a5)
{
  _QWORD *v5; // r13
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // esi
  _QWORD *v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rbx
  int v17; // ecx
  __int64 v19; // [rsp+30h] [rbp-59h]
  _QWORD v20[7]; // [rsp+48h] [rbp-41h] BYREF
  __int128 v21; // [rsp+80h] [rbp-9h] BYREF
  __int128 v22; // [rsp+90h] [rbp+7h]
  __int128 v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+B0h] [rbp+27h]

  v5 = a5;
  *a5 = 0LL;
  memset(v20, 0, sizeof(v20));
  v9 = *a3;
  LODWORD(v20[0]) = 56;
  v20[6] = off_1C00212D8;
  v20[3] = 0x100000001LL;
  v20[5] = 72LL * *(unsigned int *)(v9 + 24) + 40;
  v20[4] = *(_QWORD *)(v9 + 16);
  v20[2] = StaticStreams_EvtDestroyCallback;
  if ( a4 && *((_DWORD *)a4 + 6) == 2 )
  {
    v10 = *a4;
    LODWORD(v20[3]) = 2;
    v11 = a4[1];
    v21 = v10;
    v12 = a4[2];
    v22 = v11;
    DWORD2(v22) = 1;
    *(_QWORD *)&v11 = *((_QWORD *)a4 + 6);
    a4 = &v21;
    v23 = v12;
    v24 = v11;
  }
  a5 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD **))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          v20,
          &a5);
  if ( v13 < 0 )
    goto LABEL_9;
  if ( a4 )
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            a5,
            a4,
            0LL);
  if ( v13 < 0 )
  {
LABEL_9:
    if ( a5 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v14 = 0LL;
  }
  else
  {
    v14 = a5;
  }
  if ( v13 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v14,
            off_1C00212D8);
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C0021378);
    WPP_RECORDER_SF_qqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      0xAu,
      0x12u,
      (__int64)&WPP_6b7a8e7b965b38d2bcad02be48b249fa_Traceguids,
      a2,
      v14,
      v15,
      v20[0]);
    *(_DWORD *)v15 = 1836348243;
    v17 = *(_DWORD *)(*a3 + 24);
    *(_QWORD *)(v15 + 32) = v15 + 40;
    *(_DWORD *)(v15 + 4) = v17;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v15 + 16) = v16;
    *(_QWORD *)(v15 + 24) = *a3;
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      0xAu,
      0x11u,
      (__int64)&WPP_6b7a8e7b965b38d2bcad02be48b249fa_Traceguids,
      v13);
  }
  if ( v13 >= 0 )
  {
    *v5 = v14;
    *(_QWORD *)(*a3 + 8) = v14;
    *a3 = 0LL;
  }
  else if ( v14 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v14,
      UcxStaticStreamsCreate,
      395LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\streams.c");
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v14);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v19) = v13;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      0xAu,
      0x13u,
      (__int64)&WPP_6b7a8e7b965b38d2bcad02be48b249fa_Traceguids,
      v19);
  }
  return (unsigned int)v13;
}
