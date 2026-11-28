/*
 * XREFs of HidpStartAllPingPongs @ 0x1C0009E24
 * Callers:
 *     HidpFdoPowerCompletion @ 0x1C0012F90 (HidpFdoPowerCompletion.c)
 *     HidpQueryDeviceRelations @ 0x1C002838C (HidpQueryDeviceRelations.c)
 *     HidpStartDevice @ 0x1C002B390 (HidpStartDevice.c)
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C0009FDC (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qLd @ 0x1C000A420 (WPP_RECORDER_SF_qLd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000A7D8 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqds @ 0x1C000A8FC (WPP_RECORDER_SF_qqds.c)
 */

__int64 __fastcall HidpStartAllPingPongs(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v4; // edi
  int v6; // esi
  unsigned int i; // ebp
  __int64 v9; // r14
  __int64 v10; // rax
  int v11; // edx
  int v12; // edx
  const char *v13; // rcx
  char v14; // [rsp+80h] [rbp+8h] BYREF

  v4 = 0;
  v6 = 0;
  if ( *(_BYTE *)(a1 + 340) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 292) == 1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 208), 2, 1) != 1 )
      return 0LL;
    for ( i = 0; i < *(_DWORD *)(a1 + 160); ++i )
    {
      v9 = 224LL * i;
      v10 = *(_QWORD *)(a1 + 168);
      if ( *(_DWORD *)(v9 + v10 + 60) )
      {
        *(_DWORD *)(v9 + v10 + 4) = 2;
        KeResetEvent((PRKEVENT)(v9 + *(_QWORD *)(a1 + 168) + 56LL));
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v11) = 5;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 616),
            v11,
            5,
            32,
            (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
            *(_QWORD *)a1,
            *(_QWORD *)(v9 + *(_QWORD *)(a1 + 168) + 8));
        }
        v6 = HidpSubmitInterruptRead(a1, v9 + *(_QWORD *)(a1 + 168), &v14);
        if ( v6 < 0 )
        {
          v13 = "TRUE";
          if ( !v14 )
            v13 = "FALSE";
          LOBYTE(v12) = 3;
          WPP_RECORDER_SF_qqds(
            *(_QWORD *)(a1 + 616),
            v12,
            5,
            33,
            (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
            *(_QWORD *)a1,
            *(_QWORD *)(v9 + *(_QWORD *)(a1 + 168) + 8),
            v6,
            (__int64)v13);
          if ( !v14 )
            break;
          v6 = 0;
        }
      }
    }
    if ( v6 != 259 )
      return (unsigned int)v6;
    return v4;
  }
  else
  {
    WPP_RECORDER_SF_qLd(*(_QWORD *)(a1 + 616), a2, a3, a4);
    return 3221225860LL;
  }
}
