/*
 * XREFs of ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009B258
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x18009C3C4 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800BAE98 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C1D28 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x1801ECCE0 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18001B20C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18002D9C8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800574E8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800742C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009B730 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009B790 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x18009B950 (--$_Insert_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ?_Reallocate_exactly@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x18009BBB8 (-_Reallocate_exactly@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x18009BED8 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r11
  _QWORD *v5; // r10
  _QWORD *v6; // rax
  unsigned __int16 v7; // r15
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  _QWORD *v11; // r12
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int128 *p_Src; // r8
  bool v21; // sf
  __int64 v22; // rax
  _BYTE *v23; // rdx
  _BYTE *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int64 v27; // rax
  __int128 *v28; // r8
  __int64 v29; // rdi
  __int64 v30; // rax
  JsonValue *v32; // rcx
  char *v33; // rdx
  char v34; // al
  _QWORD *v35; // rax
  __int64 v36; // rcx
  _BYTE v37[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v38; // [rsp+34h] [rbp-CCh] BYREF
  int v39; // [rsp+38h] [rbp-C8h] BYREF
  char v40[4]; // [rsp+3Ch] [rbp-C4h] BYREF
  _QWORD *v41; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v44; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v45[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h] BYREF
  int v47; // [rsp+78h] [rbp-88h]
  _QWORD v48[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v49; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v50; // [rsp+98h] [rbp-68h]
  __int128 v51; // [rsp+A0h] [rbp-60h]
  __int64 v52; // [rsp+B0h] [rbp-50h]
  __int128 *v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C0h] [rbp-40h]
  __int64 *v55; // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+D0h] [rbp-30h]
  int *v57; // [rsp+D8h] [rbp-28h]
  __int64 v58; // [rsp+E0h] [rbp-20h]
  int *v59; // [rsp+E8h] [rbp-18h]
  __int64 v60; // [rsp+F0h] [rbp-10h]
  CLSID *v61; // [rsp+F8h] [rbp-8h]
  __int64 v62; // [rsp+100h] [rbp+0h]
  _QWORD *v63; // [rsp+108h] [rbp+8h]
  char v64[16]; // [rsp+110h] [rbp+10h] BYREF
  __int128 Src; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v66; // [rsp+130h] [rbp+30h]
  unsigned __int64 v67; // [rsp+138h] [rbp+38h]
  CLSID v68; // [rsp+140h] [rbp+40h] BYREF
  char *v69[4]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0LL;
  v5 = *(_QWORD **)(v3 + 96);
  v6 = (_QWORD *)*v5;
  v41 = (_QWORD *)*v5;
  while ( v6 != v5 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v41);
    v6 = v41;
  }
  if ( v4 > a2[2] - *a2 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<enum gsl::byte>::_Reallocate_exactly(a2, v4);
  }
  v7 = 0;
  v8 = *(_QWORD **)(v3 + 96);
  v9 = (_QWORD *)*v8;
  v44 = (_QWORD *)*v8;
LABEL_8:
  if ( v9 != v8 )
  {
    v10 = (_QWORD *)v9[5];
    v11 = (_QWORD *)v9[6];
    while ( 1 )
    {
      if ( v10 == v11 )
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v44);
        v9 = v44;
        goto LABEL_8;
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 48LL))(*v10);
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 80LL))(v12, &Src);
      v16 = v66;
      if ( v66 > 0x40 )
      {
        std::wstring::resize((char *)&Src, 0x40uLL, v14, v15);
        v16 = v66;
      }
      v17 = gsl::narrow<__int64,unsigned __int64>(v16, v13, v14);
      p_Src = &Src;
      if ( v67 >= 8 )
        p_Src = (__int128 *)Src;
      if ( v17 >= 0 && (p_Src || !v17) )
      {
        v21 = (v17 & 0x4000000000000000LL) != 0;
        v22 = 2 * v17;
        v52 = v22;
        if ( !v21 )
          break;
      }
      do
      {
        v22 = _o_terminate(v19, v18, p_Src);
        __debugbreak();
LABEL_35:
        ;
      }
      while ( v22 );
LABEL_20:
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], p_Src, (char *)p_Src + v22);
      v37[0] = 0;
      v23 = (_BYTE *)a2[1];
      if ( (_BYTE *)a2[2] == v23 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v23, v37);
      }
      else
      {
        *v23 = 0;
        ++a2[1];
      }
      v24 = (_BYTE *)a2[1];
      v37[0] = 0;
      if ( (_BYTE *)a2[2] == v24 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v24, v37);
      }
      else
      {
        *v24 = 0;
        ++a2[1];
      }
      std::wstring::_Tidy_deallocate((char **)&Src);
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v10 + 64LL))(*v10, &Src);
      v27 = v66;
      if ( v66 > 0xC0 )
      {
        std::wstring::resize((char *)&Src, 0xC0uLL, v25, v26);
        v27 = v66;
      }
      v28 = &Src;
      if ( v67 >= 8 )
        v28 = (__int128 *)Src;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], v28, (char *)v28 + 2 * v27 + 2);
      std::wstring::_Tidy_deallocate((char **)&Src);
      v43 = *(_QWORD *)(*v10 + 256LL);
      v54 = 8LL;
      v55 = &v43;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], &v43, &v44);
      v38 = *(_DWORD *)(*v10 + 560LL);
      v56 = 4LL;
      v57 = &v38;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], &v38, &v39);
      v39 = *(_DWORD *)(*v10 + 664LL);
      v58 = 4LL;
      v59 = &v39;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], &v39, v40);
      v29 = *v10 + 8LL;
      v48[0] = L"aId";
      v48[1] = 3LL;
      v45[0] = L"a";
      v45[1] = 1LL;
      v46 = v29;
      v47 = 0;
      v30 = JsonBuilder::find<>(v29, v64, &v46, v45);
      JsonBuilder::find<>(v29, &v49, v30, v48);
      v68 = GUID_NULL;
      if ( v50 )
      {
        v32 = (JsonValue *)(*v49 + 4LL * v50);
        if ( *((_BYTE *)v32 + 7) == 0xF5 )
        {
          v33 = JsonValue::Data(v32, &v42);
          v34 = 0;
        }
        else
        {
          v33 = 0LL;
          v34 = 1;
        }
        if ( v34 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            803LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x80070057LL);
          JUMPOUT(0x18009B727LL);
        }
        v35 = (_QWORD *)std::wstring::wstring(v69, v33);
        v36 = v35[2];
        if ( v35[3] >= 8uLL )
          v35 = (_QWORD *)*v35;
        *(_QWORD *)&v51 = v35;
        *((_QWORD *)&v51 + 1) = v36;
        Src = v51;
        Microsoft::Diagnostics::Utils::String::GUIDFromString(&Src, &v68, 0);
        std::wstring::_Tidy_deallocate(v69);
      }
      v60 = 16LL;
      v61 = &v68;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], &v68, v69);
      v41 = *(_QWORD **)(*v10 + 656LL);
      v62 = 8LL;
      v63 = &v41;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], &v41, &v42);
      ++v7;
      v10 += 3;
    }
    v53 = p_Src;
    if ( p_Src )
      goto LABEL_20;
    goto LABEL_35;
  }
  return v7;
}
