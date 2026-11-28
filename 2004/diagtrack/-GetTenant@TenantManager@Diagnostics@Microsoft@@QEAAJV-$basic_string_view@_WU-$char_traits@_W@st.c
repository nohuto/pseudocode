/*
 * XREFs of ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180051D80
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800447F0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18004F710 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180052350 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18006F5A0 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x180078950 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800A742C (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800B2A38 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D89D8 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800E52B0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800FA360 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FE940 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180110230 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18012BEBC (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x180155E98 (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180183878 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_cf767284d0a4e0e4c23d682bedf25a9a_::operator() @ 0x1801BE788 (_lambda_cf767284d0a4e0e4c23d682bedf25a9a_--operator().c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EE814 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023B310 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18026D1B4 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x1802B3AE1 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$18.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::GetTenant(_QWORD *a1, _OWORD *a2, _QWORD *a3)
{
  __int64 v6; // r14
  int v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // xmm0_8
  unsigned __int64 v10; // r15
  const char *v11; // r9
  unsigned __int64 v12; // r13
  void **v13; // r8
  _QWORD *v14; // rax
  __int64 *v15; // r11
  char *v16; // r10
  void **v17; // rcx
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rdx
  int v20; // ebx
  signed __int64 v21; // r10
  unsigned __int16 v22; // r8
  _QWORD *v23; // rcx
  unsigned __int64 v24; // r11
  void **v25; // r10
  unsigned __int64 v26; // rdx
  signed __int64 v27; // r10
  unsigned __int16 v28; // r8
  const struct std::nothrow_t *v29; // rdx
  void *v30; // rcx
  __int64 result; // rax
  unsigned __int64 v32; // rdx
  _QWORD *v33; // rcx
  size_t v34; // rcx
  void *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int128 v38; // [rsp+20h] [rbp-78h]
  void *Src[2]; // [rsp+30h] [rbp-68h]
  void *v40[2]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v41; // [rsp+50h] [rbp-48h]
  __int64 v42; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v6 = 0LL;
    *a3 = 0LL;
    v41 = 0LL;
    v42 = 7LL;
    LOWORD(v40[0]) = 0;
    *(_OWORD *)Src = *a2;
    if ( _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0] < 6
      || ((v38 = *(_OWORD *)&off_1802CD8F8, (v7 = _o__wcsnicmp(Src[0], L"P-ARIA", 6LL)) == 0)
        ? (v8 = 6 - DWORD2(v38))
        : (v8 = v7),
          v8) )
    {
      *(_OWORD *)Src = *a2;
      v9 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
      v10 = v9;
      if ( v9 > 7 )
        goto LABEL_59;
      v41 = v9;
      memmove_0(v40, Src[0], 2 * v9);
      *((_WORD *)v40 + v9) = 0;
    }
    else
    {
      std::wstring::assign<std::wstring_view,void>(v40, (__m128i *)&off_1802CD8F8);
    }
    v12 = v42;
    v10 = v41;
    v13 = (void **)v40[0];
    *(void **)&v38 = v40[0];
    while ( 1 )
    {
      a1 = (_QWORD *)*a1;
      v14 = a1;
      v15 = (__int64 *)a1[1];
      while ( !*((_BYTE *)v15 + 25) )
      {
        v16 = (char *)(v15 + 4);
        v17 = v40;
        if ( v12 >= 8 )
          v17 = v13;
        v18 = v15[6];
        if ( (unsigned __int64)v15[7] >= 8 )
          v16 = *(char **)v16;
        v19 = v10;
        if ( v10 >= v18 )
          v19 = v15[6];
        v20 = v6;
        if ( v19 )
        {
          v21 = v16 - (char *)v17;
          while ( 1 )
          {
            v22 = *(_WORD *)((char *)v17 + v21);
            if ( v22 < *(_WORD *)v17 )
            {
              v20 = -1;
              goto LABEL_23;
            }
            if ( v22 > *(_WORD *)v17 )
              break;
            if ( v19 == 1 )
              goto LABEL_23;
            --v19;
            v17 = (void **)((char *)v17 + 2);
          }
          v20 = 1;
LABEL_23:
          v13 = (void **)v38;
        }
        if ( v20 )
        {
          if ( v20 >= 0 )
            goto LABEL_42;
        }
        else if ( v18 >= v10 )
        {
LABEL_42:
          v14 = v15;
          v15 = (__int64 *)*v15;
          continue;
        }
        v15 = (__int64 *)v15[2];
      }
      if ( v14 == a1 )
        goto LABEL_47;
      v23 = v14 + 4;
      v24 = v14[6];
      if ( v14[7] >= 8uLL )
        v23 = (_QWORD *)*v23;
      v25 = v40;
      if ( v12 >= 8 )
        v25 = v13;
      v26 = v14[6];
      if ( v24 >= v10 )
        v26 = v10;
      if ( v26 )
      {
        v27 = (char *)v25 - (char *)v23;
        while ( 1 )
        {
          v28 = *(_WORD *)((char *)v23 + v27);
          if ( v28 < *(_WORD *)v23 )
          {
            v6 = 0xFFFFFFFFLL;
            goto LABEL_45;
          }
          if ( v28 > *(_WORD *)v23 )
            break;
          if ( v26 == 1 )
            goto LABEL_45;
          --v26;
          v23 = (_QWORD *)((char *)v23 + 2);
        }
        v6 = 1LL;
      }
LABEL_45:
      if ( (_DWORD)v6 )
        break;
      if ( v10 < v24 )
        goto LABEL_47;
LABEL_48:
      if ( v14 == a1 )
      {
        if ( v12 < 8 )
          return 2147943568LL;
        v29 = (const struct std::nothrow_t *)(2 * v12 + 2);
        v30 = (void *)v38;
        if ( (unsigned __int64)v29 < 0x1000
          || (v29 = (const struct std::nothrow_t *)(2 * v12 + 41),
              v30 = *(void **)(v38 - 8),
              (unsigned __int64)(v38 - (_QWORD)v30 - 8) <= 0x1F) )
        {
          operator delete(v30, v29);
          return 2147943568LL;
        }
      }
      else
      {
        *a3 = v14[8];
        if ( v12 < 8 )
          return 0LL;
        v29 = (const struct std::nothrow_t *)(2 * v12 + 2);
        v30 = (void *)v38;
        if ( (unsigned __int64)v29 < 0x1000 )
          goto LABEL_82;
        v29 = (const struct std::nothrow_t *)(2 * v12 + 41);
        v30 = *(void **)(v38 - 8);
        if ( (unsigned __int64)(v38 - (_QWORD)v30 - 8) <= 0x1F )
          goto LABEL_82;
      }
      _o__invalid_parameter_noinfo_noreturn(v30, v29);
LABEL_59:
      v12 = 0x7FFFFFFFFFFFFFFELL;
      if ( v10 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlength_error("string too long");
      if ( (v10 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v12 = 10LL;
        if ( (v10 | 7) >= 0xA )
          v12 = v10 | 7;
      }
      v32 = 2 * (v12 + 1);
      if ( v12 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      {
        v32 = -1LL;
LABEL_74:
        v34 = v32 + 39;
        if ( v32 + 39 < v32 )
          v34 = -1LL;
        v35 = operator new(v34);
        if ( v35 )
        {
          v33 = (_QWORD *)(((unsigned __int64)v35 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
          *(v33 - 1) = v35;
          goto LABEL_78;
        }
        _o__invalid_parameter_noinfo_noreturn(v37, v36);
LABEL_82:
        operator delete(v30, v29);
        return 0LL;
      }
      if ( v32 >= 0x1000 )
        goto LABEL_74;
      if ( v32 )
      {
        v33 = operator new(2 * (v12 + 1));
        *(_QWORD *)&v38 = v33;
        goto LABEL_67;
      }
      v33 = (_QWORD *)v6;
LABEL_78:
      *(_QWORD *)&v38 = v33;
LABEL_67:
      v41 = v10;
      v42 = v12;
      memcpy_0(v33, Src[0], 2 * v10);
      v13 = (void **)v38;
      *(_WORD *)(2 * v10 + v38) = v6;
      v40[0] = v13;
    }
    if ( (int)v6 >= 0 )
      goto LABEL_48;
LABEL_47:
    v14 = a1;
    goto LABEL_48;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x44,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                           v11);
  }
  return result;
}
