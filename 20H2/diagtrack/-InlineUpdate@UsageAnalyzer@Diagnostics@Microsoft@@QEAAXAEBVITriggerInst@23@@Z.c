/*
 * XREFs of ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180035D78
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180033BE0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009B790 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800AD180 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800C8C50 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800C9760 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800F43B0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x180250C3C (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x180250EA0 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x180252B18 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18025313C (-erase@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x1802532D4 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Micro.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  std::_Mutex_base *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // r12
  __m128i *FullyQualifiedName; // rax
  unsigned int v10; // edx
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v11; // rbx
  _QWORD *v12; // rbx
  __int64 v13; // r12
  __m128i v14; // xmm1
  unsigned int v15; // edx
  int v16; // r12d
  unsigned int v17; // edx
  __int64 v18; // r15
  std::_Mutex_base *v19; // rbx
  __int64 v20; // rdi
  ULONGLONG TickCount64; // rax
  int v22[4]; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v23; // [rsp+30h] [rbp-D0h] BYREF
  std::_Mutex_base *v24; // [rsp+40h] [rbp-C0h]
  std::_Mutex_base *v25; // [rsp+48h] [rbp-B8h]
  __m128i v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v30[2]; // [rsp+78h] [rbp-88h] BYREF
  char *v31; // [rsp+88h] [rbp-78h] BYREF
  int v32; // [rsp+90h] [rbp-70h]
  _QWORD v33[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v34[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v35; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h]
  _QWORD v37[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v38[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v39[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v40; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v41; // [rsp+100h] [rbp+0h]
  _BYTE v42[8]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v43[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v44[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v45[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v46[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v47[64]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]
  int v49; // [rsp+1A0h] [rbp+A0h] BYREF
  int v50; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v51; // [rsp+1B8h] [rbp+B8h] BYREF

  if ( *((_BYTE *)this + 336) )
  {
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v24 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                   + 48) )
    {
      v30[0] = L"data";
      v30[1] = 4LL;
      v31 = (char *)a2 + 8;
      v32 = 0;
      JsonBuilder::find<>((char *)a2 + 8, v22, &v31, v30);
      if ( !v22[2] )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
          (const char *)0x80070490LL,
          v22[0]);
        __debugbreak();
      }
      v5 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
      v6 = *v5 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v5 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v6 = v5[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v6 )
      {
        v7 = (_QWORD *)((char *)this + 64);
        v8 = *((_QWORD *)this + 10);
        if ( *((_QWORD *)this + 11) >= 8uLL )
          v7 = (_QWORD *)*v7;
        FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v43);
        if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                                FullyQualifiedName->m128i_i64[0],
                                _mm_srli_si128(*FullyQualifiedName, 8).m128i_u64[0],
                                v7,
                                v8) )
        {
          v33[0] = L"InstanceId";
          v33[1] = 10LL;
          JsonBuilder::find<>((char *)a2 + 8, &v26, v22, v33);
          if ( !v26.m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x58,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL,
              v22[0]);
            __debugbreak();
          }
          if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(
                                   *(_QWORD *)v26.m128i_i64[0] + 4LL * v26.m128i_u32[2],
                                   &v49) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x59,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL,
              v22[0]);
            __debugbreak();
          }
          v35 = v49;
          v34[0] = L"ProcessStartKey";
          v34[1] = 15LL;
          v26 = *(__m128i *)JsonBuilder::find<>((char *)a2 + 8, v44, v22, v34);
          v10 = _mm_cvtsi128_si32(_mm_srli_si128(v26, 8));
          if ( !v10 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x5E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL,
              v22[0]);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v26.m128i_i64[0] + 4LL * v10,
                                   &v27) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x5F,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL,
              v22[0]);
            __debugbreak();
          }
          v36 = v27;
          v11 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v35);
          if ( v11 )
            *((_QWORD *)v11 + 1) = GetTickCount64();
        }
        else
        {
          v12 = (_QWORD *)((char *)this + 96);
          v13 = *((_QWORD *)this + 14);
          if ( *((_QWORD *)this + 15) >= 8uLL )
            v12 = (_QWORD *)*v12;
          v14 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v45);
          if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                                  v14.m128i_i64[0],
                                  _mm_srli_si128(v14, 8).m128i_u64[0],
                                  v12,
                                  v13) )
          {
            v37[0] = L"AppStateChange";
            v37[1] = 14LL;
            JsonBuilder::find<>((char *)a2 + 8, &v23, v22, v37);
            if ( !v23.m128i_i32[2] )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6C,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x80070490LL,
                v22[0]);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v23.m128i_i64[0] + 4LL * v23.m128i_u32[2],
                                     &v28) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x8007070CLL,
                v22[0]);
              __debugbreak();
            }
            if ( v28 == 3 )
            {
              v38[0] = L"InstanceId";
              v38[1] = 10LL;
              v23 = *(__m128i *)JsonBuilder::find<>((char *)a2 + 8, v46, v22, v38);
              v15 = _mm_cvtsi128_si32(_mm_srli_si128(v23, 8));
              if ( !v15 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x75,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL,
                  v22[0]);
                __debugbreak();
              }
              if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v23.m128i_i64[0] + 4LL * v15, &v50) )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x76,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL,
                  v22[0]);
                __debugbreak();
              }
              v16 = v50;
              v40 = v50;
              v39[0] = L"ProcessStartKey";
              v39[1] = 15LL;
              v23 = *(__m128i *)JsonBuilder::find<>((char *)a2 + 8, v47, v22, v39);
              v17 = _mm_cvtsi128_si32(_mm_srli_si128(v23, 8));
              if ( !v17 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7B,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL,
                  v22[0]);
                __debugbreak();
              }
              if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                       *(_QWORD *)v23.m128i_i64[0] + 4LL * v17,
                                       &v29) )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7C,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL,
                  v22[0]);
                __debugbreak();
              }
              v18 = v29;
              v41 = v29;
              v19 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v25 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
              std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
                (char *)this + 432,
                &v51,
                &v40);
              if ( (v16 != -1 || v18 != -1) && v51 != *((_QWORD *)this + 55) )
              {
                v20 = v51 + 16;
                TickCount64 = GetTickCount64();
                Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
                  (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v20 + 16),
                  *((_QWORD *)this + 24) & 1,
                  TickCount64);
                *(_QWORD *)(v20 + 24) = 0LL;
                if ( *((_DWORD *)this + 206) )
                {
                  Microsoft::Diagnostics::UsageAnalyzer::AggregatePerProcessRecord((char *)this + 576, v20);
                  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase(
                    (char *)this + 432,
                    v42,
                    v51);
                }
                v19 = v25;
                v4 = v24;
              }
              std::_Mutex_base::unlock(v19);
            }
          }
        }
      }
    }
    std::_Mutex_base::unlock(v4);
  }
}
