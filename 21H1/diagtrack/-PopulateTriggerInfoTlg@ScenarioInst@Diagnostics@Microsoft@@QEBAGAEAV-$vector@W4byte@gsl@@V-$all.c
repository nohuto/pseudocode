/*
 * XREFs of ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800D9680
 * Callers:
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004E6C4 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800DB32C (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C3F94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x1801EECA0 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800158C8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18001F0F0 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x180089F0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18009F550 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x1800B959C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D9B58 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800D9D70 (--$_Insert_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ?_Reallocate_exactly@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x1800D9FD8 (-_Reallocate_exactly@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x1800DA2F8 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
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
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int128 *p_Src; // r8
  bool v20; // sf
  __int64 v21; // rax
  _BYTE *v22; // rdx
  _BYTE *v23; // rdx
  unsigned __int64 v24; // rax
  __int128 *v25; // r8
  __int64 v26; // rdi
  __int64 v27; // rax
  JsonValue *v29; // rcx
  char *v30; // rdx
  unsigned __int64 v31; // r8
  char v32; // al
  char **v33; // rax
  char *v34; // rcx
  _BYTE v35[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v36; // [rsp+34h] [rbp-CCh] BYREF
  int v37; // [rsp+38h] [rbp-C8h] BYREF
  char v38[4]; // [rsp+3Ch] [rbp-C4h] BYREF
  _QWORD *v39; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v40; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v42; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v43[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+78h] [rbp-88h]
  _QWORD v46[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v47; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v48; // [rsp+98h] [rbp-68h]
  __int128 v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+B0h] [rbp-50h]
  __int128 *v51; // [rsp+B8h] [rbp-48h]
  __int64 v52; // [rsp+C0h] [rbp-40h]
  __int64 *v53; // [rsp+C8h] [rbp-38h]
  __int64 v54; // [rsp+D0h] [rbp-30h]
  int *v55; // [rsp+D8h] [rbp-28h]
  __int64 v56; // [rsp+E0h] [rbp-20h]
  int *v57; // [rsp+E8h] [rbp-18h]
  __int64 v58; // [rsp+F0h] [rbp-10h]
  CLSID *v59; // [rsp+F8h] [rbp-8h]
  __int64 v60; // [rsp+100h] [rbp+0h]
  _QWORD *v61; // [rsp+108h] [rbp+8h]
  char v62[16]; // [rsp+110h] [rbp+10h] BYREF
  __int128 Src; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v64; // [rsp+130h] [rbp+30h]
  unsigned __int64 v65; // [rsp+138h] [rbp+38h]
  CLSID v66; // [rsp+140h] [rbp+40h] BYREF
  char *v67[4]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0LL;
  v5 = *(_QWORD **)(v3 + 96);
  v6 = (_QWORD *)*v5;
  v39 = (_QWORD *)*v5;
  while ( v6 != v5 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v39);
    v6 = v39;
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
  v42 = (_QWORD *)*v8;
LABEL_8:
  if ( v9 != v8 )
  {
    v10 = (_QWORD *)v9[5];
    v11 = (_QWORD *)v9[6];
    while ( 1 )
    {
      if ( v10 == v11 )
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v42);
        v9 = v42;
        goto LABEL_8;
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 48LL))(*v10);
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 80LL))(v12, &Src);
      v15 = v64;
      if ( v64 > 0x40 )
      {
        std::wstring::resize((char *)&Src, 0x40uLL);
        v15 = v64;
      }
      v16 = gsl::narrow<__int64,unsigned __int64>(v15, v13, v14);
      p_Src = &Src;
      if ( v65 >= 8 )
        p_Src = (__int128 *)Src;
      if ( v16 >= 0 && (p_Src || !v16) )
      {
        v20 = (v16 & 0x4000000000000000LL) != 0;
        v21 = 2 * v16;
        v50 = v21;
        if ( !v20 )
          break;
      }
      do
      {
        v21 = _o_terminate(v18, v17, p_Src);
        __debugbreak();
LABEL_35:
        ;
      }
      while ( v21 );
LABEL_20:
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], p_Src, (char *)p_Src + v21);
      v35[0] = 0;
      v22 = (_BYTE *)a2[1];
      if ( (_BYTE *)a2[2] == v22 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v22, v35);
      }
      else
      {
        *v22 = 0;
        ++a2[1];
      }
      v23 = (_BYTE *)a2[1];
      v35[0] = 0;
      if ( (_BYTE *)a2[2] == v23 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v23, v35);
      }
      else
      {
        *v23 = 0;
        ++a2[1];
      }
      std::wstring::_Tidy_deallocate((__int64)&Src);
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v10 + 64LL))(*v10, &Src);
      v24 = v64;
      if ( v64 > 0xC0 )
      {
        std::wstring::resize((char *)&Src, 0xC0uLL);
        v24 = v64;
      }
      v25 = &Src;
      if ( v65 >= 8 )
        v25 = (__int128 *)Src;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], v25, (char *)v25 + 2 * v24 + 2);
      std::wstring::_Tidy_deallocate((__int64)&Src);
      v41 = *(_QWORD *)(*v10 + 256LL);
      v52 = 8LL;
      v53 = &v41;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], &v41, &v42);
      v36 = *(_DWORD *)(*v10 + 560LL);
      v54 = 4LL;
      v55 = &v36;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], &v36, &v37);
      v37 = *(_DWORD *)(*v10 + 664LL);
      v56 = 4LL;
      v57 = &v37;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], &v37, v38);
      v26 = *v10 + 8LL;
      v46[0] = L"aId";
      v46[1] = 3LL;
      v43[0] = L"a";
      v43[1] = 1LL;
      v44 = v26;
      v45 = 0;
      v27 = JsonBuilder::find<>(v26, v62, &v44, v43);
      JsonBuilder::find<>(v26, &v47, v27, v46);
      v66 = GUID_NULL;
      if ( v48 )
      {
        v29 = (JsonValue *)(*v47 + 4LL * v48);
        if ( *((_BYTE *)v29 + 7) == 0xF5 )
        {
          v30 = JsonValue::Data(v29, &v40);
          v31 = (unsigned __int64)v40 >> 1;
          v32 = 0;
        }
        else
        {
          v30 = 0LL;
          v31 = 0LL;
          v32 = 1;
        }
        if ( v32 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x323,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x80070057LL);
          JUMPOUT(0x1800D9B4FLL);
        }
        v33 = std::wstring::wstring(v67, v30, v31);
        v34 = v33[2];
        if ( (unsigned __int64)v33[3] >= 8 )
          v33 = (char **)*v33;
        *(_QWORD *)&v49 = v33;
        *((_QWORD *)&v49 + 1) = v34;
        Src = v49;
        Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&Src, &v66, 0);
        std::wstring::_Tidy_deallocate((__int64)v67);
      }
      v58 = 16LL;
      v59 = &v66;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], &v66, v67);
      v39 = *(_QWORD **)(*v10 + 656LL);
      v60 = 8LL;
      v61 = &v39;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1], &v39, &v40);
      ++v7;
      v10 += 3;
    }
    v51 = p_Src;
    if ( p_Src )
      goto LABEL_20;
    goto LABEL_35;
  }
  return v7;
}
