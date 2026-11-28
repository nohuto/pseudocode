/*
 * XREFs of ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180094AA0
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800192B0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18007F9F0 (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18008CFBC (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180008F94 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180009088 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByRef@$0BA@@@5@Z @ 0x180009354 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByRef@$0BA@@@U3@@-$_tlgWr.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1800161F0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18006EF70 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008C0A8 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x180095590 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800D94D4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180124910 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ED6D4 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
bool __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(__int64 a1, __int64 *a2)
{
  char v4; // r13
  Microsoft::Diagnostics::ScenarioStateModelInst *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // r12
  std::_Ref_count_base *v8; // rdi
  char v10; // r14
  __int64 v11; // rax
  __int64 v12; // r13
  size_t v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // r9d
  void *v18; // r10
  size_t v19; // r11
  _QWORD *v20; // rax
  const wchar_t *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  size_t v25; // r8
  __int64 v26; // r8
  __int64 v27; // r9
  _QWORD *v28; // rax
  __int64 v29; // rcx
  char **v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // eax
  char v37; // [rsp+50h] [rbp-558h]
  char v38; // [rsp+51h] [rbp-557h]
  char v39; // [rsp+52h] [rbp-556h] BYREF
  _BYTE v40[13]; // [rsp+53h] [rbp-555h] BYREF
  size_t Size[2]; // [rsp+60h] [rbp-548h] BYREF
  __m128i v42; // [rsp+70h] [rbp-538h] BYREF
  std::_Ref_count_base *v43; // [rsp+80h] [rbp-528h]
  __int128 v44; // [rsp+90h] [rbp-518h] BYREF
  __int128 v45; // [rsp+A0h] [rbp-508h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-4F8h] BYREF
  void **v47; // [rsp+C0h] [rbp-4E8h] BYREF
  void *lpMem; // [rsp+C8h] [rbp-4E0h] BYREF
  __int64 v49; // [rsp+D0h] [rbp-4D8h]
  char v50; // [rsp+D8h] [rbp-4D0h]
  const char *v51; // [rsp+E0h] [rbp-4C8h]
  __int64 v52; // [rsp+E8h] [rbp-4C0h]
  int v53; // [rsp+F0h] [rbp-4B8h]
  char v54; // [rsp+F8h] [rbp-4B0h]
  __int128 v55; // [rsp+100h] [rbp-4A8h]
  wil::ResultException *v56; // [rsp+110h] [rbp-498h] BYREF
  char *v57[4]; // [rsp+118h] [rbp-490h] BYREF
  char *v58[5]; // [rsp+138h] [rbp-470h] BYREF
  _BYTE v59[984]; // [rsp+160h] [rbp-448h] BYREF
  _OWORD v60[3]; // [rsp+538h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A8h] [rbp+0h]

  try
  {
    v42.m128i_i64[0] = a1;
    v4 = 0;
    LODWORD(v46) = 0;
    v55 = 0LL;
    v5 = *(Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 48);
    v38 = *((_BYTE *)v5 + 72);
    v6 = (_QWORD *)Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger(v5);
    v7 = (_QWORD *)*v6;
    v43 = (std::_Ref_count_base *)v6[1];
    v8 = v43;
    *v6 = 0LL;
    v6[1] = 0LL;
    *(_QWORD *)&v55 = v7;
    *((_QWORD *)&v55 + 1) = v8;
    if ( Size[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)Size[1]);
    if ( v7 )
    {
      v37 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 72LL);
      if ( *(_DWORD *)&CallbackContext && (qword_180378218 & 2) != 0 && (qword_180378220 & 2) == qword_180378220 )
      {
        lpMem = 0LL;
        v49 = 0LL;
        v50 = 0;
        v51 = "\r\n";
        v52 = 2LL;
        v53 = 2;
        v54 = 0;
        v47 = &UtcJsonRenderer::`vftable';
        JsonInternal::PodVector<char>::reserve(&lpMem, 2048LL);
        if ( *a2 )
          *(_OWORD *)Size = *(_OWORD *)JsonRenderer::Render((__int64)&v47, &v45, *a2 + 8);
        if ( *(_DWORD *)&CallbackContext <= 5u )
        {
          v10 = 1;
        }
        else
        {
          if ( tlgKeywordOn((__int64)&CallbackContext, 2LL) )
          {
            v20 = (_QWORD *)std::string::string(v58, v18, v19);
            if ( v20[3] >= 0x10uLL )
              v20 = (_QWORD *)*v20;
            *(_QWORD *)&v44 = v20;
            if ( *a2 )
            {
              v21 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)*a2 + 64LL))(*a2, v57);
              v10 = 1;
              v4 = 1;
              LODWORD(v46) = 1;
              if ( *((_QWORD *)v21 + 3) >= 8uLL )
                v21 = *(const wchar_t **)v21;
            }
            else
            {
              v21 = L"<triggerless transition>";
              v10 = 1;
            }
            *(_QWORD *)&v45 = v21;
            Size[0] = a1 + 12;
            *(_QWORD *)&v46 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapSz<char>>(
              v22,
              byte_180327DD3,
              v23,
              v24,
              (__int64 *)&v46,
              (__int64 *)Size,
              (const wchar_t **)&v45,
              (const wchar_t **)&v44);
            if ( (v4 & 1) != 0 )
              std::wstring::_Tidy_deallocate((__int64)v57);
            std::string::_Tidy_deallocate(v58);
            v17 = *(_DWORD *)&CallbackContext;
          }
          else
          {
            v10 = 1;
          }
          if ( v17 > 5 && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
          {
            Size[0] = v25;
            *(_QWORD *)&v45 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
            v39 = v37;
            v40[0] = v38;
            v28 = v7 + 2;
            v29 = v7[4];
            if ( v7[5] >= 8uLL )
              v28 = (_QWORD *)*v28;
            *(_QWORD *)&v44 = v28;
            LOWORD(v29) = 2 * v29;
            WORD4(v44) = v29;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
              v29,
              byte_180327D5C,
              v26,
              v27,
              (__int64 *)&v44,
              (__int64)v40,
              (__int64)&v39,
              (__int64 *)&v45,
              (__int64 *)Size);
          }
        }
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
      else
      {
        v10 = 1;
      }
      v11 = *a2;
      if ( *a2 )
      {
        if ( (*(_BYTE *)(v11 + 572) & 3) == 0 && (unsigned __int8)(*(_BYTE *)(v11 + 272) - 1) > 1u )
          v10 = 0;
        v12 = v7[13];
        v13 = v7[14];
        Size[0] = v13;
        while ( v12 != v13 )
        {
          if ( v10 )
          {
            *(_QWORD *)&v45 = L"<PiiBlocked>";
            *((_QWORD *)&v45 + 1) = 12LL;
            v46 = v45;
            Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(unsigned __int16 *)(v12 + 24), &v46);
          }
          else
          {
            std::wstring::wstring(v57, L"<NotFound>");
            Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(*a2, (char **)v12, (__int64)v57);
            v30 = v57;
            if ( v57[3] >= (char *)8 )
              v30 = (char **)v57[0];
            *(_QWORD *)&v44 = v30;
            *((char **)&v44 + 1) = v57[2];
            v46 = v44;
            Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(unsigned __int16 *)(v12 + 24), &v46);
            std::wstring::_Tidy_deallocate((__int64)v57);
          }
          v12 += 32LL;
          v13 = Size[0];
        }
      }
      if ( (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 48) + 72LL) + 5) <= 2u )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 36));
        if ( *(_DWORD *)&CallbackContext > 4u && (qword_180378218 & 2) != 0 && (qword_180378220 & 2) == qword_180378220 )
        {
          Size[0] = *(unsigned int *)(a1 + 36);
          *(_QWORD *)&v45 = a1 + 12;
          *(_QWORD *)&v44 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
            v14,
            byte_180327C98,
            v15,
            v16,
            &v44,
            &v45,
            (__int64)Size);
        }
      }
      goto LABEL_12;
    }
    if ( *a2 && *(_DWORD *)&CallbackContext )
    {
      if ( (qword_180378218 & 2) != 0 && (qword_180378220 & 2) == qword_180378220 )
      {
        lpMem = 0LL;
        v49 = 0LL;
        v50 = 0;
        v51 = "\r\n";
        v52 = 2LL;
        v53 = 2;
        v54 = 0;
        v47 = &UtcJsonRenderer::`vftable';
        JsonInternal::PodVector<char>::reserve(&lpMem, 2048LL);
        JsonRenderer::Render((__int64)&v47, Size, *a2 + 8);
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
        {
          v31 = (_QWORD *)std::string::string(v57, (void *)Size[0], Size[1]);
          if ( v31[3] >= 0x10uLL )
            v31 = (_QWORD *)*v31;
          Size[0] = (size_t)v31;
          v32 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)*a2 + 64LL))(*a2, v58);
          if ( v32[3] >= 8uLL )
            v32 = (_QWORD *)*v32;
          *(_QWORD *)&v45 = v32;
          *(_QWORD *)&v44 = a1 + 12;
          *(_QWORD *)&v46 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapSz<char>>(
            v33,
            byte_180327CF3,
            v34,
            v35,
            (__int64 *)&v46,
            (__int64 *)&v44,
            (const wchar_t **)&v45,
            (const wchar_t **)Size);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::string::_Tidy_deallocate(v57);
        }
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
LABEL_12:
      v8 = v43;
    }
  }
  catch ( wil::ResultException *v56 )
  {
    if ( *((_DWORD *)v56 + 7) == -2017128423 )
    {
      Size[0] = (size_t)L"FilterInvalid_0";
      Size[1] = 15LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (unsigned int)v59,
        (unsigned int)Size,
        0x1000000,
        0,
        0,
        0);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v42.m128i_i64[0] + 56) + 72LL))(*(_QWORD *)(v42.m128i_i64[0] + 56));
      v42.m128i_i64[0] = (__int64)L"ScenarioId";
      v42.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v59, (unsigned int)v60);
      v42.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v42.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v59, (unsigned int)v60);
      v42.m128i_i64[0] = (__int64)L"Filter";
      v42.m128i_i64[1] = 6LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v59, v60, &v42, qword_18037E968);
      v42 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v46, &v42);
      v36 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v59);
      if ( v36 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)(unsigned int)v36);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v59);
    }
    v8 = (std::_Ref_count_base *)*((_QWORD *)&v55 + 1);
    v7 = (_QWORD *)v55;
  }
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return v7 != 0LL;
}
