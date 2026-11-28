/*
 * XREFs of ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18006C5B4
 * Callers:
 *     ??RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ @ 0x18006C474 (--RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180069D30 (--$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Di.c)
 *     ??$push_heap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@0@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18006AECC (--$push_heap@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UUploadWorkDefinition@Diagnosti.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C010 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006D3B0 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18006D58C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?clear@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXXZ @ 0x18006EED0 (-clear@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AddWork(__int64 a1, char a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __m128i si128; // xmm1
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  char v11; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v12[7]; // [rsp+39h] [rbp-28h] BYREF
  _Mtx_t v13; // [rsp+40h] [rbp-21h] BYREF
  char v14; // [rsp+48h] [rbp-19h]
  _Mtx_t v15; // [rsp+50h] [rbp-11h] BYREF
  char v16; // [rsp+58h] [rbp-9h]
  __int64 v17; // [rsp+60h] [rbp-1h]
  _BYTE pData[8]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v19; // [rsp+70h] [rbp+Fh] BYREF
  __m128i v20; // [rsp+80h] [rbp+1Fh]
  __int64 v21; // [rsp+90h] [rbp+2Fh]

  v17 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)(a1 + 96));
  if ( !Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown((Microsoft::Diagnostics::AsimovUploadQueue *)a1) )
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v12,
      0x927C0u);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v11 = a2;
      v20.m128i_i64[1] = (__int64)&v11;
      v21 = 1LL;
      TlgWrite(v4, &unk_1802AB7B9, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pData[0] = a2;
    pData[1] = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v20 = si128;
    LOWORD(v19) = 0;
    v8 = *(_QWORD *)(a1 + 344);
    if ( *(_QWORD *)(a1 + 352) == v8 )
    {
      std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioPathTuple>(
        (char **)(a1 + 336),
        (char *)v8,
        (__int64)pData);
    }
    else
    {
      *(_BYTE *)v8 = a2;
      *(_BYTE *)(v8 + 1) = 0;
      *(_OWORD *)(v8 + 8) = v19;
      *(__m128i *)(v8 + 24) = si128;
      v20 = si128;
      LOWORD(v19) = 0;
      *(_QWORD *)(a1 + 344) += 40LL;
    }
    std::push_heap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::UploadWorkDefinition>>>,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      *(_QWORD *)(a1 + 336),
      *(_QWORD *)(a1 + 344));
    std::wstring::_Tidy_deallocate((__int64)&v19);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::clear(a1 + 392);
    Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue((Microsoft::Diagnostics::AsimovUploadQueue *)a1);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v12);
  }
  if ( v14 )
  {
    v9 = _Mtx_unlock(v13);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  if ( v16 )
  {
    v10 = _Mtx_unlock(v15);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
}
