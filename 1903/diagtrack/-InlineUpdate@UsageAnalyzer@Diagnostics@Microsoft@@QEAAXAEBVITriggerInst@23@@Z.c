/*
 * XREFs of ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802090B8
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4EB0 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7750 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x18020873C (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x180208A20 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x18020BE50 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18020D7D0 (-erase@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x18020DC8C (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Micro.c)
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
  char *v9; // r12
  __int64 v10; // rbx
  char **FullyQualifiedName; // rax
  int v12; // ecx
  char v13; // r14
  unsigned int v14; // edx
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v15; // rbx
  char *v16; // r12
  __int64 v17; // rbx
  char **v18; // rax
  unsigned int v19; // edx
  int v20; // r12d
  char v21; // al
  unsigned int v22; // edx
  __int64 v23; // r13
  struct _Mtx_internal_imp_t *v24; // rbx
  int v25; // eax
  __int64 v26; // r13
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
  unsigned __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v42[2]; // [rsp+88h] [rbp-78h] BYREF
  char *v43; // [rsp+98h] [rbp-68h] BYREF
  int v44; // [rsp+A0h] [rbp-60h]
  _QWORD v45[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v46[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v47[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v48[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v49[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v50; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  _BYTE v53[8]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v54; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v55[16]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v56; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v57[16]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v58[72]; // [rsp+158h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]
  __int64 v60; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _Mtx_internal_imp_t *v61; // [rsp+1C0h] [rbp+C0h]
  struct _Mtx_internal_imp_t *v62; // [rsp+1C8h] [rbp+C8h]

  v52 = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v61 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v5 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v5 )
      std::_Throw_C_error(v5);
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                   + 48) )
    {
      v6 = (char *)a2 + 8;
      v42[0] = L"data";
      v42[1] = 4LL;
      v43 = (char *)a2 + 8;
      v44 = 0;
      JsonBuilder::find<>((__int64)a2 + 8, (__int64)v31, (__int64)&v43, (__int64)v42);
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
        v9 = (char *)this + 64;
        if ( *((_QWORD *)this + 11) >= 8uLL )
          v9 = (char *)*((_QWORD *)this + 8);
        v10 = *((_QWORD *)this + 10);
        FullyQualifiedName = (char **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v54);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(
               *FullyQualifiedName,
               _mm_srli_si128(*(__m128i *)FullyQualifiedName, 8).m128i_i64[0],
               v9,
               v10) )
        {
          v35 = 0;
          v36 = 0LL;
          v45[0] = L"InstanceId";
          v45[1] = 10LL;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v34, (__int64)v31, (__int64)v45);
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
                 &v37)
            && (v12 = v37, v37 < 0x100000000LL) )
          {
            v13 = 0;
          }
          else
          {
            v12 = 0;
            v13 = 1;
          }
          if ( v13 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              89LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v35 = v12;
          v46[0] = L"ProcessStartKey";
          v46[1] = 15LL;
          v34 = *(__m128i *)JsonBuilder::find<>((__int64)v6, (__int64)v55, (__int64)v31, (__int64)v46);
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
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v34.m128i_i64[0] + 4LL * v14, &v38) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              95LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v36 = v38;
          v15 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v35);
          if ( v15 )
            *((_QWORD *)v15 + 1) = GetTickCount64();
        }
        else
        {
          v16 = (char *)this + 96;
          if ( *((_QWORD *)this + 15) >= 8uLL )
            v16 = (char *)*((_QWORD *)this + 12);
          v17 = *((_QWORD *)this + 14);
          v18 = (char **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v56);
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(
                 *v18,
                 _mm_srli_si128(*(__m128i *)v18, 8).m128i_i64[0],
                 v16,
                 v17) )
          {
            v47[0] = L"AppStateChange";
            v47[1] = 14LL;
            JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v33, (__int64)v31, (__int64)v47);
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
                    &v39) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                109LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            if ( (_DWORD)v39 == 3 )
            {
              v48[0] = L"InstanceId";
              v48[1] = 10LL;
              v33 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v57, (__int64)v31, (__int64)v48);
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
              if ( JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v33.m128i_i64[0] + 4LL * v19, &v40)
                && (v20 = v40, v40 < 0x100000000LL) )
              {
                v21 = 0;
              }
              else
              {
                v20 = 0;
                v21 = 1;
              }
              if ( v21 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  118LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              v50 = v20;
              v49[0] = L"ProcessStartKey";
              v49[1] = 15LL;
              v33 = *(__m128i *)JsonBuilder::find<>((__int64)v6, (__int64)v58, (__int64)v31, (__int64)v49);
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
              if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v33.m128i_i64[0] + 4LL * v22, &v41) )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  124LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              v23 = v41;
              v51 = v41;
              v24 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v62 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v25 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
              if ( v25 )
                std::_Throw_C_error(v25);
              std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
                (char *)this + 432,
                &v60,
                &v50);
              if ( (v20 != -1 || v23 != -1) && v60 != *((_QWORD *)this + 55) )
              {
                v26 = v60 + 16;
                v27 = *((_QWORD *)this + 24);
                TickCount64 = GetTickCount64();
                Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
                  (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v26 + 16),
                  v27 & 1,
                  TickCount64);
                *(_QWORD *)(v26 + 24) = 0LL;
                if ( *((_DWORD *)this + 206) )
                {
                  Microsoft::Diagnostics::UsageAnalyzer::AggregatePerProcessRecord((__int64 *)this + 72, v26);
                  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase(
                    (char *)this + 432,
                    v53,
                    v60);
                }
                v24 = v62;
                v4 = v61;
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
