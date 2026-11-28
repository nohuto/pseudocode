/*
 * XREFs of ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180118754
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180052350 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800530B4 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x1800082A4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U2@U3@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@34344543@Z @ 0x18000DD54 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U2@U.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180033130 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18005EC30 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x1800D21C0 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800D7B6C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x1800D991C (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ?GetTriggerBufferMaxSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180119164 (-GetTriggerBufferMaxSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012862C (--1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026CC20 (-ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ThrottleProviderByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXU?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@AEBU_GUID@@@Z @ 0x18026CDD4 (-ThrottleProviderByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXU-$optional@VTriggerType@Dia.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18026D1B4 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer(
        Microsoft::Diagnostics::TriggerBufferMonitor *this)
{
  signed __int64 v2; // r15
  unsigned __int64 v3; // rsi
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // r14
  int v7; // eax
  signed __int64 v8; // r14
  signed __int64 v9; // r13
  int v10; // eax
  __int64 **v11; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  double v16; // xmm0_8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  char *v21; // r9
  int *v22; // rax
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r9
  const wchar_t *v26; // rax
  const wchar_t *v27; // rcx
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rax
  const wchar_t *v30; // rax
  _QWORD *v31; // rax
  unsigned __int64 v32; // rcx
  int v33; // [rsp+88h] [rbp-80h] BYREF
  int v34; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v35; // [rsp+90h] [rbp-78h] BYREF
  int v36; // [rsp+94h] [rbp-74h] BYREF
  int v37; // [rsp+98h] [rbp-70h] BYREF
  _Mtx_t v38; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v40; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v41; // [rsp+B8h] [rbp-50h] BYREF
  const wchar_t *v42; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD *v43[3]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 TriggerBufferMaxSize; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v45; // [rsp+E8h] [rbp-20h] BYREF
  GUID *v46; // [rsp+F0h] [rbp-18h] BYREF
  const wchar_t *v47; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v48; // [rsp+100h] [rbp-8h] BYREF
  const wchar_t *v49; // [rsp+108h] [rbp+0h] BYREF
  const wchar_t *v50; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v51; // [rsp+118h] [rbp+10h] BYREF
  const wchar_t *v52; // [rsp+120h] [rbp+18h] BYREF
  __int128 v53; // [rsp+128h] [rbp+20h]
  __m128i v54; // [rsp+138h] [rbp+30h]
  __m128i v55; // [rsp+148h] [rbp+40h]
  __m128i v56; // [rsp+158h] [rbp+50h]
  __m128i v57; // [rsp+168h] [rbp+60h]
  __m128i v58; // [rsp+178h] [rbp+70h]
  __m128i v59; // [rsp+188h] [rbp+80h]
  __m128i v60; // [rsp+198h] [rbp+90h]
  __m128i v61; // [rsp+1A8h] [rbp+A0h]
  __m128i v62; // [rsp+1B8h] [rbp+B0h]
  __m128i v63; // [rsp+1C8h] [rbp+C0h]
  __m128i v64; // [rsp+1D8h] [rbp+D0h]
  __m128i v65; // [rsp+1E8h] [rbp+E0h]
  __int128 v66; // [rsp+1F8h] [rbp+F0h]
  __int128 v67; // [rsp+208h] [rbp+100h] BYREF
  __int128 v68; // [rsp+218h] [rbp+110h] BYREF
  __m128i v69; // [rsp+228h] [rbp+120h] BYREF
  __m128i v70; // [rsp+238h] [rbp+130h] BYREF
  __m128i v71; // [rsp+248h] [rbp+140h] BYREF
  __m128i v72; // [rsp+258h] [rbp+150h] BYREF
  __m128i v73; // [rsp+268h] [rbp+160h] BYREF
  __m128i v74; // [rsp+278h] [rbp+170h] BYREF
  __m128i v75; // [rsp+288h] [rbp+180h] BYREF
  __m128i v76; // [rsp+298h] [rbp+190h] BYREF
  __m128i v77; // [rsp+2A8h] [rbp+1A0h] BYREF
  __m128i v78; // [rsp+2B8h] [rbp+1B0h] BYREF
  __m128i v79; // [rsp+2C8h] [rbp+1C0h] BYREF
  __m128i v80; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int128 v81; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int128 v82; // [rsp+2F8h] [rbp+1F0h] BYREF
  GUID v83; // [rsp+308h] [rbp+200h] BYREF
  _QWORD v84[4]; // [rsp+318h] [rbp+210h] BYREF
  _QWORD v85[4]; // [rsp+338h] [rbp+230h] BYREF
  _QWORD v86[3]; // [rsp+358h] [rbp+250h] BYREF
  unsigned __int64 v87; // [rsp+370h] [rbp+268h]
  unsigned __int16 v88; // [rsp+378h] [rbp+270h]
  int v89[14]; // [rsp+380h] [rbp+278h] BYREF
  _BYTE v90[984]; // [rsp+3B8h] [rbp+2B0h] BYREF
  __int128 v91[3]; // [rsp+790h] [rbp+688h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+810h] [rbp+708h]

  v67 = *(_OWORD *)&off_1802D05D0;
  v2 = 0LL;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v67) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180332C4C);
  }
  else
  {
    v83 = GUID_NULL;
    v3 = 0LL;
    v41 = 0LL;
    v4 = (__int64 *)*((_QWORD *)this + 10);
    v40 = v4;
    v5 = (__int64 *)*v4;
    while ( v5 != v4 )
    {
      v6 = *((_QWORD *)this + 20);
      v39 = v6;
      v38 = (_Mtx_t)(v6 + 8);
      v7 = _Mtx_lock((_Mtx_t)(v6 + 8));
      if ( v7 )
        goto LABEL_29;
      v2 = *(_QWORD *)(v6 + 88);
      v8 = *(_QWORD *)(v2 + 8);
      v9 = v2;
      if ( !*(_BYTE *)(v8 + 25) )
      {
        do
        {
          if ( memcmp_0((const void *)(v8 + 28), (char *)v5 + 28, 0x10uLL) >= 0 )
          {
            v2 = v8;
            v8 = *(_QWORD *)v8;
          }
          else
          {
            v8 = *(_QWORD *)(v8 + 16);
          }
        }
        while ( !*(_BYTE *)(v8 + 25) );
        v9 = *(_QWORD *)(v39 + 88);
      }
      if ( v2 == v9 || memcmp_0((char *)v5 + 28, (const void *)(v2 + 28), 0x10uLL) < 0 )
        v2 = v9;
      v10 = _Mtx_unlock(v38);
      if ( v10 )
      {
        std::_Throw_C_error(v10);
LABEL_29:
        std::_Throw_C_error(v7);
        __debugbreak();
        break;
      }
      if ( v2 == v9 && *((unsigned int *)v5 + 11) > v3 )
      {
        v83 = *(GUID *)((char *)v5 + 28);
        v3 = *((unsigned int *)v5 + 11);
        v41 = v3;
      }
      v11 = (__int64 **)v5[2];
      v2 = 0LL;
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        v5 = (__int64 *)v5[2];
        for ( j = *v11; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v5 = j;
      }
      v4 = v40;
    }
    v14 = *(_QWORD *)&v83.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v83.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v14 = *(_QWORD *)v83.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v14 )
    {
      if ( Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferMaxSize(*((Microsoft::Diagnostics::TriggerBuffer **)this
                                                                          + 21)) == -1LL
        || ((v15 = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferMaxSize(*((Microsoft::Diagnostics::TriggerBuffer **)this
                                                                                  + 21)),
             v15 < 0)
          ? (v16 = (double)(int)(v15 & 1 | ((unsigned __int64)v15 >> 1))
                 + (double)(int)(v15 & 1 | ((unsigned __int64)v15 >> 1)))
          : (v16 = (double)(int)v15),
            (double)(int)v3 / v16 >= 0.1) )
      {
        Microsoft::Diagnostics::Utils::String::StringFromGuidW(v85, (__int64)&v83, 1u);
        Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(
          *((_QWORD **)this + 21),
          (__int64)v86,
          &v83);
        Microsoft::Diagnostics::TriggerBufferMonitor::GetIKeyIfAriaEvent(v20, v84, &v83);
        Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults((__int64)v89, v43);
        *(_QWORD *)&v53 = L"ProducerThrottled_At_TriggerBuffer_1";
        *((_QWORD *)&v53 + 1) = 36LL;
        v68 = v53;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v90,
          (__int64)&v68,
          0x1000000LL,
          0x800000000000LL,
          v2,
          v2,
          v2);
        v54.m128i_i64[0] = (__int64)L"ProviderId";
        v54.m128i_i64[1] = 10LL;
        v69 = v54;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v90, v91, &v69, v85);
        v55.m128i_i64[0] = (__int64)L"ProviderName";
        v55.m128i_i64[1] = 12LL;
        v70 = v55;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v90, v91, &v70, v86);
        v33 = (unsigned __int8)v88;
        v56.m128i_i64[0] = (__int64)L"DataType";
        v56.m128i_i64[1] = 8LL;
        v71 = v56;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v90, v91, &v71, (char *)&v33);
        v57.m128i_i64[0] = (__int64)L"Hit";
        v57.m128i_i64[1] = 3LL;
        v72 = v57;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v90, v91, &v72, (char *)&v41);
        v58.m128i_i64[0] = (__int64)L"EstTopEvent1Name";
        v58.m128i_i64[1] = 16LL;
        v73 = v58;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v90, v91, &v73, v43[0]);
        v59.m128i_i64[0] = (__int64)L"EstTopEvent1Count";
        v59.m128i_i64[1] = 17LL;
        v74 = v59;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v90,
          v91,
          &v74,
          (char *)v43[0] + 32);
        v60.m128i_i64[0] = (__int64)L"EstTopEvent2Name";
        v60.m128i_i64[1] = 16LL;
        v75 = v60;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v90, v91, &v75, v43[0] + 5);
        v61.m128i_i64[0] = (__int64)L"EstTopEvent2Count";
        v61.m128i_i64[1] = 17LL;
        v76 = v61;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v90,
          v91,
          &v76,
          (char *)v43[0] + 72);
        v34 = v89[0];
        v62.m128i_i64[0] = (__int64)L"EstSeenCount";
        v62.m128i_i64[1] = 12LL;
        v77 = v62;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v90, v91, &v77, (char *)&v34);
        v21 = (char *)(*((_QWORD *)this + 16) + 8LL * *((unsigned __int16 *)this + 76));
        v63.m128i_i64[0] = (__int64)L"Threshold";
        v63.m128i_i64[1] = 9LL;
        v78 = v63;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v90, v91, &v78, v21);
        v64.m128i_i64[0] = (__int64)L"BufferSize";
        v64.m128i_i64[1] = 10LL;
        v79 = v64;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v90,
          v91,
          &v79,
          (char *)this + 96);
        v65.m128i_i64[0] = (__int64)L"IKey";
        v65.m128i_i64[1] = 4LL;
        v80 = v65;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v90, v91, &v80, v84);
        v81 = 0LL;
        v22 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                       &v40,
                       &v81);
        v23 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v90,
                *v22);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
            (const char *)(unsigned int)v23);
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x800000LL) )
        {
          v26 = (const wchar_t *)v84;
          if ( v84[3] >= 8uLL )
            v26 = (const wchar_t *)v84[0];
          v47 = v26;
          v35 = *((_DWORD *)this + 24);
          v48 = *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * *((unsigned __int16 *)this + 76));
          v36 = v89[0];
          v27 = (const wchar_t *)v43[0];
          v28 = (const wchar_t *)(v43[0] + 5);
          v37 = *((_DWORD *)v43[0] + 18);
          if ( v43[0][8] >= 8uLL )
            v28 = *(const wchar_t **)v28;
          v49 = v28;
          LODWORD(v38) = *((_DWORD *)v43[0] + 8);
          if ( v43[0][3] >= 8uLL )
            v27 = (const wchar_t *)*v43[0];
          v50 = v27;
          v51 = v41;
          LODWORD(v39) = (unsigned __int8)v88;
          v29 = (const wchar_t *)v86;
          if ( v87 >= 8 )
            v29 = (const wchar_t *)v86[0];
          v52 = v29;
          v30 = (const wchar_t *)v85;
          if ( v85[3] >= 8uLL )
            v30 = (const wchar_t *)v85[0];
          v42 = v30;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
            (__int64)v27,
            byte_180332B26,
            v24,
            v25,
            &v42,
            &v52,
            (__int64)&v39,
            (__int64)&v51,
            &v50,
            (__int64)&v38,
            &v49,
            (__int64)&v37,
            (__int64)&v36,
            (__int64)&v48,
            (__int64)&v35,
            &v47);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A20, v2, 0LL) )
        {
          v31 = v86;
          if ( v87 >= 8 )
            v31 = (_QWORD *)v86[0];
          *(_QWORD *)&v66 = v31;
          *((_QWORD *)&v66 + 1) = v86[2];
          v82 = v66;
          Microsoft::Diagnostics::UsageAnalyzer::ReportProviderThrottled(xmmword_180382A20, &v82);
        }
        Microsoft::Diagnostics::ThrottleMonitor::ThrottleProviderByGuid(*((_QWORD *)this + 20), v88, &v83);
        v32 = *((unsigned __int16 *)this + 76);
        if ( v32 < ((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3) - 1 )
          *((_WORD *)this + 76) = v32 + 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v90);
        std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64 *)v43);
        std::wstring::_Tidy_deallocate((__int64)v84);
        Microsoft::Diagnostics::ThrottleProducerInfo::~ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)v86);
        std::wstring::_Tidy_deallocate((__int64)v85);
      }
      else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
      {
        TriggerBufferMaxSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferMaxSize(*((Microsoft::Diagnostics::TriggerBuffer **)this
                                                                                              + 21));
        v45 = v3;
        v46 = &v83;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v17,
          byte_180332AA1,
          v18,
          v19,
          &v46,
          (__int64)&v45,
          (__int64)&TriggerBufferMaxSize);
      }
    }
    else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180332C07);
    }
  }
}
