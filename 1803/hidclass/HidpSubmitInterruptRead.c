/*
 * XREFs of HidpSubmitInterruptRead @ 0x1C0009FDC
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0009BF0 (HidpPingpongBackoffTimerDpc.c)
 *     HidpStartAllPingPongs @ 0x1C0009E24 (HidpStartAllPingPongs.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002790 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002860 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpCallDriver @ 0x1C0007600 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008F9C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000A7D8 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall HidpSubmitInterruptRead(__int64 a1, __int64 a2, _BYTE *a3)
{
  ULONG_PTR v3; // rsi
  struct _KEVENT *v4; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  int v11; // ebp
  int v12; // edx

  v3 = *(_QWORD *)(a2 + 8);
  v4 = (struct _KEVENT *)(a2 + 32);
  *a3 = 0;
  while ( 1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1712), 0, 0) != 12
      && ((*(_DWORD *)(a1 + 1680) & 0x100) == 0 || *(int *)(a1 + 272) > 1) )
    {
      HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 4u, 0);
      HidpFdoReleasePoFxPowerReferenceWithTag(a1, 4, 0);
    }
    _InterlockedExchange((volatile __int32 *)(a2 + 4), 1);
    v8 = *(_QWORD *)(v3 + 184);
    *(_BYTE *)(v3 + 68) = 0;
    *(_DWORD *)(v3 + 48) = -1073741637;
    *(_BYTE *)(v8 - 72) = 15;
    *(_DWORD *)(v8 - 48) = 720907;
    *(_DWORD *)(v8 - 64) = *(_DWORD *)(a1 + 156);
    *(_DWORD *)(v8 - 56) = 0;
    v9 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v9 - 16) = HidpInterruptReadComplete;
    *(_QWORD *)(v9 - 8) = a1;
    *(_BYTE *)(v9 - 69) = -32;
    KeResetEvent(v4);
    if ( *(_DWORD *)(a2 + 24) )
      break;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v10) = 5;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 616),
        v10,
        5,
        13,
        (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
        *(_QWORD *)a1,
        v3);
    }
    v11 = HidpCallDriver(*(_QWORD *)a1, v3);
    KeSetEvent(v4, 0, 0);
    *a3 = 1;
    if ( _InterlockedExchange((volatile __int32 *)(a2 + 4), 2) != 3 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v12) = 5;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 616),
          v12,
          5,
          14,
          (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
          *(_QWORD *)a1,
          v3);
      }
      return (unsigned int)v11;
    }
    v11 = *(_DWORD *)(v3 + 48);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v12) = 5;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a1 + 616),
        v12,
        5,
        15,
        (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
        *(_QWORD *)a1,
        v3,
        *(_DWORD *)(v3 + 48));
    }
    if ( v11 < 0 )
    {
      if ( *(_DWORD *)(a2 + 24) )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v12) = 5;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 616),
            v12,
            5,
            16,
            (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
            *(_QWORD *)a1,
            v3);
        }
        KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
      }
      else
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v12) = 5;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 616),
            v12,
            5,
            17,
            (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
            *(_QWORD *)a1,
            v3);
        }
        KeSetTimer((PKTIMER)(a2 + 88), *(LARGE_INTEGER *)(a2 + 216), (PKDPC)(a2 + 152));
      }
      return (unsigned int)v11;
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 616),
      v10,
      5,
      12,
      (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
      *(_QWORD *)a1,
      v3);
  }
  KeSetEvent(v4, 0, 0);
  KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
  return (unsigned int)-1073741536;
}
