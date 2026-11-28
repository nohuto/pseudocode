/*
 * XREFs of ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801A3E20
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180154D10 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800D1B60 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801944F4 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1801A3654 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A3758 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x1801A60A8 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801A7968 (-erase@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x1801A8788 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Micro.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 *FullyQualifiedName; // rax
  unsigned __int16 *v10; // r8
  __int64 v11; // rcx
  int v12; // ecx
  char v13; // r14
  unsigned int v14; // edx
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v15; // rbx
  __int64 *v16; // rax
  unsigned __int16 *v17; // r8
  __int64 v18; // rcx
  unsigned int v19; // edx
  int v20; // r15d
  char v21; // al
  unsigned int v22; // edx
  __int64 v23; // r12
  struct _Mtx_internal_imp_t *v24; // rbx
  int v25; // eax
  bool v26; // al
  __int64 v27; // rdi
  __int64 v28; // rbx
  ULONGLONG TickCount64; // rax
  const GUID *v30; // r8
  const GUID *v31; // r9
  int v32; // eax
  int v33; // eax
  _BYTE v34[8]; // [rsp+20h] [rbp-E0h] BYREF
  int v35; // [rsp+28h] [rbp-D8h]
  __m128i v36; // [rsp+30h] [rbp-D0h] BYREF
  struct _Mtx_internal_imp_t *v37; // [rsp+40h] [rbp-C0h]
  __m128i v38; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h]
  int v41; // [rsp+68h] [rbp-98h] BYREF
  __int64 v42; // [rsp+70h] [rbp-90h]
  unsigned __int64 v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v48[2]; // [rsp+A0h] [rbp-60h] BYREF
  char *v49; // [rsp+B0h] [rbp-50h] BYREF
  int v50; // [rsp+B8h] [rbp-48h]
  _QWORD v51[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v52[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v53[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v54[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v55[3]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v56[8]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v57[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v58[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v59[64]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  char v61; // [rsp+190h] [rbp+90h] BYREF
  __int64 v62; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _Mtx_internal_imp_t *v63; // [rsp+1A8h] [rbp+A8h]

  v55[2] = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v63 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v5 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v5 )
      std::_Throw_C_error(v5);
    v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 40LL))(a2);
    if ( !*(_BYTE *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 32LL))(v6, &v61) )
    {
      v48[0] = L"data";
      v48[1] = 4LL;
      v49 = (char *)a2 + 8;
      v50 = 0;
      JsonBuilder::find<>((__int64)a2 + 8, (__int64)v34, (__int64)&v49, (__int64)v48);
      if ( !v35 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          79LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v7 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
      v8 = *v7 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v7 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v8 = v7[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v8 )
      {
        FullyQualifiedName = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
        v10 = (unsigned __int16 *)((char *)this + 64);
        if ( *((_QWORD *)this + 11) >= 8uLL )
          v10 = (unsigned __int16 *)*((_QWORD *)this + 8);
        v11 = (__int64)FullyQualifiedName;
        if ( (unsigned __int64)FullyQualifiedName[3] >= 8 )
          v11 = *FullyQualifiedName;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(
               v11,
               FullyQualifiedName[2],
               v10,
               *((_QWORD *)this + 10)) )
        {
          v39 = 0;
          v40 = 0LL;
          v51[0] = L"InstanceId";
          v51[1] = 10LL;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v38, (__int64)v34, (__int64)v51);
          if ( !v38.m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              88LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( JsonImplementType<unsigned __int64>::ConvertTo(
                 *(_QWORD *)v38.m128i_i64[0] + 4LL * v38.m128i_u32[2],
                 &v43)
            && (v12 = v43, v43 < 0x100000000LL) )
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
          v39 = v12;
          v52[0] = L"ProcessStartKey";
          v52[1] = 15LL;
          v38 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v57, (__int64)v34, (__int64)v52);
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(v38, 8));
          if ( !v14 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              94LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v38.m128i_i64[0] + 4LL * v14, &v44) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              95LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v40 = v44;
          v15 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v39);
          if ( v15 )
            *((_QWORD *)v15 + 1) = GetTickCount64();
        }
        else
        {
          v16 = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
          v17 = (unsigned __int16 *)((char *)this + 96);
          if ( *((_QWORD *)this + 15) >= 8uLL )
            v17 = (unsigned __int16 *)*((_QWORD *)this + 12);
          v18 = (__int64)v16;
          if ( (unsigned __int64)v16[3] >= 8 )
            v18 = *v16;
          if ( std::_Traits_equal<std::char_traits<unsigned short>>(v18, v16[2], v17, *((_QWORD *)this + 14)) )
          {
            v53[0] = L"AppStateChange";
            v53[1] = 14LL;
            JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v36, (__int64)v34, (__int64)v53);
            if ( !v36.m128i_i32[2] )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                108LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                    *(_QWORD *)v36.m128i_i64[0] + 4LL * v36.m128i_u32[2],
                    &v45) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                109LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            if ( (_DWORD)v45 == 3 )
            {
              v41 = 0;
              v42 = 0LL;
              v54[0] = L"InstanceId";
              v54[1] = 10LL;
              v36 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v58, (__int64)v34, (__int64)v54);
              v19 = _mm_cvtsi128_si32(_mm_srli_si128(v36, 8));
              if ( !v19 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  117LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v36.m128i_i64[0] + 4LL * v19, &v46)
                && (v20 = v46, v46 < 0x100000000LL) )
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
              v41 = v20;
              v55[0] = L"ProcessStartKey";
              v55[1] = 15LL;
              v36 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v59, (__int64)v34, (__int64)v55);
              v22 = _mm_cvtsi128_si32(_mm_srli_si128(v36, 8));
              if ( !v22 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  123LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v36.m128i_i64[0] + 4LL * v22, &v47) )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  124LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              v23 = v47;
              v42 = v47;
              v24 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v37 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v25 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
              if ( v25 )
                std::_Throw_C_error(v25);
              std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
                (char *)this + 432,
                &v62,
                &v41);
              v26 = v20 != *(_DWORD *)&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey
                 || v23 != *(_QWORD *)&qword_1802D3E08;
              if ( v26 && v62 != *((_QWORD *)this + 55) )
              {
                v27 = *((_QWORD *)this + 24);
                v28 = v62;
                TickCount64 = GetTickCount64();
                Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
                  (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v28 + 32),
                  v27 & 1,
                  TickCount64);
                *(_QWORD *)(v28 + 40) = 0LL;
                if ( *((_DWORD *)this + 206) )
                {
                  Microsoft::Diagnostics::UsageAnalyzer::AggregatePerProcessRecord(
                    (__int64 *)this + 72,
                    v28 + 16,
                    v30,
                    v31);
                  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase(
                    (char *)this + 432,
                    v56,
                    v28);
                }
                v24 = v37;
                v4 = v63;
              }
              v32 = _Mtx_unlock(v24);
              if ( v32 )
                std::_Throw_C_error(v32);
            }
          }
        }
      }
    }
    v33 = _Mtx_unlock(v4);
    if ( v33 )
      std::_Throw_C_error(v33);
  }
}
