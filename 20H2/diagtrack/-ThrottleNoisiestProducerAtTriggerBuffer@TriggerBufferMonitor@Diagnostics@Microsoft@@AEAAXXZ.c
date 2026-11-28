/*
 * XREFs of ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180032BC8
 * Callers:
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180033638 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180033BE0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180007D28 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U2@U3@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@34344543@Z @ 0x18000D83C (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U2@U.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18007BA80 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180082944 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x1800B5AB8 (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012242C (--1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x18013B7C4 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ?GetTriggerBufferMaxSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180143660 (-GetTriggerBufferMaxSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026DFF0 (-ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ThrottleProviderByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXU?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@AEBU_GUID@@@Z @ 0x18026E1A4 (-ThrottleProviderByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXU-$optional@VTriggerType@Dia.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18026E584 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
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
  __int64 v15; // r8
  __int64 v16; // rax
  double v17; // xmm0_8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // r9
  const wchar_t *v25; // rax
  const wchar_t *v26; // rcx
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rax
  const wchar_t *v29; // rax
  _QWORD *v30; // rax
  unsigned __int64 v31; // rcx
  int v32; // [rsp+28h] [rbp-E0h]
  int v33; // [rsp+88h] [rbp-80h] BYREF
  int v34; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v35; // [rsp+90h] [rbp-78h] BYREF
  int v36; // [rsp+94h] [rbp-74h] BYREF
  int v37; // [rsp+98h] [rbp-70h] BYREF
  _Mtx_t v38; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v40; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v41; // [rsp+B8h] [rbp-50h]
  const wchar_t *v42; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v43[3]; // [rsp+C8h] [rbp-40h] BYREF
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
  __int128 v54; // [rsp+138h] [rbp+30h]
  __int128 v55; // [rsp+148h] [rbp+40h]
  __int128 v56; // [rsp+158h] [rbp+50h]
  __int128 v57; // [rsp+168h] [rbp+60h]
  __int128 v58; // [rsp+178h] [rbp+70h]
  __int128 v59; // [rsp+188h] [rbp+80h]
  __int128 v60; // [rsp+198h] [rbp+90h]
  __int128 v61; // [rsp+1A8h] [rbp+A0h]
  __int128 v62; // [rsp+1B8h] [rbp+B0h]
  __int128 v63; // [rsp+1C8h] [rbp+C0h]
  __int128 v64; // [rsp+1D8h] [rbp+D0h]
  __int128 v65; // [rsp+1E8h] [rbp+E0h]
  __int128 v66; // [rsp+1F8h] [rbp+F0h]
  __int128 v67; // [rsp+208h] [rbp+100h] BYREF
  __int128 v68; // [rsp+218h] [rbp+110h] BYREF
  __int128 v69; // [rsp+228h] [rbp+120h] BYREF
  __int128 v70; // [rsp+238h] [rbp+130h] BYREF
  _OWORD v71[2]; // [rsp+248h] [rbp+140h] BYREF
  __int128 v72; // [rsp+268h] [rbp+160h] BYREF
  __int128 v73; // [rsp+278h] [rbp+170h] BYREF
  __int128 v74; // [rsp+288h] [rbp+180h] BYREF
  __int128 v75; // [rsp+298h] [rbp+190h] BYREF
  _OWORD v76[2]; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int128 v77; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int128 v78; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int128 v79; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int128 v80; // [rsp+2F8h] [rbp+1F0h] BYREF
  GUID v81; // [rsp+308h] [rbp+200h] BYREF
  _QWORD v82[4]; // [rsp+318h] [rbp+210h] BYREF
  _QWORD v83[4]; // [rsp+338h] [rbp+230h] BYREF
  _QWORD v84[3]; // [rsp+358h] [rbp+250h] BYREF
  unsigned __int64 v85; // [rsp+370h] [rbp+268h]
  unsigned __int16 v86; // [rsp+378h] [rbp+270h]
  int v87[14]; // [rsp+380h] [rbp+278h] BYREF
  _BYTE v88[984]; // [rsp+3B8h] [rbp+2B0h] BYREF
  _BYTE v89[56]; // [rsp+790h] [rbp+688h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+810h] [rbp+708h]

  v67 = *(_OWORD *)&off_1802CF430;
  v2 = 0LL;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v67) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803354AC);
  }
  else
  {
    v81 = GUID_NULL;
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
        v81 = *(GUID *)((char *)v5 + 28);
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
    v14 = *(_QWORD *)&v81.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v81.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v14 = *(_QWORD *)v81.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v14 )
    {
      if ( Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferMaxSize(*((Microsoft::Diagnostics::TriggerBuffer **)this
                                                                          + 21)) == -1LL
        || ((v16 = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferMaxSize(*((Microsoft::Diagnostics::TriggerBuffer **)this
                                                                                  + 21)),
             v16 < 0)
          ? (v17 = (double)(int)(v16 & 1 | ((unsigned __int64)v16 >> 1))
                 + (double)(int)(v16 & 1 | ((unsigned __int64)v16 >> 1)))
          : (v17 = (double)(int)v16),
            (double)(int)v3 / v17 >= 0.1) )
      {
        LOBYTE(v15) = 1;
        Microsoft::Diagnostics::Utils::String::StringFromGuidW(v83, &v81, v15);
        Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(*((_QWORD *)this + 21), v84, &v81);
        Microsoft::Diagnostics::TriggerBufferMonitor::GetIKeyIfAriaEvent(v21, v82, &v81);
        Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults(v87, v43);
        *(_QWORD *)&v53 = L"ProducerThrottled_At_TriggerBuffer_1";
        *((_QWORD *)&v53 + 1) = 36LL;
        v68 = v53;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v88,
          (unsigned int)&v68,
          0x1000000,
          0,
          (_BYTE)v2,
          (_BYTE)v2,
          v2);
        *(_QWORD *)&v54 = L"ProviderId";
        *((_QWORD *)&v54 + 1) = 10LL;
        v69 = v54;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v88, v89, &v69, v83);
        *(_QWORD *)&v55 = L"ProviderName";
        *((_QWORD *)&v55 + 1) = 12LL;
        v70 = v55;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v88, v89, &v70, v84);
        v33 = (unsigned __int8)v86;
        *(_QWORD *)&v56 = L"DataType";
        *((_QWORD *)&v56 + 1) = 8LL;
        v71[0] = v56;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v88, v89, v71, &v33);
        *(_QWORD *)&v57 = L"Hit";
        *((_QWORD *)&v57 + 1) = 3LL;
        v71[1] = v57;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v88, (unsigned int)v89);
        *(_QWORD *)&v58 = L"EstTopEvent1Name";
        *((_QWORD *)&v58 + 1) = 16LL;
        v72 = v58;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v88, v89, &v72, v43[0]);
        *(_QWORD *)&v59 = L"EstTopEvent1Count";
        *((_QWORD *)&v59 + 1) = 17LL;
        v73 = v59;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v88, v89, &v73, v43[0] + 32LL);
        *(_QWORD *)&v60 = L"EstTopEvent2Name";
        *((_QWORD *)&v60 + 1) = 16LL;
        v74 = v60;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v88, v89, &v74, v43[0] + 40LL);
        *(_QWORD *)&v61 = L"EstTopEvent2Count";
        *((_QWORD *)&v61 + 1) = 17LL;
        v75 = v61;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v88, v89, &v75, v43[0] + 72LL);
        v34 = v87[0];
        *(_QWORD *)&v62 = L"EstSeenCount";
        *((_QWORD *)&v62 + 1) = 12LL;
        v76[0] = v62;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v88, v89, v76, &v34);
        *(_QWORD *)&v63 = L"Threshold";
        *((_QWORD *)&v63 + 1) = 9LL;
        v76[1] = v63;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v88, (unsigned int)v89);
        *(_QWORD *)&v64 = L"BufferSize";
        *((_QWORD *)&v64 + 1) = 10LL;
        v77 = v64;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v88, v89, &v77, (char *)this + 96);
        *(_QWORD *)&v65 = L"IKey";
        *((_QWORD *)&v65 + 1) = 4LL;
        v78 = v65;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v88, v89, &v78, v82);
        v79 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v40, &v79);
        v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v88);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE3,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
            (const char *)(unsigned int)v22,
            v32);
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x800000LL) )
        {
          v25 = (const wchar_t *)v82;
          if ( v82[3] >= 8uLL )
            v25 = (const wchar_t *)v82[0];
          v47 = v25;
          v35 = *((_DWORD *)this + 24);
          v48 = *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * *((unsigned __int16 *)this + 76));
          v36 = v87[0];
          v26 = (const wchar_t *)v43[0];
          v27 = (const wchar_t *)(v43[0] + 40LL);
          v37 = *(_DWORD *)(v43[0] + 72LL);
          if ( *(_QWORD *)(v43[0] + 64LL) >= 8uLL )
            v27 = *(const wchar_t **)v27;
          v49 = v27;
          LODWORD(v38) = *(_DWORD *)(v43[0] + 32LL);
          if ( *(_QWORD *)(v43[0] + 24LL) >= 8uLL )
            v26 = *(const wchar_t **)v43[0];
          v50 = v26;
          v51 = v41;
          LODWORD(v39) = (unsigned __int8)v86;
          v28 = (const wchar_t *)v84;
          if ( v85 >= 8 )
            v28 = (const wchar_t *)v84[0];
          v52 = v28;
          v29 = (const wchar_t *)v83;
          if ( v83[3] >= 8uLL )
            v29 = (const wchar_t *)v83[0];
          v42 = v29;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
            (__int64)v26,
            byte_180335577,
            v23,
            v24,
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
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A70, v2, 0LL) )
        {
          v30 = v84;
          if ( v85 >= 8 )
            v30 = (_QWORD *)v84[0];
          *(_QWORD *)&v66 = v30;
          *((_QWORD *)&v66 + 1) = v84[2];
          v80 = v66;
          Microsoft::Diagnostics::UsageAnalyzer::ReportProviderThrottled(xmmword_180385A70, &v80);
        }
        Microsoft::Diagnostics::ThrottleMonitor::ThrottleProviderByGuid(*((_QWORD *)this + 20), v86, &v81);
        v31 = *((unsigned __int16 *)this + 76);
        if ( v31 < ((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3) - 1 )
          *((_WORD *)this + 76) = v31 + 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v88);
        std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(v43);
        std::wstring::_Tidy_deallocate(v82);
        Microsoft::Diagnostics::ThrottleProducerInfo::~ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)v84);
        std::wstring::_Tidy_deallocate(v83);
      }
      else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
      {
        TriggerBufferMaxSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferMaxSize(*((Microsoft::Diagnostics::TriggerBuffer **)this
                                                                                              + 21));
        v45 = v3;
        v46 = &v81;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v18,
          byte_1803354F2,
          v19,
          v20,
          &v46,
          (__int64)&v45,
          (__int64)&TriggerBufferMaxSize);
      }
    }
    else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180335467);
    }
  }
}
