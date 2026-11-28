/*
 * XREFs of ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180183878
 * Callers:
 *     ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x18016E2F0 (-DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180030D98 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180051D80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800F9B4C (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1801355D4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18013ACA4 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180177C34 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B5338 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x18024B568 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void Microsoft::Diagnostics::LifetimeManager::CaptureState(void)
{
  int v0; // esi
  wil::details::in1diag3 *v1; // rcx
  wil::details::in1diag3 *v2; // rcx
  wil::details::in1diag3 *v3; // rcx
  wil::details::in1diag3 *v4; // rcx
  wil::details::in1diag3 *v5; // rcx
  wil::details::in1diag3 *v6; // rcx
  wil::details::in1diag3 *v7; // rcx
  wil::details::in1diag3 *v8; // rcx
  wil::details::in1diag3 *v9; // rcx
  wil::details::in1diag3 *v10; // rcx
  wil::details::in1diag3 *v11; // rcx
  const char *v12; // r9
  bool v13; // [rsp+30h] [rbp-108h] BYREF
  __int16 v14; // [rsp+32h] [rbp-106h]
  int v15; // [rsp+34h] [rbp-104h] BYREF
  int v16; // [rsp+38h] [rbp-100h] BYREF
  __int64 v17; // [rsp+40h] [rbp-F8h] BYREF
  char v18[8]; // [rsp+48h] [rbp-F0h] BYREF
  __m128i v19; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-D8h] BYREF
  std::_Ref_count_base *v21; // [rsp+68h] [rbp-D0h]
  __int128 v22; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE v23[16]; // [rsp+80h] [rbp-B8h] BYREF
  _QWORD v24[8]; // [rsp+90h] [rbp-A8h] BYREF
  char v25[32]; // [rsp+D0h] [rbp-68h] BYREF
  int *v26; // [rsp+F0h] [rbp-48h]
  __int64 v27; // [rsp+F8h] [rbp-40h]
  int *v28; // [rsp+100h] [rbp-38h]
  __int64 v29; // [rsp+108h] [rbp-30h]
  bool *v30; // [rsp+110h] [rbp-28h]
  __int64 v31; // [rsp+118h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803218C1);
  try
  {
    v0 = dword_180382AC0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829E0, 0LL, 0LL)
      && *(_DWORD *)&CallbackContext > 4u
      && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
    {
      v13 = byte_1803822E9 != 0;
      v15 = *(_DWORD *)Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs((__int64)v18);
      v16 = v0;
      v30 = &v13;
      v31 = 1LL;
      v28 = &v15;
      v29 = 4LL;
      v26 = &v16;
      v27 = 4LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&CallbackContext,
        (unsigned __int8 *)dword_18032183E,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    }
    if ( HIBYTE(dword_180382AD6) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1364LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    }
    else
    {
      std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v23, (std::_Mutex_base *)&unk_180382B18);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180382968, 0LL, 0LL) )
      {
        Microsoft::Diagnostics::HeartBeat::GenerateFlagsField();
        (*(void (__fastcall **)(Microsoft::Diagnostics::SettingsManager *))(*(_QWORD *)qword_180382968 + 8LL))(qword_180382968);
      }
      else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_1803218E2);
      }
      v1 = retaddr;
      if ( !HIBYTE(dword_180382AD6) )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382980, 0LL, 0LL) )
        {
          (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_180382980 + 1) + 8LL))((char *)xmmword_180382980 + 8);
        }
        else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_18032180B);
        }
        v2 = retaddr;
        if ( !HIBYTE(dword_180382AD6) )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829C0 + 1, 0LL, 0LL) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*(&xmmword_1803829C0 + 1) + 8LL))(*(&xmmword_1803829C0 + 1));
          }
          else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
          {
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (int)&CallbackContext,
              (int)&unk_1803217DB);
          }
          v3 = retaddr;
          if ( !HIBYTE(dword_180382AD6) )
          {
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A20, 0LL, 0LL) )
            {
              (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_180382A20 + 20) + 8LL))((char *)xmmword_180382A20 + 160);
            }
            else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
            {
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                (int)&CallbackContext,
                (int)&unk_180321762);
            }
            v4 = retaddr;
            if ( !HIBYTE(dword_180382AD6) )
            {
              Microsoft::Diagnostics::BlackBox::DoCaptureState((Microsoft::Diagnostics::BlackBox *)&qword_180382368);
              v5 = retaddr;
              if ( !HIBYTE(dword_180382AD6) )
              {
                if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    (int)&CallbackContext,
                    (int)&unk_180321737);
                if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl()
                  && *(_DWORD *)&CallbackContext > 3u
                  && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                {
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    (int)&CallbackContext,
                    (int)&unk_180321793);
                }
                v24[0] = off_1802D23C8;
                v24[7] = v24;
                v19 = *(__m128i *)&off_1802D9470;
                Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v19, (__int64)v24, 0xF003Fu);
                if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    (int)&CallbackContext,
                    (int)&unk_18032170C);
                v6 = retaddr;
                if ( !HIBYTE(dword_180382AD6) )
                {
                  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382990, 0LL, 0LL) )
                  {
                    v14 = 1;
                    Microsoft::Diagnostics::TriggerListener::GetConsumer(xmmword_180382990, &v20, 1u);
                    if ( v20 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v20 + 16) + 8LL))(v20 + 16);
                    }
                    else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                    {
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                        (int)&CallbackContext,
                        (int)&unk_1803216AA);
                    }
                    if ( v21 )
                      std::_Ref_count_base::_Decref(v21);
                  }
                  else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                  {
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                      (int)&CallbackContext,
                      (int)&unk_1803216D9);
                  }
                  v7 = retaddr;
                  if ( !HIBYTE(dword_180382AD6) )
                  {
                    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A60, 0LL, 0LL) )
                    {
                      (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_180382A60 + 2) + 8LL))((char *)xmmword_180382A60 + 16);
                    }
                    else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                    {
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                        (int)&CallbackContext,
                        (int)&unk_180321676);
                    }
                    v8 = retaddr;
                    if ( !HIBYTE(dword_180382AD6) )
                    {
                      if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180382A80 + 1, 0LL, 0LL) )
                      {
                        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180382A80 + 1) + 8LL))(*((_QWORD *)&xmmword_180382A80 + 1));
                      }
                      else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x400000LL) )
                      {
                        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                          (int)&CallbackContext,
                          (int)&unk_18032160E);
                      }
                      v9 = retaddr;
                      if ( !HIBYTE(dword_180382AD6) )
                      {
                        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A30 + 1, 0LL, 0LL) )
                        {
                          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*(&xmmword_180382A30 + 1) + 8LL))(*(&xmmword_180382A30 + 1));
                        }
                        else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                        {
                          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                            (int)&CallbackContext,
                            (int)&unk_180321647);
                        }
                        v10 = retaddr;
                        if ( !HIBYTE(dword_180382AD6) )
                        {
                          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382AB0, 0LL, 0LL) )
                          {
                            (*(void (__fastcall **)(Microsoft::Diagnostics::RemoteAggregatorManager *))(*(_QWORD *)xmmword_180382AB0 + 8LL))(xmmword_180382AB0);
                          }
                          else if ( *(_DWORD *)&CallbackContext > 3u
                                 && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                          {
                            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                              (int)&CallbackContext,
                              (int)&unk_1803215D3);
                          }
                          v11 = retaddr;
                          if ( !HIBYTE(dword_180382AD6) )
                          {
                            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A40, 0LL, 0LL) )
                            {
                              v17 = 0LL;
                              v22 = *(_OWORD *)&off_1802D9240;
                              if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(
                                          (_QWORD *)xmmword_180382A40,
                                          &v22,
                                          &v17) >= 0 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)(v17 + 136) + 8LL))(v17 + 136);
                            }
                            else if ( *(_DWORD *)&CallbackContext > 3u
                                   && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                            {
                              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                                (int)&CallbackContext,
                                (int)&unk_18032159D);
                            }
                            if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                                (int)&CallbackContext,
                                (int)&unk_18032157C);
                            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
                            return;
                          }
LABEL_102:
                          wil::details::in1diag3::Throw_Hr(
                            v11,
                            1557LL,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                            (const char *)0x8007045BLL);
                          JUMPOUT(0x1801840B4LL);
                        }
LABEL_101:
                        wil::details::in1diag3::Throw_Hr(
                          v10,
                          1543LL,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                          (const char *)0x8007045BLL);
                        goto LABEL_102;
                      }
LABEL_100:
                      wil::details::in1diag3::Throw_Hr(
                        v9,
                        1529LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                        (const char *)0x8007045BLL);
                      goto LABEL_101;
                    }
LABEL_99:
                    wil::details::in1diag3::Throw_Hr(
                      v8,
                      1515LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                      (const char *)0x8007045BLL);
                    goto LABEL_100;
                  }
LABEL_98:
                  wil::details::in1diag3::Throw_Hr(
                    v7,
                    1501LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                    (const char *)0x8007045BLL);
                  goto LABEL_99;
                }
LABEL_97:
                wil::details::in1diag3::Throw_Hr(
                  v6,
                  1475LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                  (const char *)0x8007045BLL);
                goto LABEL_98;
              }
LABEL_96:
              wil::details::in1diag3::Throw_Hr(
                v5,
                1434LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                (const char *)0x8007045BLL);
              goto LABEL_97;
            }
LABEL_95:
            wil::details::in1diag3::Throw_Hr(
              v4,
              1430LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)0x8007045BLL);
            goto LABEL_96;
          }
LABEL_94:
          wil::details::in1diag3::Throw_Hr(
            v3,
            1416LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)0x8007045BLL);
          goto LABEL_95;
        }
LABEL_93:
        wil::details::in1diag3::Throw_Hr(
          v2,
          1402LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)0x8007045BLL);
        goto LABEL_94;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v1,
      1388LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x8007045BLL);
    goto LABEL_93;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x62E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v12);
  }
}
