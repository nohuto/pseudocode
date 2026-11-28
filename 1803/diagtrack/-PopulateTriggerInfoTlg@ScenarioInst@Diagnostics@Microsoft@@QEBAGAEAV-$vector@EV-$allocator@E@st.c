/*
 * XREFs of ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800F7A40
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800FB7F0 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x180108FB0 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$insert@PEAEX@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x18005E064 (--$insert@PEAEX@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x180092CE4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800D1B60 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?reserve@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1800F8F88 (-reserve@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // r11
  _QWORD *v5; // r10
  _QWORD *v6; // rax
  unsigned __int16 v7; // r15
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rsi
  _QWORD *v12; // r12
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int128 *v15; // rax
  __int128 *v16; // r9
  unsigned __int64 v17; // rax
  __int128 *v18; // rax
  __int128 *v19; // r9
  __int64 v20; // rdi
  __int64 v21; // rax
  char v22; // al
  __int128 *v23; // rax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  char v26[4]; // [rsp+34h] [rbp-CCh] BYREF
  int v27[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *i; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v31[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  int v33; // [rsp+70h] [rbp-90h]
  _QWORD v34[2]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v35; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v36; // [rsp+90h] [rbp-70h]
  __int128 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-18h] BYREF
  char v46[16]; // [rsp+F0h] [rbp-10h] BYREF
  char v47[16]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v48; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v49; // [rsp+120h] [rbp+20h]
  unsigned __int64 v50; // [rsp+128h] [rbp+28h]
  CLSID v51; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v52[32]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v38 = -2LL;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0LL;
  v5 = *(_QWORD **)(v3 + 88);
  v6 = (_QWORD *)*v5;
  *(_QWORD *)v27 = *v5;
  while ( v6 != v5 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v27);
    v6 = *(_QWORD **)v27;
  }
  std::vector<unsigned char>::reserve(a2, v4);
  v7 = 0;
  v8 = *(_QWORD **)(v3 + 88);
  v9 = (_QWORD *)*v8;
  for ( i = (_QWORD *)*v8; ; v9 = i )
  {
    v10 = 1LL;
    if ( v9 == v8 )
      break;
    v11 = (_QWORD *)v9[5];
    v12 = (_QWORD *)v9[6];
    if ( v11 != v12 )
    {
      v34[0] = L"aId";
      v34[1] = 3LL;
      v31[0] = L"a";
      v31[1] = 1LL;
      do
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v11 + 40LL))(*v11, v10);
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 40LL))(v13, &v48);
        v14 = v49;
        if ( v49 > 0x40 )
        {
          v49 = 64LL;
          v15 = &v48;
          if ( v50 >= 8 )
            v15 = (__int128 *)v48;
          *((_WORD *)v15 + 64) = 0;
          v14 = v49;
        }
        v16 = &v48;
        if ( v50 >= 8 )
          v16 = (__int128 *)v48;
        std::vector<unsigned char>::insert<unsigned char *,void>(
          (const void **)a2,
          &v39,
          *(_BYTE **)(a2 + 8),
          v16,
          (__int64)v16 + 2 * v14 + 2);
        std::wstring::_Tidy_deallocate((__int64)&v48);
        (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v11 + 64LL))(*v11, &v48);
        v17 = v49;
        if ( v49 > 0xC0 )
        {
          v49 = 192LL;
          v18 = &v48;
          if ( v50 >= 8 )
            v18 = (__int128 *)v48;
          *((_WORD *)v18 + 192) = 0;
          v17 = v49;
        }
        v19 = &v48;
        if ( v50 >= 8 )
          v19 = (__int128 *)v48;
        std::vector<unsigned char>::insert<unsigned char *,void>(
          (const void **)a2,
          &v40,
          *(_BYTE **)(a2 + 8),
          v19,
          (__int64)v19 + 2 * v17 + 2);
        std::wstring::_Tidy_deallocate((__int64)&v48);
        v28 = *(_QWORD *)(*v11 + 32LL);
        std::vector<unsigned char>::insert<unsigned char *,void>(
          (const void **)a2,
          &v41,
          *(_BYTE **)(a2 + 8),
          &v28,
          (__int64)&v29);
        v25 = *(_DWORD *)(*v11 + 368LL);
        std::vector<unsigned char>::insert<unsigned char *,void>(
          (const void **)a2,
          &v42,
          *(_BYTE **)(a2 + 8),
          &v25,
          (__int64)v26);
        v27[0] = *(_DWORD *)(*v11 + 424LL);
        std::vector<unsigned char>::insert<unsigned char *,void>(
          (const void **)a2,
          &v43,
          *(_BYTE **)(a2 + 8),
          v27,
          (__int64)&v27[1]);
        v20 = *v11 + 8LL;
        v32 = v20;
        v33 = 0;
        v21 = JsonBuilder::find<>(v20, (__int64)v46, (__int64)&v32, (__int64)v31);
        JsonBuilder::find<>(v20, (__int64)&v35, v21, (__int64)v34);
        v51 = GUID_NULL;
        if ( v36 )
        {
          if ( *(_BYTE *)(*v35 + 4LL * v36 + 7) == 0xF5 )
          {
            v48 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v47);
            v22 = 1;
          }
          else
          {
            v37 = 0uLL;
            v48 = 0uLL;
            v22 = 0;
          }
          if ( !v22 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              606LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
              (const char *)0x80070057LL);
            __debugbreak();
          }
          v23 = (__int128 *)std::wstring::wstring((__int64)v52, (const void *)v48, *((unsigned __int64 *)&v48 + 1));
          Microsoft::Diagnostics::Utils::String::GUIDFromString(v23, &v51, 0);
          std::wstring::_Tidy_deallocate((__int64)v52);
        }
        std::vector<unsigned char>::insert<unsigned char *,void>(
          (const void **)a2,
          &v44,
          *(_BYTE **)(a2 + 8),
          &v51,
          (__int64)v52);
        v29 = *(_QWORD *)(*v11 + 416LL);
        std::vector<unsigned char>::insert<unsigned char *,void>(
          (const void **)a2,
          &v45,
          *(_BYTE **)(a2 + 8),
          &v29,
          (__int64)&i);
        ++v7;
        v11 += 3;
      }
      while ( v11 != v12 );
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  return v7;
}
