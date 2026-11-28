/*
 * XREFs of ?ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802082C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18004D0D0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800C46A8 (--1-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800C5430 (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1800EB590 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FDB40 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18012A99C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180207C20 (-CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180208CFC (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x1802094E8 (-_Growmap@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScriptFilter::ParseFromXml(
        Microsoft::Diagnostics::ScriptFilter *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  std::_Ref_count_base *v6; // rax
  bool v7; // al
  std::_Ref_count_base *v8; // rax
  bool v9; // al
  std::_Ref_count_base *v10; // rax
  bool v11; // al
  __int64 ***v12; // rax
  __int64 **v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // edi
  std::_Ref_count_base *v17; // rax
  __int64 v18; // r8
  int v19; // ecx
  _QWORD *v20; // rcx
  std::_Ref_count_base *v21; // rax
  __int64 v22; // r9
  std::_Ref_count_base *v23; // rdi
  _QWORD *v24; // rcx
  __int64 v25; // r9
  std::_Ref_count_base *v26; // rcx
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdi
  __int64 v31; // rcx
  std::_Ref_count_base *v32[2]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v33; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v34; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-88h]
  __int64 v36; // [rsp+58h] [rbp-80h]
  __int64 v37; // [rsp+60h] [rbp-78h]
  std::_Ref_count_base *v38[2]; // [rsp+70h] [rbp-68h] BYREF
  __m128i v39; // [rsp+80h] [rbp-58h]
  _QWORD v40[2]; // [rsp+90h] [rbp-48h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v40[0]) = 0;
  *(_OWORD *)v38 = *(_OWORD *)&off_1802DA000;
  v32[0] = (std::_Ref_count_base *)word_1802E8084;
  v32[1] = 0LL;
  v33 = (unsigned __int64)word_1802E8084;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v33, v38, v40) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C51045LL);
    std::wstring::_Tidy_deallocate((__int64)v40);
    return 2277838917LL;
  }
  if ( (unsigned __int64)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v40) > 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C51049LL);
    std::wstring::_Tidy_deallocate((__int64)v40);
    return 2277838921LL;
  }
  v33 = *(_OWORD *)&off_1802D9FE0;
  v38[0] = (std::_Ref_count_base *)word_1802E8084;
  v38[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v38,
                       &v33,
                       v40) == 1 )
  {
    v7 = 0;
  }
  else
  {
    v33 = *(_OWORD *)&off_1802D9FF0;
    v6 = (std::_Ref_count_base *)v40;
    if ( si128.m128i_i64[1] >= 8uLL )
      v6 = (std::_Ref_count_base *)v40[0];
    v38[0] = v6;
    v38[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
    v7 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v38, (__int64 *)&v33) == 0;
  }
  *((_BYTE *)this + 56) = v7;
  v33 = *(_OWORD *)&off_1802D9FC0;
  v38[0] = (std::_Ref_count_base *)word_1802E8084;
  v38[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v38,
                       &v33,
                       v40) == 1 )
  {
    v9 = 0;
  }
  else
  {
    v33 = *(_OWORD *)&off_1802D9FF0;
    v8 = (std::_Ref_count_base *)v40;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = (std::_Ref_count_base *)v40[0];
    v38[0] = v8;
    v38[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
    v9 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v38, (__int64 *)&v33) == 0;
  }
  *((_BYTE *)this + 57) = v9;
  v33 = *(_OWORD *)&off_1802D9FD0;
  v38[0] = (std::_Ref_count_base *)word_1802E8084;
  v38[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v38,
                       &v33,
                       v40) == 1 )
  {
    v11 = 0;
  }
  else
  {
    v33 = *(_OWORD *)&off_1802D9FF0;
    v10 = (std::_Ref_count_base *)v40;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = (std::_Ref_count_base *)v40[0];
    v38[0] = v10;
    v38[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
    v11 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v38, (__int64 *)&v33) == 0;
  }
  *((_BYTE *)this + 58) = v11;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&v34);
  *(_OWORD *)v32 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_OWORD *)v38 = 0LL;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        v32,
        (__int64 *)v38);
      if ( v38[1] )
        std::_Ref_count_base::_Decref(v38[1]);
      if ( !v37 )
        break;
      v12 = 0LL;
      if ( (_QWORD)v34 && *(_QWORD *)v34 )
        v12 = **(__int64 *****)v34;
      if ( v12 && (v13 = *v12) != 0LL && *v13 )
        v14 = **v13;
      else
        v14 = 0LL;
      v15 = **(_QWORD **)(*(_QWORD *)(v14 + 8) + 8 * ((v36 + v37 - 1) & (*(_QWORD *)(v14 + 16) - 1LL)));
      v16 = (*(__int64 (__fastcall **)(__int64, struct Microsoft::Diagnostics::XMLFacade *, std::_Ref_count_base **))(*(_QWORD *)v15 + 40LL))(
              v15,
              a2,
              v32);
      if ( v16 < 0 )
      {
        v39 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v38[0]) = 0;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v38);
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
LABEL_34:
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((__int64)&v34);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return (unsigned int)v16;
      }
      v17 = v32[0];
      if ( v32[0] )
        goto LABEL_50;
      if ( v37 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(&v34);
    }
    v16 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2);
    if ( v16 < 0 )
    {
      v39 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v38[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v38);
      std::wstring::_Tidy_deallocate((__int64)v38);
      if ( v32[1] )
        std::_Ref_count_base::_Decref(v32[1]);
      goto LABEL_34;
    }
    v17 = v32[0];
    if ( !v32[0] )
      break;
LABEL_50:
    v19 = *((_DWORD *)v17 + 10);
    if ( v19 == 26 && !*((_BYTE *)this + 58) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v32[1] )
        std::_Ref_count_base::_Decref(v32[1]);
LABEL_64:
      std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((__int64)&v34);
      std::wstring::_Tidy_deallocate((__int64)v40);
      return 2277838920LL;
    }
    if ( v19 == 25 && !*((_BYTE *)this + 57) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v32[1] )
        std::_Ref_count_base::_Decref(v32[1]);
      goto LABEL_64;
    }
    if ( v19 == 24 && !*((_BYTE *)this + 56) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v32[1] )
        std::_Ref_count_base::_Decref(v32[1]);
      goto LABEL_64;
    }
    if ( v37 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        &v33,
        v32);
      v23 = v21;
      v38[0] = v21;
      v24 = *(_QWORD **)(v22 + 24);
      if ( *(_QWORD **)(v22 + 32) == v24 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (__int64 *)(v22 + 16),
          *(char **)(v22 + 24),
          v21);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v24,
          v21);
        *(_QWORD *)(v25 + 24) += 16LL;
      }
      v26 = (std::_Ref_count_base *)*((_QWORD *)v23 + 1);
      if ( v26 )
        std::_Ref_count_base::_Decref(v26);
    }
    else
    {
      v20 = (_QWORD *)*((_QWORD *)this + 9);
      if ( *((_QWORD **)this + 10) == v20 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (__int64 *)this + 8,
          *((char **)this + 9),
          v32);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v20,
          v32);
        *((_QWORD *)this + 9) += 16LL;
      }
    }
    v27 = v37;
    v28 = v35;
    if ( v35 <= v37 + 1 )
    {
      std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Growmap(&v34);
      v27 = v37;
      v28 = v35;
    }
    v29 = v28 - 1;
    v36 &= v29;
    v30 = v29 & (v27 + v36);
    v31 = *((_QWORD *)&v34 + 1);
    if ( !*(_QWORD *)(*((_QWORD *)&v34 + 1) + 8 * v30) )
    {
      *(_QWORD *)(*((_QWORD *)&v34 + 1) + 8 * v30) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
      v31 = *((_QWORD *)&v34 + 1);
    }
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      *(_QWORD **)(v31 + 8 * v30),
      v32);
    ++v37;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) - 16LL) + 40LL) == 28 )
  {
    if ( v32[1] )
      std::_Ref_count_base::_Decref(v32[1]);
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((__int64)&v34);
    std::wstring::_Tidy_deallocate((__int64)v40);
    Microsoft::Diagnostics::ScriptFilter::CacheHash(this, 0LL, v18);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C5244CLL);
    if ( v32[1] )
      std::_Ref_count_base::_Decref(v32[1]);
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((__int64)&v34);
    std::wstring::_Tidy_deallocate((__int64)v40);
    return 2277844044LL;
  }
}
