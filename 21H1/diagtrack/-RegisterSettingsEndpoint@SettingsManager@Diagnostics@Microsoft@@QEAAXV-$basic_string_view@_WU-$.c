/*
 * XREFs of ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x180149BDC
 * Callers:
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180128118 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18019CBEC (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18019E03C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019F6AC (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A0404 (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180222080 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180002E70 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Insert_unverified@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@1@@Z @ 0x1800E0F68 (--$_Insert_unverified@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$alloc_ea_1800E0F68.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800E15B8 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2540 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x180149F88 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??$_Insert@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18014A138 (--$_Insert@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VSetti.c)
 *     ??$all_of@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V_lambda_82ff05655160eb5256fe12dd6f69d113_@@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V_lambda_82ff05655160eb5256fe12dd6f69d113_@@@Z @ 0x18014A268 (--$all_of@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V_lambda_82ff05655160eb5256fe12d.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        unsigned __int16 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int64 a10,
        char a11)
{
  wint_t *v15; // rsi
  unsigned __int64 v16; // rbx
  wint_t v17; // r14
  char result; // al
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  const char *v25; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  Microsoft::Diagnostics::SettingsEndpoint *v30; // rbx
  Microsoft::Diagnostics::SettingsEndpoint *v31; // rbx
  __m128i v32; // [rsp+50h] [rbp-69h] BYREF
  Microsoft::Diagnostics::SettingsEndpoint *v33; // [rsp+60h] [rbp-59h] BYREF
  __int16 v34; // [rsp+68h] [rbp-51h]
  __m128i v35; // [rsp+70h] [rbp-49h] BYREF
  char *Src[4]; // [rsp+80h] [rbp-39h] BYREF
  int v37; // [rsp+A0h] [rbp-19h]
  __int64 v38; // [rsp+A8h] [rbp-11h]

  if ( (unsigned __int8)std::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_82ff05655160eb5256fe12dd6f69d113_>(
                          a2->m128i_i64[0],
                          a2->m128i_i64[0] + 2 * _mm_srli_si128(*a2, 8).m128i_u64[0]) )
  {
    v15 = (wint_t *)a3->m128i_i64[0];
    v16 = a3->m128i_i64[0] + 2 * _mm_srli_si128(*a3, 8).m128i_u64[0];
    while ( v15 != (wint_t *)v16 )
    {
      v17 = *v15;
      if ( !iswalnum(*v15) && v17 != 45 && v17 != 95 )
        goto LABEL_12;
      ++v15;
    }
    result = 1;
  }
  else
  {
LABEL_12:
    result = 0;
  }
  if ( result )
  {
    std::wstring::wstring(Src, word_1802E8084);
    v37 = 0x200000;
    v38 = 0LL;
    v32 = *a2;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v32, v24, v25);
    v27 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".");
    v32 = *a3;
    Microsoft::Diagnostics::WideStringStream::AppendString(v27, &v32, v28, v29);
    v33 = (Microsoft::Diagnostics::SettingsEndpoint *)operator new(0xC8uLL);
    v32 = *a3;
    v35 = *a2;
    v30 = (Microsoft::Diagnostics::SettingsEndpoint *)Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
                                                        (_DWORD)v33,
                                                        (unsigned int)&v35,
                                                        (unsigned int)&v32,
                                                        a4,
                                                        a5,
                                                        a6,
                                                        a7,
                                                        a8,
                                                        0,
                                                        a11,
                                                        *(_OWORD *)&v32,
                                                        v33);
    v33 = v30;
    v35.m128i_i64[0] = a1 + 600;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 600));
    v35.m128i_i8[8] = 1;
    Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry((__int64)v30, a9, 0xFu);
    std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::_Insert<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
      a1 + 688,
      **(_QWORD **)(a1 + 688),
      Src,
      &v33);
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Insert_unverified<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>>>(
      (_QWORD *)(a1 + 680),
      (__int64)&v32,
      **(_QWORD **)(a1 + 688) + 16LL,
      **(__int64 ***)(a1 + 688));
    std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 600));
    v31 = v33;
    if ( v33 )
    {
      Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(v33);
      operator delete(v31, (const struct std::nothrow_t *)0xC8);
    }
    return std::wstring::_Tidy_deallocate((__int64)Src);
  }
  else if ( *(_DWORD *)&CallbackContext > 2u )
  {
    result = tlgKeywordOn((__int64)&CallbackContext, 512LL);
    if ( result )
    {
      v22 = a3->m128i_i64[1];
      v33 = (Microsoft::Diagnostics::SettingsEndpoint *)a3->m128i_i64[0];
      v34 = 2 * v22;
      v23 = a2->m128i_i64[1];
      v32.m128i_i64[0] = a2->m128i_i64[0];
      LOWORD(v23) = 2 * v23;
      v32.m128i_i16[4] = v23;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
               v23,
               (int)&unk_1803212C1,
               v20,
               v21,
               v32.m128i_i64,
               (__int64 *)&v33);
    }
  }
  return result;
}
