/*
 * XREFs of FlpOpenAdapterComplete @ 0x1C0194820
 * Callers:
 *     FlBindAdapter @ 0x1C0192040 (FlBindAdapter.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C0081064 (FlpNdisRequest.c)
 *     FlpNdisRequestUnderReference @ 0x1C00816CC (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C018D8FC (FlpModifyTaskOffloadCapabilities.c)
 *     FlpProcessIsolationConfiguration @ 0x1C018F0A4 (FlpProcessIsolationConfiguration.c)
 *     FlpAddInterface @ 0x1C0192A68 (FlpAddInterface.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C0193438 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpEnableWakeupCapabilities @ 0x1C01942C0 (FlpEnableWakeupCapabilities.c)
 *     FlpInsertInterface @ 0x1C0194620 (FlpInsertInterface.c)
 */

__int64 __fastcall FlpOpenAdapterComplete(__int64 a1)
{
  __int64 v1; // rsi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  bool v4; // zf
  int v5; // eax
  int v6; // edi
  int v7; // eax
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r8d
  const GUID *v11; // r8
  const GUID *v12; // r9
  int cDataa; // [rsp+20h] [rbp-59h]
  UINT32 cData[2]; // [rsp+20h] [rbp-59h]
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
  v5 = *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 216) + 588);
  *(_DWORD *)(a1 + 216) = v5;
  if ( v4 && *(_WORD *)(v1 + 92) == 2 && (v5 == 9 || (unsigned int)(v5 - 18) <= 1) )
    *(_DWORD *)(a1 + 1012) &= 0xFFFFFFAF;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(v1 + 480))(a1, &v18);
  if ( v6 < 0 )
    goto LABEL_54;
  if ( *(_DWORD *)(a1 + 952) >= *(_DWORD *)(v1 + 468) )
  {
    v7 = 60;
    if ( *(_WORD *)(v1 + 92) != 2 )
      v7 = 40;
    v18 += v7;
    v6 = FlpNdisRequestUnderReference(a1, 0, 1u, 65807, (__int64)&v18, 4, 0LL);
    if ( v6 >= 0 )
    {
      v6 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, a1 + 1016, 4, 0LL);
      if ( v6 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 996) != 24 )
        {
          v10 = FlpEnableWakeupCapabilities(a1);
          if ( v10 < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            cData[0] = v10;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Du,
              (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
              *(_DWORD *)(a1 + 936),
              *(_QWORD *)cData);
          }
        }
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
        v6 = FlpAddInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 192));
        if ( v6 < 0 )
          goto LABEL_54;
        ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72));
        FlpInsertInterface(*(_QWORD *)(a1 + 32) + 544LL, a1);
        if ( *(_BYTE *)(v1 + 760) )
        {
          v6 = FlpProcessIsolationConfiguration(a1);
          if ( v6 < 0 )
            v6 = 0;
        }
        if ( !*(_DWORD *)(a1 + 216) && !*(_BYTE *)(a1 + 1208) && !*(_BYTE *)(a1 + 1209) && !*(_DWORD *)(a1 + 1336) )
        {
          v16 = 0;
          if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, 65808, (__int64)&v16, 2, 0LL) >= 0 && v16 >= 0x61Eu )
          {
            *(_BYTE *)(a1 + 92) = 1;
            if ( hProvider > 5u
              && (qword_1C01E18A0 & 0x200000000000LL) != 0
              && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
            {
              v19 = *(_DWORD *)(a1 + 936);
              v17 = *(_DWORD *)(a1 + 1004);
              v21 = &v19;
              v23 = &v17;
              v22 = 4LL;
              v24 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B71C6, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          v9 = 28;
          goto LABEL_19;
        }
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v9 = 27;
LABEL_19:
        cData[0] = v6;
        WPP_SF_Dd(
          *((_QWORD *)v8 + 3),
          v9,
          (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          *(_DWORD *)(a1 + 936),
          *(_QWORD *)cData);
      }
    }
    if ( v6 >= 0 )
      return (unsigned int)v6;
    goto LABEL_54;
  }
  v6 = -1073741823;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    cDataa = *(_DWORD *)(a1 + 952);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
      *(_DWORD *)(a1 + 936),
      cDataa);
  }
LABEL_54:
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v1 + 736))(a1, 8LL);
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
