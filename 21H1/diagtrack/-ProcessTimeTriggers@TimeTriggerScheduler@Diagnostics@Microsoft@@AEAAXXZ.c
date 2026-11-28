/*
 * XREFs of ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180133DAC
 * Callers:
 *     ?TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802016A0 (-TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEA.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180038B00 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005E234 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098CDC (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800AC33C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180126074 (-GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUProviderGroupInfo@Dia.c)
 *     ??$_Move_unchecked@PEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@PEAV10@00@Z @ 0x18013407C (--$_Move_unchecked@PEAV-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAV12@@std@@Y.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180230D78 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180230DF8 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::ProcessTimeTriggers(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  __int64 v2; // rbx
  volatile signed __int32 *v3; // rsi
  Microsoft::Diagnostics::TimeTriggerInst *v4; // r15
  std::_Ref_count_base *v5; // rcx
  Microsoft::Diagnostics::SettingsManager *v6; // rdi
  _OWORD *v7; // rax
  _QWORD *CachedGroupInfo; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  char v15; // di
  unsigned int v16; // [rsp+38h] [rbp-89h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-81h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-79h] BYREF
  __int64 v19; // [rsp+50h] [rbp-71h] BYREF
  Microsoft::Diagnostics::TimeTriggerInst *v20; // [rsp+58h] [rbp-69h] BYREF
  std::_Ref_count_base *v21; // [rsp+60h] [rbp-61h]
  __m128i v22; // [rsp+68h] [rbp-59h]
  Microsoft::Diagnostics::TimeTriggerInst *v23; // [rsp+78h] [rbp-49h]
  volatile signed __int32 *v24; // [rsp+80h] [rbp-41h]
  __int64 v25; // [rsp+88h] [rbp-39h] BYREF
  std::_Ref_count_base *v26; // [rsp+90h] [rbp-31h]
  __m128i v27; // [rsp+98h] [rbp-29h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-19h] BYREF
  std::_Ref_count_base *v29; // [rsp+B0h] [rbp-11h]
  _BYTE v30[16]; // [rsp+B8h] [rbp-9h] BYREF
  _BYTE v31[32]; // [rsp+C8h] [rbp+7h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v30,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032A186);
  v2 = *((_QWORD *)this + 11);
  while ( v2 != *((_QWORD *)this + 12) )
  {
    v16 = -1;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
      *(Microsoft::Diagnostics::TimeTriggerInst **)v2,
      &v16,
      &v18);
    if ( v16 )
    {
      v2 += 16LL;
    }
    else
    {
      v3 = *(volatile signed __int32 **)(v2 + 8);
      if ( v3 )
      {
        _InterlockedIncrement(v3 + 2);
        v3 = *(volatile signed __int32 **)(v2 + 8);
      }
      v4 = *(Microsoft::Diagnostics::TimeTriggerInst **)v2;
      v23 = *(Microsoft::Diagnostics::TimeTriggerInst **)v2;
      v24 = v3;
      std::_Move_unchecked<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst> *,std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst> *>(
        v2 + 16,
        *((_QWORD *)this + 12),
        v2);
      v5 = *(std::_Ref_count_base **)(*((_QWORD *)this + 12) - 8LL);
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
      *((_QWORD *)this + 12) -= 16LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      *((_FILETIME *)v4 + 32) = SystemTimeAsFileTime;
      Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(v4);
      v6 = qword_1803807D8;
      v7 = (_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::TimeTriggerInst *))(*(_QWORD *)v4 + 56LL))(v4);
      CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v6, &v25, v7);
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)v4 + 67, CachedGroupInfo);
      if ( v26 )
        std::_Ref_count_base::_Decref(v26);
      v9 = (_QWORD *)(*Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo((__int64)v4, &v28) + 80LL);
      v10 = v9[2];
      if ( v9[3] >= 8uLL )
        v9 = (_QWORD *)*v9;
      v22.m128i_i64[0] = (__int64)v9;
      v22.m128i_i64[1] = v10;
      v27 = v22;
      std::wstring::assign<std::wstring_view,void>((void **)v4 + 44, &v27);
      if ( v29 )
        std::_Ref_count_base::_Decref(v29);
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
      {
        v11 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::TimeTriggerInst *, _BYTE *))(*(_QWORD *)v4 + 64LL))(
                          v4,
                          v31);
        if ( v11[3] >= 8uLL )
          v11 = (_QWORD *)*v11;
        v19 = (__int64)v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (int)&CallbackContext,
          (int)&dword_18032A039,
          v12,
          v13,
          (const wchar_t **)&v19);
        std::wstring::_Tidy_deallocate((__int64)v31);
      }
      v14 = xmmword_180380800 + 104;
      if ( v3 )
        _InterlockedIncrement(v3 + 2);
      v20 = v4;
      v21 = (std::_Ref_count_base *)v3;
      v15 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v14, &v20);
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      if ( !v15 && *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_18032A084);
      if ( v3 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v3);
    }
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v30);
}
