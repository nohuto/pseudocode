/*
 * XREFs of ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18011B3FC
 * Callers:
 *     ??RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ @ 0x18011B3DC (--RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004BA4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x1800A51E0 (-NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$_List_iterator@V-$_Li.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800A52B8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18011B5B0 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011BB08 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?clear@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXXZ @ 0x18011BD08 (-clear@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 *     ??$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$priority_queue@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@5@@std@@QEAAX$$QEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x18011BD74 (--$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$priority_queue@UUploadWorkDefinition@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AddWork(__int64 a1, char a2)
{
  std::_Mutex_base *v4; // rdi
  _CONTEXT *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _BYTE v9[8]; // [rsp+38h] [rbp-29h] BYREF
  std::_Mutex_base *v10; // [rsp+40h] [rbp-21h]
  char v11; // [rsp+48h] [rbp-19h]
  __int64 v12; // [rsp+50h] [rbp-11h] BYREF
  char v13; // [rsp+58h] [rbp-9h]
  char v14; // [rsp+59h] [rbp-8h]
  std::_Mutex_base *v15; // [rsp+60h] [rbp-1h]
  char v16; // [rsp+68h] [rbp+7h]
  _BYTE v17[8]; // [rsp+78h] [rbp+17h] BYREF
  _WORD v18[8]; // [rsp+80h] [rbp+1Fh] BYREF
  __m128i si128; // [rsp+90h] [rbp+2Fh]

  v4 = (std::_Mutex_base *)(a1 + 16);
  v15 = (std::_Mutex_base *)(a1 + 16);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 16));
  v16 = 1;
  v10 = (std::_Mutex_base *)(a1 + 96);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 96));
  v11 = 1;
  if ( Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown((Microsoft::Diagnostics::AsimovUploadQueue *)a1) )
  {
    std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 96));
    std::_Mutex_base::unlock(v4);
  }
  else
  {
    v5 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
    RtlCaptureContext(v5);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v12, 0x927C0u, 0, v5);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
    {
      v9[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v6,
        byte_18031FE4B,
        v7,
        v8,
        (__int64)v9);
    }
    v17[0] = a2;
    v17[1] = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v18[0] = 0;
    std::priority_queue<Microsoft::Diagnostics::UploadWorkDefinition>::emplace<Microsoft::Diagnostics::UploadWorkDefinition>(
      a1 + 336,
      v17);
    std::wstring::_Tidy_deallocate((__int64)v18);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>::clear(a1 + 392);
    Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue((Microsoft::Diagnostics::AsimovUploadQueue *)a1);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A60 + 1, 0LL, 0LL) && v13 )
      Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalEnd((__int64)*(&xmmword_180382A60 + 1), v12, v14);
    if ( v11 )
      std::_Mutex_base::unlock(v10);
    std::_Mutex_base::unlock(v15);
  }
}
