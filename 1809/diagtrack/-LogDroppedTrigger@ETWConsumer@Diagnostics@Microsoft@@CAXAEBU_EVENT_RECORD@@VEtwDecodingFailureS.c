/*
 * XREFs of ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801AB3DC
 * Callers:
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x1801AB348 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180046B50 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180046C24 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1800588F8 (-terminate@details@gsl@@YAXXZ.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18005C98C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008AD7C (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800948F8 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180095768 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$emplace@AEBU_GUID@@H@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAH@Z @ 0x1801A521C (--$emplace@AEBU_GUID@@H@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_G.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1801AA8DC (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(
        TraceLogging *this,
        int a2,
        int a3,
        __m128i *a4,
        struct _Mtx_internal_imp_t *a5,
        unsigned __int64 *a6,
        __int64 *a7)
{
  __m128i *v7; // r15
  const struct _EVENT_RECORD *v10; // rdx
  __int16 v11; // r11
  unsigned __int16 v12; // r15
  bool i; // cf
  __int64 v14; // rsi
  __int16 v15; // ax
  gsl::details *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  void **v19; // rcx
  gsl::details *v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // r8
  gsl::details *v23; // rcx
  __int64 v24; // rax
  _OWORD *v25; // rsi
  _DWORD *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rsi
  _WORD *v32; // rax
  void **v33; // rax
  void **v34; // rax
  void **v35; // rax
  __int64 v36; // rax
  const void *v37; // rdx
  _DWORD *v38; // rax
  __int64 v39; // r8
  const char *v40; // r9
  int v41; // eax
  int v42; // [rsp+48h] [rbp-C0h] BYREF
  int StringSid; // [rsp+50h] [rbp-B8h] BYREF
  LPWSTR StringSid_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i UnbiasedTime_8; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+78h] [rbp-90h] BYREF
  __m128i *v47; // [rsp+80h] [rbp-88h]
  __int128 v48; // [rsp+88h] [rbp-80h]
  _Mtx_t v49; // [rsp+98h] [rbp-70h] BYREF
  char v50; // [rsp+A0h] [rbp-68h]
  __int64 v51; // [rsp+A8h] [rbp-60h]
  __m128i v52[2]; // [rsp+B8h] [rbp-50h] BYREF
  void *Src[2]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i si128; // [rsp+E8h] [rbp-20h]
  char v55[16]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v56; // [rsp+108h] [rbp+0h]
  _QWORD v57[2]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v58; // [rsp+128h] [rbp+20h]
  _QWORD v59[4]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v60[32]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v61[784]; // [rsp+178h] [rbp+70h] BYREF
  __m128i v62[6]; // [rsp+488h] [rbp+380h] BYREF
  _WORD v63[3]; // [rsp+4F2h] [rbp+3EAh] BYREF

  v51 = -2LL;
  v7 = a4;
  v47 = a4;
  StringSid = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v49, a5);
  LODWORD(StringSid_8[0]) = 0;
  UnbiasedTime_8.m128i_i64[0] = (__int64)L"DecodingBinaryUploadEnabled";
  UnbiasedTime_8.m128i_i64[1] = 27LL;
  v52[0] = UnbiasedTime_8;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, v52, StringSid_8);
  if ( !LODWORD(StringSid_8[0]) )
  {
    v25 = (_OWORD *)((char *)this + 24);
    goto LABEL_34;
  }
  LOBYTE(v42) = (unsigned int)TraceLogging::IsTraceLoggingEvent(this, v10) != 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v58 = si128;
  LOWORD(v57[0]) = 0;
  v56 = si128;
  *(_WORD *)v55 = 0;
  v46 = 0LL;
  UnbiasedTime_8.m128i_i64[0] = 0LL;
  v12 = 0;
  for ( i = *((_WORD *)this + 42) != 0; i; i = v12 < *((_WORD *)this + 42) )
  {
    v14 = *((_QWORD *)this + 11) + 16LL * v12;
    v15 = *(_WORD *)(v14 + 2);
    switch ( v15 )
    {
      case 12:
        v16 = (gsl::details *)*(unsigned __int16 *)(v14 + 6);
        v17 = *(_QWORD *)(v14 + 8);
        *(_QWORD *)&v48 = v16;
        *((_QWORD *)&v48 + 1) = v17;
        if ( !v17 )
        {
          if ( v16 )
            gsl::details::terminate(v16);
        }
        *(_OWORD *)StringSid_8 = v48;
        v18 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString((__int64)v60, (__int64 *)StringSid_8);
        v19 = Src;
LABEL_8:
        std::wstring::operator=(v19, v18);
        std::wstring::_Tidy_deallocate((__int64)v60);
LABEL_9:
        v11 = 8;
        break;
      case 11:
        v20 = (gsl::details *)*(unsigned __int16 *)(v14 + 6);
        v21 = *(_QWORD *)(v14 + 8);
        v52[0].m128i_i64[0] = (__int64)v20;
        v52[0].m128i_i64[1] = v21;
        if ( !v21 && v20 )
          gsl::details::terminate(v20);
        *(__m128i *)StringSid_8 = v52[0];
        v18 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString((__int64)v60, (__int64 *)StringSid_8);
        v19 = (void **)v57;
        goto LABEL_8;
      case 2:
        if ( (unsigned __int16)(*(_WORD *)(v14 + 6) - 12) <= 0x38u )
        {
          StringSid_8[0] = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
            (void **)StringSid_8,
            0LL);
          if ( ConvertSidToStringSidW(*(PSID *)(v14 + 8), StringSid_8) )
          {
            v22 = -1LL;
            do
              ++v22;
            while ( StringSid_8[0][v22] );
            std::wstring::assign(v55, StringSid_8[0], v22);
          }
          if ( StringSid_8[0] )
            LocalFree(StringSid_8[0]);
          goto LABEL_9;
        }
        break;
      case 10:
        if ( *(_WORD *)(v14 + 6) == v11 )
          v46 = **(_QWORD **)(v14 + 8);
        break;
      default:
        if ( v15 == 13 && *(_WORD *)(v14 + 6) == v11 )
          UnbiasedTime_8.m128i_i64[0] = **(_QWORD **)(v14 + 8);
        break;
    }
    ++v12;
  }
  v23 = (gsl::details *)*((unsigned __int16 *)this + 43);
  v24 = *((_QWORD *)this + 12);
  v52[0].m128i_i64[0] = (__int64)v23;
  v52[0].m128i_i64[1] = v24;
  if ( !v24 && v23 )
    gsl::details::terminate(v23);
  Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString((__int64)v59, v52[0].m128i_i64);
  v52[0].m128i_i64[0] = (__int64)L"ETWConsumer_DecodingFailureBinaryDump_0";
  v52[0].m128i_i64[1] = 39LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v61,
    (__int128 *)v52[0].m128i_i8,
    0x1000000LL,
    0x200000000000LL,
    0,
    0,
    0);
  v52[0].m128i_i64[0] = (__int64)L"ProviderId";
  v52[0].m128i_i64[1] = 10LL;
  v25 = (_OWORD *)((char *)this + 24);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v61, (__int64)v62, v52, (__int64)this + 24);
  v52[0].m128i_i64[0] = (__int64)L"EventId";
  v52[0].m128i_i64[1] = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v61, v62, v52, (__int64)this + 40);
  v52[0].m128i_i64[0] = (__int64)L"Version";
  v52[0].m128i_i64[1] = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v61, v62, v52, (__int64)this + 42);
  v52[0].m128i_i64[0] = (__int64)L"Opcode";
  v52[0].m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v61, v62, v52, (__int64)this + 45);
  v52[0].m128i_i64[0] = (__int64)L"Type";
  v52[0].m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v61, v62, v52, (__int64)&v42);
  v52[0].m128i_i64[0] = (__int64)L"ProviderMetadata";
  v52[0].m128i_i64[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v61, v62, v52, Src);
  v52[0].m128i_i64[0] = (__int64)L"EventMetadata";
  v52[0].m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v61, v62, v52, v57);
  v52[0].m128i_i64[0] = (__int64)L"SID";
  v52[0].m128i_i64[1] = 3LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v61, v62, v52, v55);
  v52[0].m128i_i64[0] = (__int64)L"EventKey";
  v52[0].m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v61, v62, v52, (__int64)&v46);
  v52[0].m128i_i64[0] = (__int64)L"ProcessKey";
  v52[0].m128i_i64[1] = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v61, v62, v52, (__int64)&UnbiasedTime_8);
  v52[0].m128i_i64[0] = (__int64)L"UserData";
  v52[0].m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v61, v62, v52, v59);
  LODWORD(StringSid_8[0]) = a2;
  v52[0].m128i_i64[0] = (__int64)L"FailureSite";
  v52[0].m128i_i64[1] = 11LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v61, v62, v52, (__int64)StringSid_8);
  v52[0].m128i_i64[0] = (__int64)L"ErrorCode";
  v52[0].m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v61, (__int64)v62, v52, (__int64)&StringSid);
  v52[0] = 0LL;
  v26 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    (unsigned __int64)&StringSid,
                    (unsigned __int8 **)v52);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v61,
    *v26,
    v27,
    v28);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v61);
  std::wstring::_Tidy_deallocate((__int64)v59);
  std::wstring::_Tidy_deallocate((__int64)v55);
  std::wstring::_Tidy_deallocate((__int64)v57);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v7 = v47;
LABEL_34:
  StringSid = 0;
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::emplace<_GUID const &,int>(
    a7,
    (__int64)v52,
    v25,
    &StringSid);
  ++*(_DWORD *)(v52[0].m128i_i64[0] + 44);
  UnbiasedTime_8.m128i_i64[0] = 0LL;
  QueryUnbiasedInterruptTime((PULONGLONG)&UnbiasedTime_8);
  if ( UnbiasedTime_8.m128i_i64[0] / 0x2710uLL > *a6 )
  {
    *a6 = UnbiasedTime_8.m128i_i64[0] / 0x2710uLL + 1800000;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v29 = *a7;
    v30 = *(_QWORD *)*a7;
    UnbiasedTime_8.m128i_i64[0] = v30;
    while ( v30 != v29 )
    {
      v31 = v30 + 28;
      v32 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v63, *(_DWORD *)(v30 + 44));
      std::wstring::wstring((__int64)v59, v32, v63);
      v33 = (void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v52, v31, 1u);
      v34 = (void **)std::operator+<wchar_t>((__int64)v55, v33, L":");
      v35 = (void **)std::operator+<wchar_t>((__int64)v57, v34, v59);
      v36 = std::operator+<wchar_t>((__int64)v60, v35, L"|");
      v37 = (const void *)v36;
      if ( *(_QWORD *)(v36 + 24) >= 8uLL )
        v37 = *(const void **)v36;
      std::wstring::append(Src, v37, *(_QWORD *)(v36 + 16));
      std::wstring::_Tidy_deallocate((__int64)v60);
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v52);
      std::wstring::_Tidy_deallocate((__int64)v59);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(UnbiasedTime_8.m128i_i64);
      v30 = UnbiasedTime_8.m128i_i64[0];
    }
    v52[0] = *v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v61,
      (__int128 *)v52[0].m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v52[0].m128i_i64[0] = (__int64)L"producerMap";
    v52[0].m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v61, v62, v52, Src);
    v52[0] = 0LL;
    v38 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)&StringSid,
                      (unsigned __int8 **)v52);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v61,
      *v38,
      v39,
      v40);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(a7);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v61);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( v50 )
  {
    v41 = _Mtx_unlock(v49);
    if ( v41 )
      std::_Throw_C_error(v41);
  }
}
