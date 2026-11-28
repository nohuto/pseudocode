/*
 * XREFs of FlpOpenAdapterComplete @ 0x1C00AAEB8
 * Callers:
 *     FlBindAdapter @ 0x1C00AAB20 (FlBindAdapter.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     FlpNdisRequest @ 0x1C008ADF4 (FlpNdisRequest.c)
 *     FlpNdisRequestUnderReference @ 0x1C008B110 (FlpNdisRequestUnderReference.c)
 *     FlPktMonRegisterInterface @ 0x1C00AB1C0 (FlPktMonRegisterInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00AB2AC (FlpProcessIsolationConfiguration.c)
 *     FlpInsertInterface @ 0x1C00AB420 (FlpInsertInterface.c)
 *     FlpAddInterface @ 0x1C00AB4A0 (FlpAddInterface.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C00AB74C (FlpModifyTaskOffloadCapabilities.c)
 *     FlpEnableWakeupCapabilities @ 0x1C00AB830 (FlpEnableWakeupCapabilities.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C01B0044 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01B0A50 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlpOpenAdapterComplete(__int64 a1)
{
  __int64 v1; // r14
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  unsigned int v4; // esi
  bool v5; // zf
  int v6; // eax
  int v7; // edi
  int v8; // eax
  unsigned int v9; // eax
  int v10; // ecx
  const GUID *v11; // r8
  const GUID *v12; // r9
  unsigned __int16 v14; // [rsp+40h] [rbp-39h] BYREF
  int v15; // [rsp+48h] [rbp-31h] BYREF
  int v16; // [rsp+50h] [rbp-29h] BYREF
  int v17; // [rsp+54h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  int *v19; // [rsp+80h] [rbp+7h]
  __int64 v20; // [rsp+88h] [rbp+Fh]
  int *v21; // [rsp+90h] [rbp+17h]
  __int64 v22; // [rsp+98h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 148) &= ~1u;
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 64);
  v16 = 0;
  v4 = 10;
  ExReInitializeRundownProtectionCacheAware(v3);
  v5 = *(_DWORD *)(a1 + 992) == 3;
  v6 = *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 216) + 500);
  *(_DWORD *)(a1 + 216) = v6;
  if ( v5 && *(_WORD *)(v1 + 92) == 2 && (v6 == 9 || (unsigned int)(v6 - 18) <= 1) )
    *(_DWORD *)(a1 + 1012) &= 0xFFFFFFAF;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(v1 + 392))(a1, &v16);
  if ( v7 < 0 )
  {
    v4 = 4;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 952) < *(_DWORD *)(v1 + 380) )
    {
      v7 = -1073741823;
      v4 = 5;
LABEL_44:
      FlpLogInterfaceBindFailure(*(unsigned int *)(a1 + 936), *(unsigned __int16 *)(v1 + 92), v4, (unsigned int)v7);
      goto LABEL_45;
    }
    v8 = 60;
    if ( *(_WORD *)(v1 + 92) != 2 )
      v8 = 40;
    v16 += v8;
    v7 = FlpNdisRequestUnderReference(a1, 0, 1u, 65807, (__int64)&v16, 4, 0LL);
    if ( v7 < 0 )
    {
      v4 = 6;
    }
    else
    {
      v7 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, a1 + 1016, 4, 0LL);
      if ( v7 < 0 )
      {
        v4 = 7;
      }
      else
      {
        if ( *(_DWORD *)(a1 + 996) != 24 )
          FlpEnableWakeupCapabilities(a1);
        FlpModifyTaskOffloadCapabilities(a1, a1 + 1064);
        if ( *(_BYTE *)(a1 + 705) == 2
          && (*(_DWORD *)(a1 + 712) & 1) != 0
          && *(_DWORD *)(a1 + 716) >= 0x10u
          && *(_DWORD *)(a1 + 720) >= 0x4Au
          && (unsigned int)(*(_DWORD *)(a1 + 748) - 3) <= 1
          && (*(_BYTE *)(a1 + 760) & 3) == 3
          && (*(_BYTE *)(a1 + 732) & 3) == 3 )
        {
          NetioNcmStoreBaseSupportedSlots();
        }
        v7 = FlpAddInterface(*(PVOID *)(a1 + 192));
        if ( v7 < 0 )
          goto LABEL_45;
        ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72));
        FlpInsertInterface(*(_QWORD *)(a1 + 32) + 456LL, a1);
        if ( *(_BYTE *)(v1 + 672) )
        {
          v7 = FlpProcessIsolationConfiguration(a1);
          if ( v7 < 0 )
            v7 = 0;
        }
        v9 = *(_DWORD *)(a1 + 216);
        if ( v9 <= 0x13 )
        {
          v10 = 786945;
          if ( _bittest(&v10, v9) )
          {
            if ( !*(_BYTE *)(a1 + 1208) && !*(_BYTE *)(a1 + 1209) && !*(_DWORD *)(a1 + 1364) )
            {
              v14 = 0;
              if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, 65808, (__int64)&v14, 2, 0LL) >= 0 && v14 >= 0x61Eu )
              {
                *(_BYTE *)(a1 + 92) = 1;
                if ( hProvider > 5u )
                {
                  if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
                  {
                    v17 = *(_DWORD *)(a1 + 936);
                    v15 = *(_DWORD *)(a1 + 1004);
                    v19 = &v17;
                    v21 = &v15;
                    v20 = 4LL;
                    v22 = 4LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1C01D2D31,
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
        FlPktMonRegisterInterface(a1);
      }
    }
  }
  if ( v7 >= 0 )
    return (unsigned int)v7;
  if ( v4 != 10 )
    goto LABEL_44;
LABEL_45:
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v1 + 648))(a1, 8LL);
  if ( *(_DWORD *)(a1 + 820) )
  {
    v15 = *(_DWORD *)(a1 + 820);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v15, 4, 0LL);
    *(_DWORD *)(a1 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a1);
  if ( *(_DWORD *)(a1 + 832) )
  {
    v15 = *(_DWORD *)(a1 + 832);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v15, 4, 0LL);
    *(_DWORD *)(a1 + 832) = 0;
  }
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a1 + 1024)) == 259 )
    KeWaitForSingleObject((PVOID)(a1 + 120), UserRequest, 0, 0, 0LL);
  return (unsigned int)v7;
}
