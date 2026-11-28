/*
 * XREFs of HidpSubmitInterruptRead @ 0x1C0006860
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 *     HidpStartAllPingPongs @ 0x1C0004080 (HidpStartAllPingPongs.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0014E80 (HidpPingpongBackoffTimerDpc.c)
 * Callees:
 *     WPP_RECORDER_SF_qqcd @ 0x1C00041B0 (WPP_RECORDER_SF_qqcd.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0006340 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008600 (WPP_RECORDER_SF_qqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0015314 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall HidpSubmitInterruptRead(__int64 a1, __int64 a2, _BYTE *a3)
{
  ULONG_PTR v3; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rbp
  unsigned __int8 *v11; // rax
  __int64 v12; // r15
  __int64 v13; // r14
  int v14; // edx
  int v15; // ebp

  v3 = *(_QWORD *)(a2 + 8);
  *a3 = 0;
  while ( 1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1720), 0, 0) != 12
      && ((*(_DWORD *)(a1 + 1680) & 0x100) == 0 || *(int *)(a1 + 272) > 1) )
    {
      HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 4u, 0);
      HidpFdoReleasePoFxPowerReferenceWithTag(a1, 4, 0);
    }
    _InterlockedExchange((volatile __int32 *)(a2 + 4), 1);
    v7 = *(_QWORD *)(v3 + 184);
    *(_BYTE *)(v3 + 68) = 0;
    *(_DWORD *)(v3 + 48) = -1073741637;
    *(_BYTE *)(v7 - 72) = 15;
    *(_DWORD *)(v7 - 48) = 720907;
    *(_DWORD *)(v7 - 64) = *(_DWORD *)(a1 + 156);
    *(_DWORD *)(v7 - 56) = 0;
    v8 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v8 - 16) = HidpInterruptReadComplete;
    *(_QWORD *)(v8 - 8) = a1;
    *(_BYTE *)(v8 - 69) = -32;
    KeResetEvent((PRKEVENT)(a2 + 32));
    if ( *(_DWORD *)(a2 + 24) )
      break;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 616),
        5,
        5,
        13,
        (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
        *(_QWORD *)a1,
        v3);
    v10 = *(_QWORD *)a1;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v9) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        4,
        10,
        (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
    }
    if ( (char)--*(_BYTE *)(v3 + 67) <= 0 )
      KeBugCheckEx(0x35u, v3, 0LL, 0LL, 0LL);
    v11 = (unsigned __int8 *)(*(_QWORD *)(v3 + 184) - 72LL);
    *(_QWORD *)(v3 + 184) = v11;
    v12 = *v11;
    *((_QWORD *)v11 + 5) = v10;
    v13 = *(_QWORD *)(v10 + 64);
    v15 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v13 + 40) + 8 * v12 + 32))(v10, v3);
    if ( *(_BYTE *)(v13 + 24) )
      v13 = *(_QWORD *)(v13 + 96);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v14) = 5;
      WPP_RECORDER_SF_qqcd(
        *(_QWORD *)(v13 + 632),
        v14,
        4,
        11,
        (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
        *(_QWORD *)(v13 + 32),
        v3,
        v12,
        v15);
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v14) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        4,
        12,
        (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
    }
    KeSetEvent((PRKEVENT)(a2 + 32), 0, 0);
    *a3 = 1;
    if ( _InterlockedExchange((volatile __int32 *)(a2 + 4), 2) != 3 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 616),
          5,
          5,
          14,
          (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
          *(_QWORD *)a1,
          v3);
      return (unsigned int)v15;
    }
    v15 = *(_DWORD *)(v3 + 48);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a1 + 616),
        5,
        5,
        15,
        (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
        *(_QWORD *)a1,
        v3,
        *(_DWORD *)(v3 + 48));
    if ( v15 < 0 )
    {
      if ( *(_DWORD *)(a2 + 24) )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 616),
            5,
            5,
            16,
            (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
            *(_QWORD *)a1,
            v3);
        KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
      }
      else
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 616),
            5,
            5,
            17,
            (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
            *(_QWORD *)a1,
            v3);
        KeSetTimer((PKTIMER)(a2 + 88), *(LARGE_INTEGER *)(a2 + 216), (PKDPC)(a2 + 152));
      }
      return (unsigned int)v15;
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 616),
      5,
      5,
      12,
      (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
      *(_QWORD *)a1,
      v3);
  KeSetEvent((PRKEVENT)(a2 + 32), 0, 0);
  KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
  return (unsigned int)-1073741536;
}
