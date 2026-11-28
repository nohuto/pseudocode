/*
 * XREFs of ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180029E10
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B5758 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@Vsz_wstring_view@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBVsz_wstring_view@@@Z @ 0x180027A80 (--$find@Vsz_wstring_view@@U-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_tra.c)
 *     ??$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180027CDC (--$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA-AV-$.c)
 *     ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028054 (--0-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180028314 (--1-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180028354 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x18002A5D4 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 *     ?back@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18002CAC0 (-back@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180030198 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180030394 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x180037974 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x180038BC8 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003DA9C (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180042B64 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800451AC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180049470 (--1-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18004B0B4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x18004B298 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?_Mysize@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x18004CE28 (-_Mysize@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 *     ?empty@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x18004D1D8 (-empty@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBA_NXZ.c)
 *     ?front@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18004D3C0 (-front@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ?GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800B5084 (-GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetAllHiddenMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@@std@@XZ @ 0x1800B8D68 (-GetAllHiddenMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBV-$map@V-$basic_string@_WU-$c.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800FF714 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801E2194 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(Microsoft::Diagnostics::UtcWatchdog *this)
{
  unsigned int v1; // eax
  HANDLE CurrentThread; // rax
  int Qword; // [rsp+34h] [rbp-6C4h]
  int v4; // [rsp+38h] [rbp-6C0h]
  unsigned __int64 v5; // [rsp+40h] [rbp-6B8h] BYREF
  int v6[2]; // [rsp+48h] [rbp-6B0h]
  Microsoft::Diagnostics::WerUploadTimesMetadata *v7[2]; // [rsp+50h] [rbp-6A8h] BYREF
  _QWORD v8[2]; // [rsp+60h] [rbp-698h] BYREF
  unsigned __int64 *v9; // [rsp+70h] [rbp-688h]
  __int64 v10; // [rsp+78h] [rbp-680h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v11; // [rsp+80h] [rbp-678h]
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // [rsp+88h] [rbp-670h]
  __int64 AllHiddenMetadata; // [rsp+90h] [rbp-668h]
  Microsoft::Diagnostics::LifetimeManager *v14; // [rsp+98h] [rbp-660h]
  struct Microsoft::Diagnostics::MetadataEngine *v15; // [rsp+A0h] [rbp-658h]
  __int64 v16; // [rsp+A8h] [rbp-650h]
  unsigned __int64 *v17; // [rsp+B0h] [rbp-648h]
  unsigned __int64 v18; // [rsp+B8h] [rbp-640h]
  Microsoft::Diagnostics::WerUploadTimesMetadata *v19[7]; // [rsp+C0h] [rbp-638h] BYREF
  unsigned __int64 v20; // [rsp+F8h] [rbp-600h]
  __int64 v21; // [rsp+100h] [rbp-5F8h]
  __int64 v22; // [rsp+108h] [rbp-5F0h]
  Microsoft::Diagnostics::LifetimeManager *v23; // [rsp+110h] [rbp-5E8h]
  Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // [rsp+118h] [rbp-5E0h]
  wil::details::in1diag3 *v25; // [rsp+120h] [rbp-5D8h]
  void *v26; // [rsp+128h] [rbp-5D0h]
  Microsoft::Diagnostics::LifetimeManager *v27; // [rsp+130h] [rbp-5C8h]
  ULONGLONG v28; // [rsp+138h] [rbp-5C0h]
  _BYTE v29[40]; // [rsp+140h] [rbp-5B8h] BYREF
  _BYTE v30[40]; // [rsp+168h] [rbp-590h] BYREF
  __int128 v31; // [rsp+190h] [rbp-568h]
  __int128 v32; // [rsp+1A0h] [rbp-558h]
  __int128 v33; // [rsp+1B0h] [rbp-548h] BYREF
  _OWORD v34[3]; // [rsp+1C0h] [rbp-538h] BYREF
  int v35[4]; // [rsp+1F0h] [rbp-508h] BYREF
  int v36[4]; // [rsp+200h] [rbp-4F8h] BYREF
  __int64 v37; // [rsp+210h] [rbp-4E8h]
  _CONTEXT ContextRecord; // [rsp+220h] [rbp-4D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6F8h] [rbp+0h]

  v37 = -2LL;
  v27 = Microsoft::Diagnostics::Global::LifetimeManager();
  v28 = Microsoft::Diagnostics::LifetimeManager::GetUtcStartTickCount(v27) + 36000000;
  if ( v28 <= GetTickCount64() )
  {
    v11 = Microsoft::Diagnostics::Global::LifetimeManager();
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(v11);
    AllHiddenMetadata = Microsoft::Diagnostics::MetadataEngine::GetAllHiddenMetadata(MetadataEngine);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::find<sz_wstring_view,std::less<void>,int>(
      AllHiddenMetadata,
      &v10,
      (__int128 *)&off_180291430);
    v14 = Microsoft::Diagnostics::Global::LifetimeManager();
    v15 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(v14);
    v16 = Microsoft::Diagnostics::MetadataEngine::GetAllHiddenMetadata(v15);
    v9 = (unsigned __int64 *)std::forward<unsigned long const &>(v16);
    v17 = v9;
    v18 = *v9;
    PrivacyDataType::PrivacyDataType((PrivacyDataType *)v19, v18);
    v19[1] = (Microsoft::Diagnostics::WerUploadTimesMetadata *)v19;
    if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
            &v10,
            v19) )
    {
      v19[2] = (Microsoft::Diagnostics::WerUploadTimesMetadata *)(v10 + 32);
      v19[3] = (Microsoft::Diagnostics::WerUploadTimesMetadata *)(v10 + 32);
      std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(v8, v10 + 64);
      std::static_pointer_cast<Microsoft::Diagnostics::WerUploadTimesMetadata,Microsoft::Diagnostics::Metadata>(
        v7,
        (__int64)v8);
      v19[4] = v7[0];
      v19[5] = v7[0];
      v19[6] = v7[0];
      Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks(v7[0]);
      v20 = *(_QWORD *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Mysize(v29);
      if ( v20 < 2
        || (v21 = *(_QWORD *)std::queue<unsigned __int64>::front(v29),
            v22 = *(_QWORD *)std::queue<unsigned __int64>::back(v29),
            v22 - v21 < 1800000) )
      {
        std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v29);
        std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v7);
        std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v8);
      }
      else
      {
        v23 = Microsoft::Diagnostics::Global::LifetimeManager();
        AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(v23);
        Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks(AsimovUploadQueue);
        if ( (unsigned __int8)std::queue<unsigned __int64>::empty(v30) )
        {
          *(_QWORD *)v6 = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
          v5 = 0LL;
          v31 = *(_OWORD *)&off_180292B88;
          v33 = *(_OWORD *)&off_180292B88;
          v32 = *(_OWORD *)&off_180292B78;
          v34[0] = *(_OWORD *)&off_180292B78;
          Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, v34, &v33, &v5);
          if ( Qword < 0 && Qword != -2147024894 || v5 && v5 + 12096000000000LL > *(_QWORD *)v6 && v5 <= *(_QWORD *)v6 )
          {
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v30);
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v29);
            std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v7);
            std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v8);
          }
          else
          {
            v34[1] = *(_OWORD *)&off_180292B88;
            *(_OWORD *)v35 = *(_OWORD *)&off_180292B88;
            v34[2] = *(_OWORD *)&off_180292B78;
            *(_OWORD *)v36 = *(_OWORD *)&off_180292B78;
            v1 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v36, (int)v35, v6[0], 0);
            v4 = wil::verify_hresult<long>(v1);
            v25 = retaddr;
            if ( v4 < 0 )
              wil::details::in1diag3::_Log_Hr(
                v25,
                684LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
                (const char *)(unsigned int)v4);
            memset(&ContextRecord, 0, sizeof(ContextRecord));
            RtlCaptureContext(&ContextRecord);
            v26 = retaddr;
            CurrentThread = GetCurrentThread();
            Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(this, 0x87C52006, CurrentThread, &ContextRecord, v26);
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v30);
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v29);
            std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v7);
            std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v8);
          }
        }
        else
        {
          std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v30);
          std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v29);
          std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v7);
          std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v8);
        }
      }
    }
  }
}
