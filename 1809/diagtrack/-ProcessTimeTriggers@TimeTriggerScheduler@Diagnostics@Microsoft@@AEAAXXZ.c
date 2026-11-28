/*
 * XREFs of ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015DEDC
 * Callers:
 *     ?TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18015E6C0 (-TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800AD84C (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015E294 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C237C (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x1801C7130 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C71A0 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::ProcessTimeTriggers(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  Microsoft::Diagnostics::TimeTriggerScheduler *v1; // r13
  const GUID *v2; // r8
  const GUID *v3; // r9
  Microsoft::Diagnostics::TimeTriggerInst **v4; // rbx
  __int64 *v5; // r15
  volatile signed __int32 *v6; // rsi
  Microsoft::Diagnostics::TimeTriggerInst *v7; // r14
  __int64 *v8; // rdi
  __int64 *v9; // r13
  std::_Ref_count_base *v10; // rcx
  Microsoft::Diagnostics::SettingsManager *v11; // rdi
  __int128 *v12; // rax
  __int64 *CachedGroupInfo; // rax
  __int64 *v14; // r12
  __int64 v15; // rdx
  std::_Ref_count_base *v16; // rcx
  volatile signed __int32 *v17; // rdi
  const void *v18; // rdx
  __int64 v19; // rax
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  char v22; // di
  const GUID *v23; // r8
  const GUID *v24; // r9
  int v25; // eax
  unsigned int v26; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::TimeTriggerInst *v28; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v29; // [rsp+50h] [rbp-B8h]
  unsigned int v30[4]; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::TimeTriggerScheduler *v31; // [rsp+68h] [rbp-A0h]
  Microsoft::Diagnostics::TimeTriggerInst *v32; // [rsp+70h] [rbp-98h] BYREF
  std::_Ref_count_base *v33; // [rsp+78h] [rbp-90h]
  _Mtx_t v34; // [rsp+80h] [rbp-88h] BYREF
  char v35; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  __int64 v37; // [rsp+98h] [rbp-70h] BYREF
  std::_Ref_count_base *v38; // [rsp+A0h] [rbp-68h]
  _QWORD *v39; // [rsp+A8h] [rbp-60h]
  volatile signed __int32 *v40; // [rsp+B0h] [rbp-58h]
  _BYTE v41[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v42[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v43[16]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE pData[32]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v45[32]; // [rsp+128h] [rbp+20h] BYREF

  v36 = -2LL;
  v1 = this;
  v31 = this;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v34,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B541F, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v4 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)v1 + 11);
  v5 = (__int64 *)(v4 + 2);
  while ( v4 != *((Microsoft::Diagnostics::TimeTriggerInst ***)v1 + 12) )
  {
    v26 = -1;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(*v4, &v26, v30);
    if ( v26 )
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
      v28 = *v4;
      v29 = v6;
      v8 = v5;
      if ( v5 != *((__int64 **)v1 + 12) )
      {
        v9 = (__int64 *)*((_QWORD *)v1 + 12);
        do
        {
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (__int64 *)((char *)v8 + (char *)v4 - (char *)v5),
            v8);
          v8 += 2;
        }
        while ( v8 != v9 );
        v1 = v31;
      }
      v10 = *(std::_Ref_count_base **)(*((_QWORD *)v1 + 12) - 8LL);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      *((_QWORD *)v1 + 12) -= 16LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      *((_FILETIME *)v7 + 4) = SystemTimeAsFileTime;
      Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(v7);
      v11 = xmmword_180344F40;
      v12 = (__int128 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::TimeTriggerInst *))(*(_QWORD *)v7 + 56LL))(v7);
      CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v11, &v37, v12);
      v14 = (__int64 *)((char *)v7 + 344);
      v15 = CachedGroupInfo[1];
      if ( v15 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
        v15 = CachedGroupInfo[1];
        v7 = v28;
      }
      *v14 = *CachedGroupInfo;
      v16 = (std::_Ref_count_base *)v14[1];
      v14[1] = v15;
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      if ( v38 )
        std::_Ref_count_base::_Decref(v38);
      v17 = (volatile signed __int32 *)v14[1];
      if ( v17 )
      {
        _InterlockedIncrement(v17 + 2);
        v17 = (volatile signed __int32 *)v14[1];
        v7 = v28;
      }
      v39 = (_QWORD *)*v14;
      v40 = v17;
      v18 = v39 + 10;
      if ( v39[13] >= 8uLL )
        v18 = (const void *)v39[10];
      std::wstring::assign((char *)v7 + 160, v18, v39[12]);
      if ( v17 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v17);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
      {
        v19 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::TimeTriggerInst *, _BYTE *))(*(_QWORD *)v7 + 64LL))(
                v7,
                v41);
        if ( *(_QWORD *)(v19 + 24) >= 8uLL )
          v19 = *(_QWORD *)v19;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, (LPCWSTR)v19);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B5347, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)v42);
        std::wstring::_Tidy_deallocate((__int64)v41);
      }
      if ( v6 )
      {
        _InterlockedIncrement(v6 + 2);
        v7 = v28;
      }
      v32 = v7;
      v33 = (std::_Ref_count_base *)v6;
      v22 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger(qword_180344F68 + 104, &v32);
      if ( v33 )
        std::_Ref_count_base::_Decref(v33);
      if ( !v22 && hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B5305, v23, v24, 2u, (EVENT_DATA_DESCRIPTOR *)v45);
      if ( v6 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
    }
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(v1);
  if ( v35 )
  {
    v25 = _Mtx_unlock(v34);
    if ( v25 )
      std::_Throw_C_error(v25);
  }
}
