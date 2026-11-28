/*
 * XREFs of ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801484AC
 * Callers:
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x1801483DC (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18001B120 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002D978 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18002EBC8 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003D950 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800442E8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180044C98 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180044C98.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180044ED0 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180064D1C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180064D1C.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180082944 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800B3420 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800B415C (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800B4240 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4280 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B5A64 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1801174E0 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x18011B924 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180128050 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180128DFC (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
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
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  char **v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int *v31; // rax
  __int64 *v32; // rbx
  _QWORD *v33; // rax
  __int64 v34; // r8
  ULONGLONG v35; // rdx
  __int64 *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rsi
  unsigned __int64 *v39; // r14
  char **v40; // rax
  __int64 v41; // r9
  void **v42; // rax
  __int64 v43; // r9
  char **v44; // rax
  __int64 v45; // r9
  _QWORD *v46; // rax
  __int64 v47; // r8
  __int64 v48; // r9
  unsigned int *v49; // rax
  char v50[16]; // [rsp+40h] [rbp-C0h] BYREF
  int v51[4]; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR StringSid[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v53[16]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v54; // [rsp+80h] [rbp-80h] BYREF
  __int64 v55; // [rsp+90h] [rbp-70h] BYREF
  __int128 v56; // [rsp+A0h] [rbp-60h]
  int v57[4]; // [rsp+B0h] [rbp-50h] BYREF
  std::_Mutex_base *v58; // [rsp+C0h] [rbp-40h]
  char v59; // [rsp+C8h] [rbp-38h]
  __int64 v60[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *v61[2]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i si128; // [rsp+100h] [rbp+0h]
  void *v63[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v64; // [rsp+120h] [rbp+20h]
  char *v65[2]; // [rsp+130h] [rbp+30h] BYREF
  __m128i v66; // [rsp+140h] [rbp+40h]
  char *v67[4]; // [rsp+150h] [rbp+50h] BYREF
  char *v68[4]; // [rsp+170h] [rbp+70h] BYREF
  char *v69; // [rsp+190h] [rbp+90h] BYREF
  char *v70; // [rsp+198h] [rbp+98h] BYREF
  int v71[4]; // [rsp+568h] [rbp+468h] BYREF
  int v72; // [rsp+580h] [rbp+480h]

  v7 = a4;
  *(_QWORD *)&v56 = a4;
  *(_DWORD *)v53 = a3;
  v10 = a6;
  *(_QWORD *)v51 = a6;
  v11 = a5;
  v58 = a5;
  std::_Mutex_base::lock(a5);
  v59 = 1;
  LODWORD(StringSid[0]) = 0;
  *(_QWORD *)&v54 = L"DecodingBinaryUploadEnabled";
  *((_QWORD *)&v54 + 1) = 27LL;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, &v54, (__int64)StringSid);
  if ( LODWORD(StringSid[0]) )
  {
    v50[0] = (unsigned int)TraceLogging::IsTraceLoggingEvent(this, v12) != 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v61[0]) = v14;
    v66 = si128;
    LOWORD(v65[0]) = v14;
    v64 = si128;
    LOWORD(v63[0]) = v14;
    v55 = v14;
    *(_QWORD *)&v54 = v14;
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
            v60,
            *(_QWORD *)(v21 + 8),
            *(unsigned __int16 *)(v21 + 6));
          *(_OWORD *)StringSid = *(_OWORD *)v60;
          v25 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
                  (__int64)v67,
                  (unsigned __int64 *)StringSid,
                  v27,
                  v28);
          v26 = v65;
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
              std::wstring::assign(v63, StringSid[0]);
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
            *(_QWORD *)&v54 = **(_QWORD **)(v21 + 8);
            goto LABEL_21;
          }
          if ( *(_WORD *)(v21 + 6) == v17 )
          {
            v55 = **(_QWORD **)(v21 + 8);
            goto LABEL_21;
          }
        }
LABEL_22:
        v15 += v20;
        if ( v15 >= *((_WORD *)this + 42) )
        {
          v11 = a5;
          v10 = *(ULONGLONG **)v51;
          goto LABEL_24;
        }
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        (__int64 *)v57,
        *(_QWORD *)(v21 + 8),
        *(unsigned __int16 *)(v21 + 6));
      *(_OWORD *)StringSid = *(_OWORD *)v57;
      v25 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
              (__int64)v67,
              (unsigned __int64 *)StringSid,
              v23,
              v24);
      v26 = v61;
LABEL_6:
      std::wstring::operator=((__int64)v26, v25);
      std::wstring::_Tidy_deallocate(v67);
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
      v60,
      *((_QWORD *)this + 12),
      *((unsigned __int16 *)this + 43));
    Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString((__int64)v68, (unsigned __int64 *)v60, v29, v30);
    *(_QWORD *)v51 = L"ETWConsumer_DecodingFailureBinaryDump_0";
    *(_QWORD *)&v51[2] = 39LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)&v69,
      (__int64)v60,
      0x1000000LL,
      0x200000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v51 = L"ProviderId";
    *(_QWORD *)&v51[2] = 10LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      (__int64)&v69,
      (__int128 *)v71,
      (__m128i *)v60,
      (char *)this + 24);
    StringSid[0] = (LPWSTR)L"EventId";
    StringSid[1] = (LPWSTR)7;
    *(_QWORD *)v51 = L"EventId";
    *(_QWORD *)&v51[2] = 7LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    *(_OWORD *)v57 = *(_OWORD *)v71;
    JsonBuilder::AddValue(&v70, v51, 0, (__int64)v57, (char **)v60, 0xF6u, 2u, (char *)this + 40);
    *(_QWORD *)v51 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v51 && v72 )
    {
      *(_OWORD *)v60 = *(_OWORD *)StringSid;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)&v69,
        v57,
        (__int64)v71,
        (__m128i *)v60,
        (char *)v51);
    }
    *(_QWORD *)v51 = L"Version";
    *(_QWORD *)&v51[2] = 7LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
      (__int64)&v69,
      (__int128 *)v71,
      (__m128i *)v60,
      (char *)this + 42);
    *(_QWORD *)v51 = L"Opcode";
    *(_QWORD *)&v51[2] = 6LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
      (__int64)&v69,
      (__int128 *)v71,
      (__m128i *)v60,
      (char *)this + 45);
    *(_QWORD *)v51 = L"Type";
    *(_QWORD *)&v51[2] = 4LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
      (__int64)&v69,
      (__int128 *)v71,
      (__m128i *)v60,
      v50);
    *(_QWORD *)v51 = L"ProviderMetadata";
    *(_QWORD *)&v51[2] = 16LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v69, v71, (__m128i *)v60, v61);
    *(_QWORD *)v51 = L"EventMetadata";
    *(_QWORD *)&v51[2] = 13LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v69, v71, (__m128i *)v60, v65);
    *(_QWORD *)v51 = L"SID";
    *(_QWORD *)&v51[2] = 3LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v69, v71, (__m128i *)v60, v63);
    *(_QWORD *)v51 = L"EventKey";
    *(_QWORD *)&v51[2] = 8LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)&v69,
      (__int128 *)v71,
      (__m128i *)v60,
      (char *)&v55);
    *(_QWORD *)v51 = L"ProcessKey";
    *(_QWORD *)&v51[2] = 10LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)&v69,
      (__int128 *)v71,
      (__m128i *)v60,
      (char *)&v54);
    *(_QWORD *)v51 = L"UserData";
    *(_QWORD *)&v51[2] = 8LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v69, v71, (__m128i *)v60, v68);
    LODWORD(StringSid[0]) = a2;
    *(_QWORD *)v51 = L"FailureSite";
    *(_QWORD *)&v51[2] = 11LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)&v69,
      v71,
      (__m128i *)v60,
      (char *)StringSid);
    *(_QWORD *)v51 = L"ErrorCode";
    *(_QWORD *)&v51[2] = 9LL;
    *(_OWORD *)v60 = *(_OWORD *)v51;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)&v69, v71, (__m128i *)v60, v53);
    *(_OWORD *)v60 = 0LL;
    v31 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v53,
            (__int64)v60);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)&v69,
      *v31);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(&v69);
    std::wstring::_Tidy_deallocate(v68);
    std::wstring::_Tidy_deallocate((char **)v63);
    std::wstring::_Tidy_deallocate(v65);
    std::wstring::_Tidy_deallocate(v61);
    v7 = (_OWORD *)v56;
  }
  v32 = *a7;
  v60[0] = (__int64)a7;
  v60[1] = 0LL;
  v33 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *(_OWORD *)((char *)v33 + 28) = *(_OWORD *)((char *)this + 24);
  *((_DWORD *)v33 + 11) = 0;
  *v33 = v32;
  v33[1] = v32;
  v33[2] = v32;
  *((_WORD *)v33 + 12) = 0;
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
    (__int64)a7,
    (__int64)v60,
    v34,
    (char *)v33 + 28,
    (__int64)v33);
  ++*(_DWORD *)(v60[0] + 44);
  v35 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  if ( v35 > *v10 )
  {
    *v10 = v35 + 1800000;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v61[0]) = 0;
    v36 = *a7;
    v37 = **a7;
    *(_QWORD *)&v54 = v37;
    while ( (__int64 *)v37 != v36 )
    {
      v38 = v37 + 28;
      v39 = (unsigned __int64 *)std::to_wstring(v60, *(unsigned int *)(v37 + 44));
      v40 = (char **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v63, v38, 1u);
      v42 = (void **)std::operator+<wchar_t>((__int64)v65, v40, L":", v41);
      v44 = (char **)std::operator+<wchar_t>((__int64)v68, v42, v39, v43);
      v46 = (_QWORD *)std::operator+<wchar_t>((__int64)v67, v44, L"|", v45);
      std::wstring::append(v61, v46, v47, v48);
      std::wstring::_Tidy_deallocate(v67);
      std::wstring::_Tidy_deallocate(v68);
      std::wstring::_Tidy_deallocate(v65);
      std::wstring::_Tidy_deallocate((char **)v63);
      std::wstring::_Tidy_deallocate((char **)v60);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++((__int64 **)&v54);
      v37 = v54;
    }
    *(_OWORD *)v60 = *v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)&v69,
      (__int64)v60,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v56 = L"producerMap";
    *((_QWORD *)&v56 + 1) = 11LL;
    *(_OWORD *)v60 = v56;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v69, v71, (__m128i *)v60, v61);
    *(_OWORD *)v60 = 0LL;
    v49 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v53,
            (__int64)v60);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)&v69,
      *v49);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(a7);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(&v69);
    std::wstring::_Tidy_deallocate(v61);
  }
  std::_Mutex_base::unlock(v11);
}
