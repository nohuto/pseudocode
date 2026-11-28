/*
 * XREFs of ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180218BAC
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18021A810 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     wil::details::lambda_call__lambda_4a5d0dce301acea06103bbb3fdf3c192___::_lambda_call__lambda_4a5d0dce301acea06103bbb3fdf3c192___ @ 0x180029200 (wil--details--lambda_call__lambda_4a5d0dce301acea06103bbb3fdf3c192___--_lambda_call__lambda_4a5d.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180065164 (--$AddField@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@AsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216A20 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180216F98 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802182E8 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x180219018 (-DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU-$pair@V-$bas.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18021B010 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions(
        struct sqlite3 **this,
        __int64 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  _DWORD *v18; // rax
  unsigned int v19; // ebx
  __m128i v20; // [rsp+40h] [rbp-4C8h]
  __m128i v21; // [rsp+40h] [rbp-4C8h]
  char *v22; // [rsp+50h] [rbp-4B8h] BYREF
  __m128i v23; // [rsp+60h] [rbp-4A8h] BYREF
  __int64 i; // [rsp+70h] [rbp-498h] BYREF
  struct sqlite3 **v25; // [rsp+78h] [rbp-490h] BYREF
  __int16 v26; // [rsp+80h] [rbp-488h]
  Microsoft::Diagnostics::EventTranscriptManager **v27; // [rsp+88h] [rbp-480h] BYREF
  char v28; // [rsp+90h] [rbp-478h]
  __int128 v29; // [rsp+A0h] [rbp-468h]
  __int64 v30; // [rsp+B0h] [rbp-458h]
  __int128 v31; // [rsp+C0h] [rbp-448h]
  int v32[246]; // [rsp+D0h] [rbp-438h] BYREF
  __m128i v33[3]; // [rsp+4A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  v30 = -2LL;
  try
  {
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions(this);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
             (Microsoft::Diagnostics::EventTranscriptManager *)this,
             1);
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147018195 )
      {
        v25 = this;
        v26 = 256;
        v9 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin((Microsoft::Diagnostics::EventTranscriptManager **)&v25);
        v10 = v9;
        if ( v9 >= 0 )
        {
          v27 = (Microsoft::Diagnostics::EventTranscriptManager **)&v25;
          v28 = 1;
          v11 = *a2;
          v12 = **a2;
          for ( i = v12; ; v12 = i )
          {
            if ( (__int64 *)v12 == v11 )
            {
              v28 = 0;
              wil::details::lambda_call__lambda_4a5d0dce301acea06103bbb3fdf3c192___::_lambda_call__lambda_4a5d0dce301acea06103bbb3fdf3c192___((__int64)&v27);
              Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v25);
              return 0LL;
            }
            v13 = v12 + 32;
            v14 = (__int64 *)(v12 + 104);
            v15 = v12 + 104;
            if ( *(_QWORD *)(v12 + 128) >= 0x10uLL )
              v15 = *v14;
            v16 = *(_QWORD *)(v12 + 120);
            *(_QWORD *)&v29 = v15;
            *((_QWORD *)&v29 + 1) = v16;
            v31 = v29;
            v17 = v13 + 40;
            if ( *(_QWORD *)(v13 + 64) >= 0x10uLL )
              v17 = *(_QWORD *)(v13 + 40);
            v20.m128i_i64[0] = v17;
            v20.m128i_i64[1] = *(_QWORD *)(v13 + 56);
            v23 = v20;
            LODWORD(v22) = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper(
                             (Microsoft::Diagnostics::EventTranscriptManager *)this,
                             (LPCSTR)v13);
            if ( (int)v22 < 0 )
              break;
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
          }
          v21.m128i_i64[0] = (__int64)L"EventTranscriptManager_FailedToInsertTagDescription_0";
          v21.m128i_i64[1] = 53LL;
          v23 = v21;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v32,
            (__int128 *)v23.m128i_i8,
            0x1000000LL,
            0x400000000000LL,
            0,
            0,
            0);
          v21.m128i_i64[0] = (__int64)L"TagGroupAndRank";
          v21.m128i_i64[1] = 15LL;
          v23 = v21;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v32, v33, &v23, v13 + 32);
          v21.m128i_i64[0] = (__int64)L"TagLocale";
          v21.m128i_i64[1] = 9LL;
          v23 = v21;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::string>((__int64)v32, v33, &v23, (_QWORD *)v13);
          v21.m128i_i64[0] = (__int64)L"TagName";
          v21.m128i_i64[1] = 7LL;
          v23 = v21;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::string>(
            (__int64)v32,
            v33,
            &v23,
            (_QWORD *)(v13 + 40));
          v21.m128i_i64[0] = (__int64)L"TagDescription";
          v21.m128i_i64[1] = 14LL;
          v23 = v21;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::string>((__int64)v32, v33, &v23, v14);
          v21.m128i_i64[0] = (__int64)L"HRESULT";
          v21.m128i_i64[1] = 7LL;
          v23 = v21;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v32, (__int64)v33, &v23, (__int64)&v22);
          v23 = 0LL;
          v18 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &i,
                  (__int64)&v23);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v32,
            *v18);
          v19 = (unsigned int)v22;
          if ( (int)v22 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x716,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v22);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v32);
          wil::details::lambda_call__lambda_4a5d0dce301acea06103bbb3fdf3c192___::_lambda_call__lambda_4a5d0dce301acea06103bbb3fdf3c192___((__int64)&v27);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v25);
          result = v19;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6FA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v9);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v25);
          result = v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6F0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)v8);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x71D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v6);
  }
  return result;
}
