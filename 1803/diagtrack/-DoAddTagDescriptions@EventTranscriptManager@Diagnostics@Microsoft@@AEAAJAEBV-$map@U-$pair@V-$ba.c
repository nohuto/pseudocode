/*
 * XREFs of ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1801AD1EC
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertTagInfoWorkItem@123@@Z @ 0x1801AD9C8 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x1800392F4 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180039FC0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBD@Z @ 0x180100AB0 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA-AVJsonIterator@@AEAVJs_ea_180100AB0.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AB1BC (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801ABD78 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801ACB60 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@1@Z @ 0x1801AD654 (-DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU-$pair@V-$bas.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1801AE4AC (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801B31F4 (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char v7; // bl
  unsigned int v8; // edi
  int v9; // eax
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rsi
  _BYTE *Src; // rax
  _BYTE *v14; // rax
  __int64 **v15; // rsi
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // eax
  __int128 v19; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v20; // [rsp+48h] [rbp-C0h] BYREF
  char *v21; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v22; // [rsp+60h] [rbp-A8h] BYREF
  char v23; // [rsp+68h] [rbp-A0h]
  char v24; // [rsp+69h] [rbp-9Fh]
  _QWORD v25[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v26; // [rsp+88h] [rbp-80h] BYREF
  __int64 v27; // [rsp+98h] [rbp-70h]
  Microsoft::Diagnostics::EventTranscriptManager **v28; // [rsp+A0h] [rbp-68h]
  char v29; // [rsp+A8h] [rbp-60h]
  _BYTE v30[8]; // [rsp+B8h] [rbp-50h] BYREF
  int v31[166]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v32; // [rsp+358h] [rbp+250h] BYREF
  int v33; // [rsp+370h] [rbp+268h]
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v27 = -2LL;
  v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = 1;
    v8 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1, 0);
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147018195 )
    {
      v22 = this;
      v23 = 0;
      v24 = 1;
      v9 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v22);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v28 = &v22;
        v29 = 1;
        v10 = *a2;
        v11 = **a2;
        *(_QWORD *)&v20 = v11;
        while ( 1 )
        {
          if ( (__int64 *)v11 == v10 )
          {
            v7 = 0;
            v8 = 0;
            goto LABEL_31;
          }
          v12 = v11 + 32;
          LODWORD(v21) = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper(
                           this,
                           (LPCSTR)(v11 + 32));
          if ( (int)v21 < 0 )
            break;
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v20);
          v11 = v20;
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v30,
          (__int64)L"EventTranscriptManager_FailedToInsertTagDescription_0",
          0x400000000000LL,
          0,
          0,
          0);
        *(_QWORD *)&v19 = L"TagGroupAndRank";
        *((_QWORD *)&v19 + 1) = 15LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v30, &v32, &v19, v12 + 32);
        *(_QWORD *)&v19 = L"TagLocale";
        *((_QWORD *)&v19 + 1) = 9LL;
        Src = (_BYTE *)v12;
        if ( *(_QWORD *)(v12 + 24) >= 0x10uLL )
          Src = *(_BYTE **)v12;
        v20 = v19;
        *(_OWORD *)&v25[1] = v32;
        Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
          (__int64)&v26,
          (int)v31,
          (int)&v25[1],
          (__int64)&v20,
          Src);
        *(_QWORD *)&v20 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
        if ( (_QWORD)v20 && v33 )
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v30,
            &v26,
            (__int64)&v32,
            (__int64)&v19,
            (__int64)&v20);
        *(_QWORD *)&v19 = L"TagName";
        *((_QWORD *)&v19 + 1) = 7LL;
        v14 = (_BYTE *)(v12 + 40);
        if ( *(_QWORD *)(v12 + 64) >= 0x10uLL )
          v14 = *(_BYTE **)v14;
        *(_OWORD *)&v25[1] = v19;
        v20 = v32;
        Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
          (__int64)&v26,
          (int)v31,
          (int)&v20,
          (__int64)&v25[1],
          v14);
        *(_QWORD *)&v20 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
        if ( (_QWORD)v20 && v33 )
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v30,
            &v26,
            (__int64)&v32,
            (__int64)&v19,
            (__int64)&v20);
        *(_QWORD *)&v19 = L"TagDescription";
        *((_QWORD *)&v19 + 1) = 14LL;
        v15 = (__int64 **)(v12 + 72);
        if ( (unsigned __int64)v15[3] >= 0x10 )
          v15 = (__int64 **)*v15;
        *(_OWORD *)&v25[1] = v19;
        v20 = v32;
        Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
          (__int64)&v26,
          (int)v31,
          (int)&v20,
          (__int64)&v25[1],
          v15);
        *(_QWORD *)&v20 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
        if ( (_QWORD)v20 && v33 )
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v30,
            &v26,
            (__int64)&v32,
            (__int64)&v19,
            (__int64)&v20);
        *(_QWORD *)&v19 = L"HRESULT";
        *((_QWORD *)&v19 + 1) = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v30, (__int64)&v32, &v19, (__int64)&v21);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v30,
          1,
          v16,
          v17);
        v8 = (unsigned int)v21;
        if ( (int)v21 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4F5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v21);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v30);
LABEL_31:
        if ( v7 )
        {
          v18 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v22);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1248LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v18);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4DA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v9);
      }
      Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)v8);
    }
    return v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
