/*
 * XREFs of ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180137380
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180060970 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800A7BCC (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BA780 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C53F0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x18024DC4C (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x18024DEB0 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x18024FB20 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180250134 (-erase@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x1802502CC (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Micro.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  std::_Mutex_base *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  unsigned __int16 *v7; // rbx
  __int64 v8; // r12
  __m128i *FullyQualifiedName; // rax
  unsigned int v10; // edx
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v11; // rbx
  unsigned __int16 *v12; // rbx
  __int64 v13; // r12
  __m128i v14; // xmm1
  unsigned int v15; // edx
  int v16; // r12d
  unsigned int v17; // edx
  unsigned __int64 v18; // r15
  std::_Mutex_base *v19; // rbx
  __int64 v20; // rdi
  ULONGLONG TickCount64; // rax
  _BYTE v22[8]; // [rsp+20h] [rbp-E0h] BYREF
  int v23; // [rsp+28h] [rbp-D8h]
  __m128i v24; // [rsp+30h] [rbp-D0h] BYREF
  std::_Mutex_base *v25; // [rsp+40h] [rbp-C0h]
  std::_Mutex_base *v26; // [rsp+48h] [rbp-B8h]
  __m128i v27; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  __m128i v31; // [rsp+78h] [rbp-88h] BYREF
  char *v32; // [rsp+88h] [rbp-78h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  __m128i v34; // [rsp+98h] [rbp-68h] BYREF
  __m128i v35; // [rsp+A8h] [rbp-58h] BYREF
  int v36; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v37; // [rsp+C0h] [rbp-40h]
  __m128i v38; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v39; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v40; // [rsp+E8h] [rbp-18h] BYREF
  int v41; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v42; // [rsp+100h] [rbp+0h]
  _BYTE v43[8]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v44; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v45[16]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v46; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v47[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v48[64]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]
  int v50; // [rsp+1A0h] [rbp+A0h] BYREF
  int v51; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v52; // [rsp+1B8h] [rbp+B8h] BYREF

  if ( *((_BYTE *)this + 336) )
  {
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v25 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                   + 48) )
    {
      v31.m128i_i64[0] = (__int64)L"data";
      v31.m128i_i64[1] = 4LL;
      v32 = (char *)a2 + 8;
      v33 = 0;
      JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v22, (__int64)&v32, &v31);
      if ( !v23 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v5 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
      v6 = *v5 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v5 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v6 = v5[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v6 )
      {
        v7 = (unsigned __int16 *)((char *)this + 64);
        v8 = *((_QWORD *)this + 10);
        if ( *((_QWORD *)this + 11) >= 8uLL )
          v7 = *(unsigned __int16 **)v7;
        FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v44);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(
               FullyQualifiedName->m128i_i64[0],
               _mm_srli_si128(*FullyQualifiedName, 8).m128i_i64[0],
               v7,
               v8) )
        {
          v34.m128i_i64[0] = (__int64)L"InstanceId";
          v34.m128i_i64[1] = 10LL;
          JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)&v27, (__int64)v22, &v34);
          if ( !v27.m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x58,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v27.m128i_i64[0] + 4LL * v27.m128i_u32[2], &v50) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x59,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v36 = v50;
          v35.m128i_i64[0] = (__int64)L"ProcessStartKey";
          v35.m128i_i64[1] = 15LL;
          v27 = *(__m128i *)JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v45, (__int64)v22, &v35);
          v10 = _mm_cvtsi128_si32(_mm_srli_si128(v27, 8));
          if ( !v10 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x5E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v27.m128i_i64[0] + 4LL * v10, &v28) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x5F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v37 = v28;
          v11 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v36);
          if ( v11 )
            *((_QWORD *)v11 + 1) = GetTickCount64();
        }
        else
        {
          v12 = (unsigned __int16 *)((char *)this + 96);
          v13 = *((_QWORD *)this + 14);
          if ( *((_QWORD *)this + 15) >= 8uLL )
            v12 = *(unsigned __int16 **)v12;
          v14 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v46);
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(
                 v14.m128i_i64[0],
                 _mm_srli_si128(v14, 8).m128i_i64[0],
                 v12,
                 v13) )
          {
            v38.m128i_i64[0] = (__int64)L"AppStateChange";
            v38.m128i_i64[1] = 14LL;
            JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)&v24, (__int64)v22, &v38);
            if ( !v24.m128i_i32[2] )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                    *(_QWORD *)v24.m128i_i64[0] + 4LL * v24.m128i_u32[2],
                    &v29) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            if ( (_DWORD)v29 == 3 )
            {
              v39.m128i_i64[0] = (__int64)L"InstanceId";
              v39.m128i_i64[1] = 10LL;
              v24 = *(__m128i *)JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v47, (__int64)v22, &v39);
              v15 = _mm_cvtsi128_si32(_mm_srli_si128(v24, 8));
              if ( !v15 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x75,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v24.m128i_i64[0] + 4LL * v15, &v51) )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x76,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              v16 = v51;
              v41 = v51;
              v40.m128i_i64[0] = (__int64)L"ProcessStartKey";
              v40.m128i_i64[1] = 15LL;
              v24 = *(__m128i *)JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v48, (__int64)v22, &v40);
              v17 = _mm_cvtsi128_si32(_mm_srli_si128(v24, 8));
              if ( !v17 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v24.m128i_i64[0] + 4LL * v17, &v30) )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              v18 = v30;
              v42 = v30;
              v19 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v26 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
              std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
                (char *)this + 432,
                &v52,
                &v41);
              if ( (v16 != -1 || v18 != -1LL) && v52 != *((_QWORD *)this + 55) )
              {
                v20 = v52 + 16;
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
                    v43,
                    v52);
                }
                v19 = v26;
                v4 = v25;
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
