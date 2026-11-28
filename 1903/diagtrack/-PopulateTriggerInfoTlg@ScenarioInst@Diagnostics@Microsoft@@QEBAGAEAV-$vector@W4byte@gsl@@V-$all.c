/*
 * XREFs of ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180125868
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D0734 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1801241EC (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180126138 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18012A00C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004E7E4 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x18005D07C (--$_Insert_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18005E6BC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18009AABC (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x1801211F0 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x180121670 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$vector@W4byte.c)
 *     ?_Reallocate_exactly@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180126F5C (-_Reallocate_exactly@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801F7AFC (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r10
  __int64 *v5; // r9
  __int64 v6; // rax
  unsigned __int16 v7; // r15
  __int64 *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // r14
  _QWORD *v11; // r12
  __int128 v12; // xmm7
  __int128 v13; // xmm9
  __int128 v14; // xmm11
  __int64 v15; // rax
  __int64 *v16; // rax
  char *v17; // rdx
  char *v18; // rdx
  unsigned __int64 v19; // rax
  int *v20; // rax
  int *v21; // r8
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rdx
  char v25; // al
  _QWORD *v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rax
  _BYTE v30[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h] BYREF
  __int64 v37[2]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v38[2]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v39[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v40[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v41[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v42[2]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD *v43; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v44; // [rsp+E8h] [rbp-20h]
  __int128 v45; // [rsp+F8h] [rbp-10h]
  __int128 v46; // [rsp+108h] [rbp+0h]
  __int128 v47; // [rsp+118h] [rbp+10h]
  _QWORD *v48; // [rsp+128h] [rbp+20h]
  __int64 v49; // [rsp+130h] [rbp+28h]
  __int128 v50; // [rsp+138h] [rbp+30h]
  _QWORD *v51; // [rsp+148h] [rbp+40h]
  __int64 v52; // [rsp+150h] [rbp+48h]
  __int64 *v53; // [rsp+158h] [rbp+50h]
  __int64 v54; // [rsp+160h] [rbp+58h]
  __int128 v55; // [rsp+168h] [rbp+60h]
  _QWORD *v56; // [rsp+178h] [rbp+70h]
  __int64 v57; // [rsp+180h] [rbp+78h]
  __int128 v58; // [rsp+188h] [rbp+80h]
  _QWORD *v59; // [rsp+198h] [rbp+90h]
  __int64 v60; // [rsp+1A0h] [rbp+98h]
  __int128 v61; // [rsp+1A8h] [rbp+A0h]
  _QWORD *v62; // [rsp+1B8h] [rbp+B0h]
  __int64 v63; // [rsp+1C0h] [rbp+B8h]
  __int128 v64; // [rsp+1C8h] [rbp+C0h]
  _QWORD v65[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v66; // [rsp+1E8h] [rbp+E0h] BYREF
  int v67; // [rsp+1F0h] [rbp+E8h]
  _QWORD v68[3]; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v69; // [rsp+210h] [rbp+108h] BYREF
  __int64 v70; // [rsp+218h] [rbp+110h] BYREF
  __int64 v71; // [rsp+220h] [rbp+118h] BYREF
  __int64 v72; // [rsp+228h] [rbp+120h] BYREF
  __int64 v73; // [rsp+230h] [rbp+128h] BYREF
  __int64 v74; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v75[16]; // [rsp+240h] [rbp+138h] BYREF
  _BYTE v76[24]; // [rsp+250h] [rbp+148h] BYREF
  int v77[4]; // [rsp+268h] [rbp+160h] BYREF
  unsigned __int64 v78; // [rsp+278h] [rbp+170h]
  unsigned __int64 v79; // [rsp+280h] [rbp+178h]
  __int64 v80[2]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int64 v81; // [rsp+298h] [rbp+190h]
  unsigned __int64 v82; // [rsp+2A0h] [rbp+198h]
  CLSID v83; // [rsp+2A8h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v68[2] = -2LL;
  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0LL;
  v5 = *(__int64 **)(v3 + 96);
  v6 = *v5;
  v32 = *v5;
  while ( (__int64 *)v6 != v5 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v32);
    v6 = v32;
  }
  if ( v4 > *(_QWORD *)(a2 + 16) - *(_QWORD *)a2 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<enum gsl::byte>::_Reallocate_exactly(a2, v4);
  }
  v7 = 0;
  v8 = *(__int64 **)(v3 + 96);
  v9 = *v8;
  v34 = *v8;
  while ( (__int64 *)v9 != v8 )
  {
    v10 = *(_QWORD **)(v9 + 40);
    v11 = *(_QWORD **)(v9 + 48);
    if ( v10 != v11 )
    {
      *(_QWORD *)&v64 = v37;
      v53 = v37;
      v54 = 0LL;
      *(_QWORD *)&v55 = v38;
      *((_QWORD *)&v55 + 1) = 8LL;
      v56 = v38;
      v57 = 0LL;
      *(_QWORD *)&v58 = v39;
      *((_QWORD *)&v58 + 1) = 4LL;
      v59 = v39;
      v60 = 0LL;
      *(_QWORD *)&v61 = v40;
      *((_QWORD *)&v61 + 1) = 4LL;
      v62 = v40;
      v63 = 0LL;
      v68[0] = L"aId";
      v68[1] = 3LL;
      v65[0] = L"a";
      v65[1] = 1LL;
      v12 = v55;
      v13 = v58;
      v14 = v61;
      do
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 48LL))(*v10);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 80LL))(v15, v80);
        if ( v81 > 0x40 )
        {
          v16 = v80;
          if ( v82 >= 8 )
            v16 = (__int64 *)v80[0];
          v81 = 64LL;
          *((_WORD *)v16 + 64) = 0;
        }
        gslp::container_to_bytes<std::wstring>(v37, v80);
        *((_QWORD *)&v64 + 1) = v37[0];
        v31 = v64;
        *(_OWORD *)v77 = (unsigned __int64)v37;
        std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
          (void **)a2,
          &v69,
          *(char **)(a2 + 8),
          v77,
          &v31);
        v30[0] = 0;
        v17 = *(char **)(a2 + 8);
        if ( *(char **)(a2 + 16) == v17 )
        {
          std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((void **)a2, v17, v30);
        }
        else
        {
          *v17 = 0;
          ++*(_QWORD *)(a2 + 8);
        }
        v18 = *(char **)(a2 + 8);
        v30[0] = 0;
        if ( *(char **)(a2 + 16) == v18 )
        {
          std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((void **)a2, v18, v30);
        }
        else
        {
          *v18 = 0;
          ++*(_QWORD *)(a2 + 8);
        }
        std::wstring::_Tidy_deallocate((__int64)v80);
        (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v10 + 64LL))(*v10, v77);
        v19 = v78;
        if ( v78 > 0xC0 )
        {
          v20 = v77;
          if ( v79 >= 8 )
            v20 = *(int **)v77;
          v78 = 192LL;
          *((_WORD *)v20 + 192) = 0;
          v19 = v78;
        }
        v21 = v77;
        if ( v79 >= 8 )
          v21 = *(int **)v77;
        std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(
          (void **)a2,
          *(char **)(a2 + 8),
          v21,
          (__int64)v21 + 2 * v19 + 2);
        std::wstring::_Tidy_deallocate((__int64)v77);
        v35 = *(_QWORD *)(*v10 + 256LL);
        v38[0] = 8LL;
        v38[1] = &v35;
        *(_OWORD *)v77 = v12;
        v31 = (unsigned __int64)v38;
        std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
          (void **)a2,
          &v70,
          *(char **)(a2 + 8),
          &v31,
          v77);
        LODWORD(v33) = *(_DWORD *)(*v10 + 560LL);
        v39[0] = 4LL;
        v39[1] = &v33;
        *(_OWORD *)v77 = v13;
        v31 = (unsigned __int64)v39;
        std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
          (void **)a2,
          &v71,
          *(char **)(a2 + 8),
          &v31,
          v77);
        LODWORD(v32) = *(_DWORD *)(*v10 + 664LL);
        v40[0] = 4LL;
        v40[1] = &v32;
        *(_OWORD *)v77 = v14;
        v31 = (unsigned __int64)v40;
        std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
          (void **)a2,
          &v72,
          *(char **)(a2 + 8),
          &v31,
          v77);
        v22 = *v10 + 8LL;
        v66 = v22;
        v67 = 0;
        v23 = JsonBuilder::find<>(v22, (__int64)v75, (__int64)&v66, (__int64)v65);
        JsonBuilder::find<>(v22, (__int64)&v43, v23, (__int64)v68);
        v83 = GUID_NULL;
        if ( v44 )
        {
          v24 = *v43 + 4LL * v44;
          if ( *(_BYTE *)(v24 + 7) == 0xF5 )
          {
            v31 = *(_OWORD *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                               v76,
                               v24);
            v25 = 0;
          }
          else
          {
            v45 = 0uLL;
            v31 = 0uLL;
            v25 = 1;
          }
          if ( v25 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              721LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
              (const char *)0x80070057LL);
            __debugbreak();
          }
          v26 = (_QWORD *)std::wstring::wstring((__int64)v80, (const void *)v31, *((unsigned __int64 *)&v31 + 1));
          v27 = v26;
          if ( v26[3] >= 8uLL )
            v27 = (_QWORD *)*v26;
          v28 = v26[2];
          *(_QWORD *)&v46 = v27;
          *((_QWORD *)&v46 + 1) = v28;
          *(_OWORD *)v77 = v46;
          Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)v77, &v83, 0);
          std::wstring::_Tidy_deallocate((__int64)v80);
        }
        v41[0] = 16LL;
        v41[1] = &v83;
        *(_QWORD *)&v47 = v41;
        *((_QWORD *)&v47 + 1) = 16LL;
        *(_OWORD *)v77 = v47;
        v48 = v41;
        v49 = 0LL;
        v31 = (unsigned __int64)v41;
        std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
          (void **)a2,
          &v73,
          *(char **)(a2 + 8),
          &v31,
          v77);
        v36 = *(_QWORD *)(*v10 + 656LL);
        v42[0] = 8LL;
        v42[1] = &v36;
        *(_QWORD *)&v50 = v42;
        *((_QWORD *)&v50 + 1) = 8LL;
        *(_OWORD *)v77 = v50;
        v51 = v42;
        v52 = 0LL;
        v31 = (unsigned __int64)v42;
        std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
          (void **)a2,
          &v74,
          *(char **)(a2 + 8),
          &v31,
          v77);
        ++v7;
        v10 += 3;
      }
      while ( v10 != v11 );
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v34);
    v9 = v34;
  }
  return v7;
}
