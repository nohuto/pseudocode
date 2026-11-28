/*
 * XREFs of ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800338B0
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9128 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x180012E24 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180031F64 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V-$_Tmap_trait.c)
 *     ??$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x1800321C0 (--$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA-AV-$.c)
 *     ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800324A4 (--0-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180032688 (--1-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180032734 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x180033FAC (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?back@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x180035F38 (-back@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18003933C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800394D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180047E90 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x180052CB4 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180052D44 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18006133C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x18006B998 (--1-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x18006D1E0 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?_Mysize@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x18006EC8C (-_Mysize@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 *     ?empty@?$deque@_KV?$allocator@_K@std@@@std@@QEBA_NXZ @ 0x18006EF54 (-empty@-$deque@_KV-$allocator@_K@std@@@std@@QEBA_NXZ.c)
 *     ?front@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18006F100 (-front@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ?GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800C899C (-GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetAllHiddenMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@@std@@XZ @ 0x1800CC180 (-GetAllHiddenMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBV-$map@V-$basic_string@_WU-$c.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800FDAE4 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801D7E84 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(Microsoft::Diagnostics::UtcWatchdog *this)
{
  Microsoft::Diagnostics::LifetimeManager *v1; // rax
  Microsoft::Diagnostics::LifetimeManager *v2; // rax
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 AllHiddenMetadata; // rax
  Microsoft::Diagnostics::LifetimeManager *v5; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v6; // rax
  Microsoft::Diagnostics::LifetimeManager *v7; // rax
  Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  unsigned int v9; // eax
  int Qword; // [rsp+34h] [rbp-164h]
  int v11; // [rsp+38h] [rbp-160h]
  unsigned __int64 v12; // [rsp+40h] [rbp-158h] BYREF
  int v13[2]; // [rsp+48h] [rbp-150h]
  Microsoft::Diagnostics::WerUploadTimesMetadata *v14[2]; // [rsp+50h] [rbp-148h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-138h] BYREF
  __int64 v16; // [rsp+70h] [rbp-128h]
  __int64 v17; // [rsp+78h] [rbp-120h] BYREF
  ULONGLONG v18; // [rsp+80h] [rbp-118h]
  __int64 v19; // [rsp+88h] [rbp-110h]
  __int64 v20; // [rsp+90h] [rbp-108h]
  unsigned __int64 v21; // [rsp+98h] [rbp-100h]
  Microsoft::Diagnostics::WerUploadTimesMetadata *v22[6]; // [rsp+A0h] [rbp-F8h] BYREF
  unsigned __int64 v23; // [rsp+D0h] [rbp-C8h]
  __int64 v24; // [rsp+D8h] [rbp-C0h]
  __int64 v25; // [rsp+E0h] [rbp-B8h]
  wil::details::in1diag3 *v26; // [rsp+E8h] [rbp-B0h]
  _BYTE v27[40]; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v28[40]; // [rsp+118h] [rbp-80h] BYREF
  __int64 v29; // [rsp+140h] [rbp-58h]
  __int128 v30; // [rsp+150h] [rbp-48h] BYREF
  __int128 v31; // [rsp+160h] [rbp-38h] BYREF
  int v32[4]; // [rsp+170h] [rbp-28h] BYREF
  int v33[4]; // [rsp+180h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v29 = -2LL;
  v1 = Microsoft::Diagnostics::Global::LifetimeManager();
  v18 = Microsoft::Diagnostics::LifetimeManager::GetUtcStartTickCount(v1) + 36000000;
  if ( v18 <= GetTickCount64() )
  {
    v2 = Microsoft::Diagnostics::Global::LifetimeManager();
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(v2);
    AllHiddenMetadata = Microsoft::Diagnostics::MetadataEngine::GetAllHiddenMetadata(MetadataEngine);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::find<std::wstring_view,std::less<void>,int>(
      AllHiddenMetadata,
      &v17,
      (__int64)&off_18033E330);
    v5 = Microsoft::Diagnostics::Global::LifetimeManager();
    v6 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(v5);
    v16 = Microsoft::Diagnostics::MetadataEngine::GetAllHiddenMetadata(v6);
    v19 = std::forward<unsigned long const &>(v16);
    v20 = v19;
    v21 = *(_QWORD *)std::forward<unsigned long const &>(v16);
    PrivacyDataType::PrivacyDataType((PrivacyDataType *)v22, v21);
    v22[1] = (Microsoft::Diagnostics::WerUploadTimesMetadata *)v22;
    if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
            &v17,
            v22) )
    {
      v22[2] = (Microsoft::Diagnostics::WerUploadTimesMetadata *)(v17 + 32);
      v22[3] = (Microsoft::Diagnostics::WerUploadTimesMetadata *)(v17 + 32);
      std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(v15, v17 + 64);
      std::static_pointer_cast<Microsoft::Diagnostics::WerUploadTimesMetadata,Microsoft::Diagnostics::Metadata>(
        v14,
        (__int64)v15);
      v22[4] = v14[0];
      v22[5] = v14[0];
      Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks(v14[0]);
      v23 = *(_QWORD *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Mysize(v27);
      if ( v23 < 2
        || (v24 = *(_QWORD *)std::queue<unsigned __int64>::front(v27),
            v25 = *(_QWORD *)std::queue<unsigned __int64>::back(v27),
            v25 - v24 < 1800000) )
      {
        std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v27);
        std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v14);
        std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v15);
      }
      else
      {
        v7 = Microsoft::Diagnostics::Global::LifetimeManager();
        AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(v7);
        Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks(AsimovUploadQueue);
        if ( (unsigned __int8)std::deque<unsigned __int64>::empty(v28) )
        {
          *(_QWORD *)v13 = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
          v12 = 0LL;
          v30 = *(_OWORD *)&off_180267D60;
          v31 = *(_OWORD *)&off_180267A70;
          Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, &v31, &v30, &v12);
          if ( Qword < 0 && Qword != -2147024894
            || v12 && v12 + 12096000000000LL > *(_QWORD *)v13 && v12 <= *(_QWORD *)v13 )
          {
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v28);
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v27);
            std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v14);
            std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v15);
          }
          else
          {
            *(_OWORD *)v32 = *(_OWORD *)&off_180267D60;
            *(_OWORD *)v33 = *(_OWORD *)&off_180267A70;
            v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v33, (int)v32, v13[0], 0);
            v11 = wil::verify_hresult<long>(v9);
            v26 = retaddr;
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                v26,
                691LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
                (const char *)(unsigned int)v11);
            Microsoft::Diagnostics::UtcWatchdog::ReportException(this, 0x87C52006, 0LL, retaddr);
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v28);
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v27);
            std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v14);
            std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v15);
          }
        }
        else
        {
          std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v28);
          std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v27);
          std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v14);
          std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v15);
        }
      }
    }
  }
}
