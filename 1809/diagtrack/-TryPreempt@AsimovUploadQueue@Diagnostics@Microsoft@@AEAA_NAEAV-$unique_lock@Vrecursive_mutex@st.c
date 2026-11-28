/*
 * XREFs of ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18006DAD4
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18006D58C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800143A0 (--1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180069D30 (--$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Di.c)
 *     ??$push_heap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@0@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18006AECC (--$push_heap@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UUploadWorkDefinition@Diagnosti.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18006B85C (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18006F298 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18006F2FC (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  char v5; // di
  void *v6; // rdx
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // r15
  void *v11; // rdx
  wil::details *v12; // rcx
  __m128i si128; // xmm1
  __int64 v14; // rdx
  const GUID *v15; // r8
  const GUID *v16; // r9
  char v17; // r10
  char v19; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v20[7]; // [rsp+39h] [rbp-88h] BYREF
  __int64 v21; // [rsp+40h] [rbp-81h]
  __int64 v22; // [rsp+48h] [rbp-79h]
  char v23; // [rsp+50h] [rbp-71h]
  _BYTE v24[8]; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v25[32]; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v26[8]; // [rsp+80h] [rbp-41h] BYREF
  _BYTE v27[32]; // [rsp+88h] [rbp-39h] BYREF
  _BYTE pData[8]; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-11h] BYREF
  __m128i v30; // [rsp+C0h] [rbp-1h]
  __int64 v31; // [rsp+D0h] [rbp+Fh]
  char *v32; // [rsp+D8h] [rbp+17h]
  __int64 v33; // [rsp+E0h] [rbp+1Fh]

  v21 = -2LL;
  v4 = a1 + 336;
  Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
    (Microsoft::Diagnostics::UploadWorkDefinition *)v26,
    *(const struct Microsoft::Diagnostics::UploadWorkDefinition **)(a1 + 336));
  Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
    (Microsoft::Diagnostics::UploadWorkDefinition *)v24,
    *(const struct Microsoft::Diagnostics::UploadWorkDefinition **)(a1 + 368));
  if ( v24[0] >= v26[0] )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v20[0] = (_BYTE)v16;
      v30.m128i_i64[1] = (__int64)v20;
      v31 = 1LL;
      v19 = v17;
      v32 = &v19;
      v33 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB5D0, v15, v16, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = 0;
  }
  else
  {
    v5 = 1;
    *(_BYTE *)(a1 + 384) = 1;
    std::unique_lock<std::recursive_mutex>::unlock(a2);
    v22 = a1;
    v23 = 1;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v19 = v24[0];
      v30.m128i_i64[1] = (__int64)&v19;
      v31 = 1LL;
      v20[0] = v26[0];
      v32 = v20;
      v33 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB643, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v9 = *(_QWORD *)(a1 + 368);
    *(_WORD *)(v9 + 40) = 2;
    wil::details::SetEvent(*(wil::details **)(v9 + 48), v6);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      a1 + 376,
      0LL);
    v10 = *(_QWORD **)(a1 + 368);
    *(_QWORD *)(a1 + 368) = 0LL;
    if ( v10 )
    {
      Microsoft::Diagnostics::AsimovUploadWorkItem::Stats::~Stats((Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *)(v10 + 9));
      v12 = (wil::details *)v10[6];
      if ( v12 )
        wil::details::CloseHandle(v12, v11);
      std::wstring::_Tidy_deallocate((__int64)(v10 + 1));
      operator delete(v10, (const struct std::nothrow_t *)0x88);
    }
    pData[0] = v24[0];
    pData[1] = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v30 = si128;
    LOWORD(v29) = 0;
    v14 = *(_QWORD *)(v4 + 8);
    if ( *(_QWORD *)(v4 + 16) == v14 )
    {
      std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioPathTuple>(
        (char **)v4,
        (char *)v14,
        (__int64)pData);
    }
    else
    {
      *(_BYTE *)v14 = v24[0];
      *(_BYTE *)(v14 + 1) = 0;
      *(_OWORD *)(v14 + 8) = v29;
      *(__m128i *)(v14 + 24) = si128;
      v30 = si128;
      LOWORD(v29) = 0;
      *(_QWORD *)(v4 + 8) += 40LL;
    }
    std::push_heap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::UploadWorkDefinition>>>,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      *(_QWORD *)v4,
      *(_QWORD *)(v4 + 8));
    std::wstring::_Tidy_deallocate((__int64)&v29);
    *(_BYTE *)(a1 + 384) = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v27);
  return v5;
}
