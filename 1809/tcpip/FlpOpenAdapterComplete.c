/*
 * XREFs of FlpOpenAdapterComplete @ 0x1C00BBB58
 * Callers:
 *     FlBindAdapter @ 0x1C00BB7D0 (FlBindAdapter.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AADE8 (FlpNdisRequest.c)
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00BBE5C (FlpProcessIsolationConfiguration.c)
 *     FlpInsertInterface @ 0x1C00BBFC4 (FlpInsertInterface.c)
 *     FlpAddInterface @ 0x1C00BC034 (FlpAddInterface.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C00BC2CC (FlpModifyTaskOffloadCapabilities.c)
 *     FlpEnableWakeupCapabilities @ 0x1C00BC390 (FlpEnableWakeupCapabilities.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C01AE588 (FlpCleanupPortCoalescedWakePatterns.c)
 */

__int64 __fastcall FlpOpenAdapterComplete(__int64 a1)
{
  __int64 v1; // rsi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  bool v4; // zf
  int v5; // eax
  int v6; // edi
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // eax
  int v10; // ecx
  const GUID *v11; // r8
  const GUID *v12; // r9
  PDEVICE_OBJECT v14; // rcx
  __int64 v15; // rdx
  unsigned __int16 v16; // [rsp+40h] [rbp-39h] BYREF
  int v17; // [rsp+48h] [rbp-31h] BYREF
  int v18; // [rsp+50h] [rbp-29h] BYREF
  int v19; // [rsp+54h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  int *v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  int *v23; // [rsp+90h] [rbp+17h]
  __int64 v24; // [rsp+98h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 148) &= ~1u;
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 64);
  v18 = 0;
  ExReInitializeRundownProtectionCacheAware(v3);
  v4 = *(_DWORD *)(a1 + 992) == 3;
  v5 = *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 216) + 500);
  *(_DWORD *)(a1 + 216) = v5;
  if ( v4 && *(_WORD *)(v1 + 92) == 2 && (v5 == 9 || (unsigned int)(v5 - 18) <= 1) )
    *(_DWORD *)(a1 + 1012) &= 0xFFFFFFAF;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(v1 + 392))(a1, &v18);
  if ( v6 < 0 )
    goto LABEL_39;
  if ( *(_DWORD *)(a1 + 952) < *(_DWORD *)(v1 + 380) )
  {
    v6 = -1073741823;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
    }
    goto LABEL_39;
  }
  v7 = 60;
  if ( *(_WORD *)(v1 + 92) != 2 )
    v7 = 40;
  v18 += v7;
  v6 = FlpNdisRequestUnderReference(a1, 0, 1u, 65807, (__int64)&v18, 4, 0LL);
  if ( v6 < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      goto LABEL_29;
    }
    v15 = 27LL;
LABEL_51:
    WPP_SF_Dd(*((_QWORD *)v14 + 3), v15, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
    goto LABEL_29;
  }
  v6 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, a1 + 1016, 4, 0LL);
  if ( v6 < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      goto LABEL_29;
    }
    v15 = 28LL;
    goto LABEL_51;
  }
  if ( *(_DWORD *)(a1 + 996) != 24
    && (int)FlpEnableWakeupCapabilities(a1) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
  }
  FlpModifyTaskOffloadCapabilities(a1, a1 + 1064);
  if ( *(_BYTE *)(a1 + 705) == 2 && (*(_DWORD *)(a1 + 712) & 1) != 0 )
  {
    v8 = *(unsigned int *)(a1 + 716);
    if ( (unsigned int)v8 >= 0x10
      && *(_DWORD *)(a1 + 720) >= 0x4Au
      && (unsigned int)(*(_DWORD *)(a1 + 748) - 3) <= 1
      && (*(_BYTE *)(a1 + 760) & 3) == 3
      && (*(_BYTE *)(a1 + 732) & 3) == 3 )
    {
      NetioNcmStoreBaseSupportedSlots(v8);
    }
  }
  v6 = FlpAddInterface(*(PVOID *)(a1 + 192));
  if ( v6 >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72));
    FlpInsertInterface(*(_QWORD *)(a1 + 32) + 456LL, a1);
    if ( *(_BYTE *)(v1 + 672) )
    {
      v6 = FlpProcessIsolationConfiguration(a1);
      if ( v6 < 0 )
        v6 = 0;
    }
    v9 = *(_DWORD *)(a1 + 216);
    if ( v9 <= 0x13 )
    {
      v10 = 786945;
      if ( _bittest(&v10, v9) )
      {
        if ( !*(_BYTE *)(a1 + 1208) && !*(_BYTE *)(a1 + 1209) && !*(_DWORD *)(a1 + 1336) )
        {
          v16 = 0;
          if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, 65808, (__int64)&v16, 2, 0LL) >= 0 && v16 >= 0x61Eu )
          {
            *(_BYTE *)(a1 + 92) = 1;
            if ( hProvider > 5u )
            {
              if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
              {
                v19 = *(_DWORD *)(a1 + 936);
                v17 = *(_DWORD *)(a1 + 1004);
                v21 = &v19;
                v23 = &v17;
                v22 = 4LL;
                v24 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1C01D0BE9,
                  v11,
                  v12,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
          }
        }
      }
    }
LABEL_29:
    if ( v6 >= 0 )
      return (unsigned int)v6;
  }
LABEL_39:
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v1 + 648))(a1, 8LL);
  if ( *(_DWORD *)(a1 + 820) )
  {
    v17 = *(_DWORD *)(a1 + 820);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v17, 4, 0LL);
    *(_DWORD *)(a1 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a1);
  if ( *(_DWORD *)(a1 + 832) )
  {
    v17 = *(_DWORD *)(a1 + 832);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v17, 4, 0LL);
    *(_DWORD *)(a1 + 832) = 0;
  }
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a1 + 1024)) == 259 )
    KeWaitForSingleObject((PVOID)(a1 + 120), UserRequest, 0, 0, 0LL);
  return (unsigned int)v6;
}
