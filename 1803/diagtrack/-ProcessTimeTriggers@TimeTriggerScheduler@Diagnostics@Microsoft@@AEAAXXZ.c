/*
 * XREFs of ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011AC9C
 * Callers:
 *     ?TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18011B4A0 (-TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEA.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180092E84 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011B06C (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18016E5B8 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180172AE8 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180172B54 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::ProcessTimeTriggers(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  Microsoft::Diagnostics::TimeTriggerScheduler *v1; // r15
  const GUID *v2; // r8
  const GUID *v3; // r9
  Microsoft::Diagnostics::TimeTriggerInst **v4; // rbx
  __int64 *v5; // r13
  volatile signed __int32 *v6; // rsi
  Microsoft::Diagnostics::TimeTriggerInst *v7; // r14
  __int64 *v8; // rdi
  __int64 *v9; // r12
  std::_Ref_count_base *v10; // rcx
  Microsoft::Diagnostics::SettingsManager *v11; // rdi
  __int128 *v12; // rax
  __int64 *CachedGroupInfo; // rax
  __int64 *v14; // r12
  __int64 v15; // rdx
  std::_Ref_count_base *v16; // rcx
  volatile signed __int32 *v17; // rdi
  __int64 v19; // rax
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  char v22; // di
  const GUID *v23; // r8
  const GUID *v24; // r9
  int v26; // eax
  unsigned int v27; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::TimeTriggerInst *v29; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v30; // [rsp+50h] [rbp-B8h]
  unsigned int v31[2]; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::TimeTriggerScheduler *v32; // [rsp+60h] [rbp-A8h]
  Microsoft::Diagnostics::TimeTriggerInst *v33; // [rsp+68h] [rbp-A0h] BYREF
  std::_Ref_count_base *v34; // [rsp+70h] [rbp-98h]
  _Mtx_t v35; // [rsp+78h] [rbp-90h] BYREF
  char v36; // [rsp+80h] [rbp-88h]
  __int64 v37; // [rsp+88h] [rbp-80h]
  __int64 v38; // [rsp+90h] [rbp-78h] BYREF
  std::_Ref_count_base *v39; // [rsp+98h] [rbp-70h]
  __int64 v40; // [rsp+A0h] [rbp-68h]
  volatile signed __int32 *v41; // [rsp+A8h] [rbp-60h]
  _BYTE v42[32]; // [rsp+B0h] [rbp-58h] BYREF
  char v43[32]; // [rsp+D0h] [rbp-38h] BYREF
  char v44[16]; // [rsp+F0h] [rbp-18h] BYREF
  char pData[32]; // [rsp+100h] [rbp-8h] BYREF
  char v46[32]; // [rsp+120h] [rbp+18h] BYREF

  v37 = -2LL;
  v1 = this;
  v32 = this;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v35,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023355C, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v4 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)v1 + 11);
  v5 = (__int64 *)(v4 + 2);
  while ( v4 != *((Microsoft::Diagnostics::TimeTriggerInst ***)v1 + 12) )
  {
    v27 = -1;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(*v4, &v27, v31);
    if ( v27 )
    {
      v4 += 2;
      v5 += 2;
    }
    else
    {
      v6 = (volatile signed __int32 *)*(v5 - 1);
      if ( v6 )
      {
        _InterlockedIncrement(v6 + 2);
        v6 = (volatile signed __int32 *)*(v5 - 1);
      }
      v7 = *v4;
      v29 = *v4;
      v30 = v6;
      v8 = (__int64 *)*((_QWORD *)v1 + 12);
      v9 = v5;
      if ( v5 != v8 )
      {
        do
        {
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (__int64 *)((char *)v9 + (char *)v4 - (char *)v5),
            v9);
          v9 += 2;
        }
        while ( v9 != v8 );
        v1 = v32;
        v8 = (__int64 *)*((_QWORD *)v32 + 12);
      }
      v10 = (std::_Ref_count_base *)*(v8 - 1);
      if ( v10 )
      {
        std::_Ref_count_base::_Decref(v10);
        v8 = (__int64 *)*((_QWORD *)v1 + 12);
      }
      *((_QWORD *)v1 + 12) = v8 - 2;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      *((_FILETIME *)v7 + 4) = SystemTimeAsFileTime;
      Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(v7);
      v11 = xmmword_1802D67E0;
      v12 = (__int128 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::TimeTriggerInst *))(*(_QWORD *)v7 + 48LL))(v7);
      CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v11, &v38, v12);
      v14 = (__int64 *)((char *)v7 + 344);
      v15 = CachedGroupInfo[1];
      if ( v15 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
        v15 = CachedGroupInfo[1];
        v7 = v29;
      }
      *v14 = *CachedGroupInfo;
      v16 = (std::_Ref_count_base *)v14[1];
      v14[1] = v15;
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      if ( v39 )
        std::_Ref_count_base::_Decref(v39);
      v17 = (volatile signed __int32 *)v14[1];
      if ( v17 )
      {
        _InterlockedIncrement(v17 + 2);
        v17 = (volatile signed __int32 *)v14[1];
        v7 = v29;
      }
      v40 = *v14;
      v41 = v17;
      std::wstring::operator=((char *)v7 + 160, (unsigned __int64 *)(v40 + 80));
      if ( v17 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v17);
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
      {
        v19 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::TimeTriggerInst *, _BYTE *))(*(_QWORD *)v7 + 64LL))(
                v7,
                v42);
        if ( *(_QWORD *)(v19 + 24) >= 8uLL )
          v19 = *(_QWORD *)v19;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, (LPCWSTR)v19);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233511, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)v43);
        std::wstring::_Tidy_deallocate((__int64)v42);
      }
      if ( v6 )
      {
        _InterlockedIncrement(v6 + 2);
        v7 = v29;
      }
      v33 = v7;
      v34 = (std::_Ref_count_base *)v6;
      v22 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger(xmmword_1802D6808 + 104, &v33);
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
      if ( !v22 && (unsigned int)hProvider > 2 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802334CF, v23, v24, 2u, (EVENT_DATA_DESCRIPTOR *)v46);
      if ( v6 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
    }
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(v1);
  if ( v36 )
  {
    v26 = _Mtx_unlock(v35);
    if ( v26 )
      std::_Throw_C_error(v26);
  }
}
