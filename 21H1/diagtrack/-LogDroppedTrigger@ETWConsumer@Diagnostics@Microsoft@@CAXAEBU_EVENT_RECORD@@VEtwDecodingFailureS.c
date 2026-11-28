/*
 * XREFs of ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180157874
 * Callers:
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x1801577A4 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x18001E680 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EE78 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18001EE78.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18001F0B0 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18001FDE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x1800209BC (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180031E0C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180031E0C.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800427F0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180060540 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x180089E20 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800CB074 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800CB150 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CB190 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CCCF8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x180117218 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180117218.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180125D9C (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1801278D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801322A0 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180132CAC (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(
        TraceLogging *this,
        int a2,
        int a3,
        _OWORD *a4,
        std::_Mutex_base *a5,
        ULONGLONG *a6,
        __int64 **a7)
{
  _OWORD *v7; // r12
  ULONGLONG *v10; // rsi
  std::_Mutex_base *v11; // r13
  const struct _EVENT_RECORD *v12; // rdx
  __int16 v13; // r11
  __int64 v14; // r10
  unsigned __int16 v15; // r12
  __int16 v16; // dx
  __int16 v17; // cx
  __int16 v18; // r8
  __int16 v19; // r9
  __int16 v20; // r13
  __int64 v21; // rsi
  __int16 v22; // ax
  __int64 v23; // rax
  char **v24; // rcx
  int *v25; // rax
  __int64 *v26; // rbx
  _QWORD *v27; // rax
  __int64 v28; // r8
  ULONGLONG v29; // rdx
  __int64 *v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rsi
  unsigned __int64 *v33; // r14
  char **v34; // rax
  void **v35; // rax
  char **v36; // rax
  _QWORD *v37; // rax
  int *v38; // rax
  char v39[16]; // [rsp+40h] [rbp-C0h] BYREF
  int v40[4]; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR StringSid[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v42[16]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  __int128 v45; // [rsp+A0h] [rbp-60h]
  int v46[4]; // [rsp+B0h] [rbp-50h] BYREF
  std::_Mutex_base *v47; // [rsp+C0h] [rbp-40h]
  char v48; // [rsp+C8h] [rbp-38h]
  __int64 v49[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *v50[2]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i si128; // [rsp+100h] [rbp+0h]
  void *v52[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v53; // [rsp+120h] [rbp+20h]
  _QWORD v54[2]; // [rsp+130h] [rbp+30h] BYREF
  __m128i v55; // [rsp+140h] [rbp+40h]
  _BYTE v56[32]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v57[4]; // [rsp+170h] [rbp+70h] BYREF
  int v58; // [rsp+190h] [rbp+90h] BYREF
  char *v59; // [rsp+198h] [rbp+98h] BYREF
  int v60[4]; // [rsp+568h] [rbp+468h] BYREF
  int v61; // [rsp+580h] [rbp+480h]

  v7 = a4;
  *(_QWORD *)&v45 = a4;
  *(_DWORD *)v42 = a3;
  v10 = a6;
  *(_QWORD *)v40 = a6;
  v11 = a5;
  v47 = a5;
  std::_Mutex_base::lock(a5);
  v48 = 1;
  LODWORD(StringSid[0]) = 0;
  *(_QWORD *)&v43 = L"DecodingBinaryUploadEnabled";
  *((_QWORD *)&v43 + 1) = 27LL;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v43, (__int64)StringSid);
  if ( LODWORD(StringSid[0]) )
  {
    v39[0] = (unsigned int)TraceLogging::IsTraceLoggingEvent(this, v12) != 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v50[0]) = v14;
    v55 = si128;
    LOWORD(v54[0]) = v14;
    v53 = si128;
    LOWORD(v52[0]) = v14;
    v44 = v14;
    *(_QWORD *)&v43 = v14;
    v15 = v14;
    v16 = v13 - 9;
    v17 = v13 - 9 + 6;
    v18 = v13 - 1;
    v19 = v13 + 2;
    if ( (unsigned __int16)v14 < *((_WORD *)this + 42) )
    {
      v20 = v13 - 10;
      while ( 1 )
      {
        v21 = *((_QWORD *)this + 11) + 16LL * v15;
        v22 = *(_WORD *)(v21 + 2);
        if ( v22 == 12 )
          break;
        if ( v22 == v13 )
        {
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            v49,
            *(_QWORD *)(v21 + 8),
            *(unsigned __int16 *)(v21 + 6));
          *(_OWORD *)StringSid = *(_OWORD *)v49;
          v23 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
                  (__int64)v56,
                  (unsigned __int64 *)StringSid);
          v24 = (char **)v54;
          goto LABEL_6;
        }
        if ( v22 == v16 )
        {
          if ( (unsigned __int16)(*(_WORD *)(v21 + 6) - 12) <= 0x38u )
          {
            StringSid[0] = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
              (void **)StringSid,
              0LL);
            if ( ConvertSidToStringSidW(*(PSID *)(v21 + 8), StringSid) )
              std::wstring::assign(v52, StringSid[0]);
            wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)StringSid);
            goto LABEL_7;
          }
        }
        else
        {
          if ( v22 != v18 )
          {
            if ( v22 != v19 || *(_WORD *)(v21 + 6) != v17 )
              goto LABEL_22;
            *(_QWORD *)&v43 = **(_QWORD **)(v21 + 8);
            goto LABEL_21;
          }
          if ( *(_WORD *)(v21 + 6) == v17 )
          {
            v44 = **(_QWORD **)(v21 + 8);
            goto LABEL_21;
          }
        }
LABEL_22:
        v15 += v20;
        if ( v15 >= *((_WORD *)this + 42) )
        {
          v11 = a5;
          v10 = *(ULONGLONG **)v40;
          goto LABEL_24;
        }
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        (__int64 *)v46,
        *(_QWORD *)(v21 + 8),
        *(unsigned __int16 *)(v21 + 6));
      *(_OWORD *)StringSid = *(_OWORD *)v46;
      v23 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString((__int64)v56, (unsigned __int64 *)StringSid);
      v24 = v50;
LABEL_6:
      std::wstring::operator=((__int64)v24, v23);
      std::wstring::_Tidy_deallocate((__int64)v56);
LABEL_7:
      v16 = 2;
      v13 = 11;
      v18 = 10;
      v19 = 13;
LABEL_21:
      v17 = 8;
      goto LABEL_22;
    }
LABEL_24:
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v49,
      *((_QWORD *)this + 12),
      *((unsigned __int16 *)this + 43));
    Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString((__int64)v57, (unsigned __int64 *)v49);
    *(_QWORD *)v40 = L"ETWConsumer_DecodingFailureBinaryDump_0";
    *(_QWORD *)&v40[2] = 39LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)&v58,
      (__int64)v49,
      0x1000000LL,
      0x200000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v40 = L"ProviderId";
    *(_QWORD *)&v40[2] = 10LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      (__int64)&v58,
      (__int128 *)v60,
      (__m128i *)v49,
      (char *)this + 24);
    StringSid[0] = (LPWSTR)L"EventId";
    StringSid[1] = (LPWSTR)7;
    *(_QWORD *)v40 = L"EventId";
    *(_QWORD *)&v40[2] = 7LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    *(_OWORD *)v46 = *(_OWORD *)v60;
    JsonBuilder::AddValue(&v59, v40, 0, (__int64)v46, (char **)v49, 0xF6u, 2u, (char *)this + 40);
    *(_QWORD *)v40 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v40 && v61 )
    {
      *(_OWORD *)v49 = *(_OWORD *)StringSid;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)&v58,
        v46,
        (__int64)v60,
        (__m128i *)v49,
        (char *)v40);
    }
    *(_QWORD *)v40 = L"Version";
    *(_QWORD *)&v40[2] = 7LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
      (__int64)&v58,
      (__int128 *)v60,
      (__m128i *)v49,
      (char *)this + 42);
    *(_QWORD *)v40 = L"Opcode";
    *(_QWORD *)&v40[2] = 6LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
      (__int64)&v58,
      (__int128 *)v60,
      (__m128i *)v49,
      (char *)this + 45);
    *(_QWORD *)v40 = L"Type";
    *(_QWORD *)&v40[2] = 4LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
      (__int64)&v58,
      (__int128 *)v60,
      (__m128i *)v49,
      v39);
    *(_QWORD *)v40 = L"ProviderMetadata";
    *(_QWORD *)&v40[2] = 16LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v58, v60, (__m128i *)v49, v50);
    *(_QWORD *)v40 = L"EventMetadata";
    *(_QWORD *)&v40[2] = 13LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v58, v60, (__m128i *)v49, v54);
    *(_QWORD *)v40 = L"SID";
    *(_QWORD *)&v40[2] = 3LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v58, v60, (__m128i *)v49, v52);
    *(_QWORD *)v40 = L"EventKey";
    *(_QWORD *)&v40[2] = 8LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)&v58,
      (__int128 *)v60,
      (__m128i *)v49,
      (char *)&v44);
    *(_QWORD *)v40 = L"ProcessKey";
    *(_QWORD *)&v40[2] = 10LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)&v58,
      (__int128 *)v60,
      (__m128i *)v49,
      (char *)&v43);
    *(_QWORD *)v40 = L"UserData";
    *(_QWORD *)&v40[2] = 8LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v58, v60, (__m128i *)v49, v57);
    LODWORD(StringSid[0]) = a2;
    *(_QWORD *)v40 = L"FailureSite";
    *(_QWORD *)&v40[2] = 11LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)&v58,
      v60,
      (__m128i *)v49,
      (char *)StringSid);
    *(_QWORD *)v40 = L"ErrorCode";
    *(_QWORD *)&v40[2] = 9LL;
    *(_OWORD *)v49 = *(_OWORD *)v40;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)&v58, v60, (__m128i *)v49, v42);
    *(_OWORD *)v49 = 0LL;
    v25 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v42,
            (__int64)v49);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)&v58,
      *v25);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v58);
    std::wstring::_Tidy_deallocate((__int64)v57);
    std::wstring::_Tidy_deallocate((__int64)v52);
    std::wstring::_Tidy_deallocate((__int64)v54);
    std::wstring::_Tidy_deallocate((__int64)v50);
    v7 = (_OWORD *)v45;
  }
  v26 = *a7;
  v49[0] = (__int64)a7;
  v49[1] = 0LL;
  v27 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *(_OWORD *)((char *)v27 + 28) = *(_OWORD *)((char *)this + 24);
  *((_DWORD *)v27 + 11) = 0;
  *v27 = v26;
  v27[1] = v26;
  v27[2] = v26;
  *((_WORD *)v27 + 12) = 0;
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
    (__int64)a7,
    (__int64)v49,
    v28,
    (char *)v27 + 28,
    (__int64)v27);
  ++*(_DWORD *)(v49[0] + 44);
  v29 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  if ( v29 > *v10 )
  {
    *v10 = v29 + 1800000;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v50[0]) = 0;
    v30 = *a7;
    v31 = **a7;
    *(_QWORD *)&v43 = v31;
    while ( (__int64 *)v31 != v30 )
    {
      v32 = v31 + 28;
      v33 = (unsigned __int64 *)std::to_wstring(v49, *(unsigned int *)(v31 + 44));
      v34 = (char **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v52, v32, 1u);
      v35 = (void **)std::operator+<wchar_t>((__int64)v54, v34, L":");
      v36 = (char **)std::operator+<wchar_t>((__int64)v57, v35, v33);
      v37 = (_QWORD *)std::operator+<wchar_t>((__int64)v56, v36, L"|");
      std::wstring::append(v50, v37);
      std::wstring::_Tidy_deallocate((__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v54);
      std::wstring::_Tidy_deallocate((__int64)v52);
      std::wstring::_Tidy_deallocate((__int64)v49);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++((__int64 **)&v43);
      v31 = v43;
    }
    *(_OWORD *)v49 = *v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)&v58,
      (__int64)v49,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v45 = L"producerMap";
    *((_QWORD *)&v45 + 1) = 11LL;
    *(_OWORD *)v49 = v45;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v58, v60, (__m128i *)v49, v50);
    *(_OWORD *)v49 = 0LL;
    v38 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v42,
            (__int64)v49);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)&v58,
      *v38);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(a7);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v58);
    std::wstring::_Tidy_deallocate((__int64)v50);
  }
  std::_Mutex_base::unlock(v11);
}
