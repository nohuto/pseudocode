/*
 * XREFs of ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801FF268
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1_K@Z @ 0x1801A69F8 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1801FE8CC (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1801FEBC0 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x180202058 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180203930 (-erase@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x180203CE0 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Micro.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  char *v6; // r15
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned __int16 *v9; // r12
  __int64 v10; // rbx
  __m128i *FullyQualifiedName; // rax
  int v12; // ecx
  char v13; // r14
  unsigned int v14; // edx
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v15; // rbx
  unsigned __int16 *v16; // r12
  __int64 v17; // rbx
  __m128i *v18; // rax
  unsigned int v19; // edx
  int v20; // r12d
  char v21; // al
  unsigned int v22; // edx
  __int64 v23; // r15
  struct _Mtx_internal_imp_t *v24; // rbx
  int v25; // eax
  __int64 v26; // rdi
  __int64 v27; // rbx
  ULONGLONG TickCount64; // rax
  int v29; // eax
  int v30; // eax
  _BYTE v31[8]; // [rsp+20h] [rbp-E0h] BYREF
  int v32; // [rsp+28h] [rbp-D8h]
  __m128i v33; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  int v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h]
  unsigned __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v42; // [rsp+88h] [rbp-78h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v44[2]; // [rsp+98h] [rbp-68h] BYREF
  char *v45; // [rsp+A8h] [rbp-58h] BYREF
  int v46; // [rsp+B0h] [rbp-50h]
  _QWORD v47[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v48[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v49[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v50[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v51[3]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v52[8]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v53; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v54[16]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v55; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v56[16]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v57[72]; // [rsp+158h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]
  __int64 v59; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _Mtx_internal_imp_t *v60; // [rsp+1C0h] [rbp+C0h]
  struct _Mtx_internal_imp_t *v61; // [rsp+1C8h] [rbp+C8h]

  v51[2] = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v60 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v5 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v5 )
      std::_Throw_C_error(v5);
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                   + 48) )
    {
      v6 = (char *)a2 + 8;
      v44[0] = L"data";
      v44[1] = 4LL;
      v45 = (char *)a2 + 8;
      v46 = 0;
      JsonBuilder::find<>((__int64)a2 + 8, (__int64)v31, (__int64)&v45, (__int64)v44);
      if ( !v32 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          79LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v7 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
      v8 = *v7 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v7 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v8 = v7[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v8 )
      {
        v9 = (unsigned __int16 *)((char *)this + 64);
        if ( *((_QWORD *)this + 11) >= 8uLL )
          v9 = (unsigned __int16 *)*((_QWORD *)this + 8);
        v10 = *((_QWORD *)this + 10);
        FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v53);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(
               FullyQualifiedName->m128i_i64[0],
               _mm_srli_si128(*FullyQualifiedName, 8).m128i_i64[0],
               v9,
               v10) )
        {
          v35 = 0;
          v36 = 0LL;
          v47[0] = L"InstanceId";
          v47[1] = 10LL;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v34, (__int64)v31, (__int64)v47);
          if ( !v34.m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              88LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( JsonImplementType<unsigned __int64>::ConvertTo(
                 *(_QWORD *)v34.m128i_i64[0] + 4LL * v34.m128i_u32[2],
                 &v39)
            && (v12 = v39, v39 < 0x100000000LL) )
          {
            v13 = 1;
          }
          else
          {
            v12 = 0;
            v13 = 0;
          }
          if ( !v13 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              89LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v35 = v12;
          v48[0] = L"ProcessStartKey";
          v48[1] = 15LL;
          v34 = *(__m128i *)JsonBuilder::find<>((__int64)v6, (__int64)v54, (__int64)v31, (__int64)v48);
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(v34, 8));
          if ( !v14 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              94LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v34.m128i_i64[0] + 4LL * v14, &v40) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              95LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v36 = v40;
          v15 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v35);
          if ( v15 )
            *((_QWORD *)v15 + 1) = GetTickCount64();
        }
        else
        {
          v16 = (unsigned __int16 *)((char *)this + 96);
          if ( *((_QWORD *)this + 15) >= 8uLL )
            v16 = (unsigned __int16 *)*((_QWORD *)this + 12);
          v17 = *((_QWORD *)this + 14);
          v18 = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v55);
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(
                 v18->m128i_i64[0],
                 _mm_srli_si128(*v18, 8).m128i_i64[0],
                 v16,
                 v17) )
          {
            v49[0] = L"AppStateChange";
            v49[1] = 14LL;
            JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v33, (__int64)v31, (__int64)v49);
            if ( !v33.m128i_i32[2] )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                108LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                    *(_QWORD *)v33.m128i_i64[0] + 4LL * v33.m128i_u32[2],
                    &v41) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                109LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            if ( (_DWORD)v41 == 3 )
            {
              v37 = 0;
              v38 = 0LL;
              v50[0] = L"InstanceId";
              v50[1] = 10LL;
              v33 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v56, (__int64)v31, (__int64)v50);
              v19 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
              if ( !v19 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  117LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v33.m128i_i64[0] + 4LL * v19, &v42)
                && (v20 = v42, v42 < 0x100000000LL) )
              {
                v21 = 1;
              }
              else
              {
                v20 = 0;
                v21 = 0;
              }
              if ( !v21 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  118LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              v37 = v20;
              v51[0] = L"ProcessStartKey";
              v51[1] = 15LL;
              v33 = *(__m128i *)JsonBuilder::find<>((__int64)v6, (__int64)v57, (__int64)v31, (__int64)v51);
              v22 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
              if ( !v22 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  123LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v33.m128i_i64[0] + 4LL * v22, &v43) )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  124LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              v23 = v43;
              v38 = v43;
              v24 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v61 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v25 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
              if ( v25 )
                std::_Throw_C_error(v25);
              std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
                (char *)this + 432,
                &v59,
                &v37);
              if ( (v20 != *(_DWORD *)&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey
                 || v23 != *(_QWORD *)&qword_1803412E8)
                && v59 != *((_QWORD *)this + 55) )
              {
                v26 = *((_QWORD *)this + 24);
                v27 = v59;
                TickCount64 = GetTickCount64();
                Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
                  (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v27 + 32),
                  v26 & 1,
                  TickCount64);
                *(_QWORD *)(v27 + 40) = 0LL;
                if ( *((_DWORD *)this + 206) )
                {
                  Microsoft::Diagnostics::UsageAnalyzer::AggregatePerProcessRecord((__int64 *)this + 72, v27 + 16);
                  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase(
                    (char *)this + 432,
                    v52,
                    v27);
                }
                v24 = v61;
                v4 = v60;
              }
              v29 = _Mtx_unlock(v24);
              if ( v29 )
                std::_Throw_C_error(v29);
            }
          }
        }
      }
    }
    v30 = _Mtx_unlock(v4);
    if ( v30 )
      std::_Throw_C_error(v30);
  }
}
