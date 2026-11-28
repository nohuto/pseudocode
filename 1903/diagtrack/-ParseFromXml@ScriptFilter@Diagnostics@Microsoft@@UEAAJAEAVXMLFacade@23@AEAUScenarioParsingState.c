/*
 * XREFs of ?ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180178600
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180080C5C (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008F2A4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800B6FC8 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?AddParameter@IFilterNode@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180177ACC (-AddParameter@IFilterNode@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIFilterNode@Diagnostics@Mic.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180179378 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180179DEC (-_Tidy@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?push_back@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@@Z @ 0x180179FD0 (-push_back@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180239F44 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScriptFilter::ParseFromXml(
        Microsoft::Diagnostics::ScriptFilter *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  wchar_t *v6; // rax
  wchar_t *v7; // rax
  wchar_t *v8; // rax
  __int64 ***v9; // rax
  __int64 **v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // esi
  __int64 v14; // rbx
  void **v15; // rcx
  std::_Ref_count_base *v16; // rax
  __int64 v17; // rbx
  void **v18; // rcx
  int v19; // ecx
  __int64 v20; // rbx
  void **v21; // rcx
  __int64 v22; // rbx
  void **v23; // rcx
  __int64 v24; // rbx
  void **v25; // rcx
  _QWORD *v26; // rdx
  __int64 ***v27; // rax
  __int64 **v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31[4]; // [rsp+20h] [rbp-258h] BYREF
  __int64 v32; // [rsp+30h] [rbp-248h]
  __int64 v33; // [rsp+38h] [rbp-240h]
  __int64 v34; // [rsp+40h] [rbp-238h]
  std::_Ref_count_base *v35[2]; // [rsp+50h] [rbp-228h] BYREF
  __int128 v36; // [rsp+60h] [rbp-218h] BYREF
  const WCHAR *v37; // [rsp+70h] [rbp-208h]
  __int64 v38; // [rsp+78h] [rbp-200h]
  const WCHAR *v39; // [rsp+80h] [rbp-1F8h]
  __int64 v40; // [rsp+88h] [rbp-1F0h]
  __int128 v41; // [rsp+90h] [rbp-1E8h]
  const WCHAR *v42; // [rsp+A0h] [rbp-1D8h]
  __int64 v43; // [rsp+A8h] [rbp-1D0h]
  __int128 v44; // [rsp+B0h] [rbp-1C8h]
  const WCHAR *v45; // [rsp+C0h] [rbp-1B8h]
  __int64 v46; // [rsp+C8h] [rbp-1B0h]
  __int128 v47; // [rsp+D0h] [rbp-1A8h]
  std::_Ref_count_base *v48[2]; // [rsp+E0h] [rbp-198h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-188h]
  __int128 v50; // [rsp+100h] [rbp-178h] BYREF
  __int128 v51; // [rsp+110h] [rbp-168h] BYREF
  __int128 v52; // [rsp+120h] [rbp-158h] BYREF
  __int128 v53; // [rsp+130h] [rbp-148h] BYREF
  __int128 v54; // [rsp+140h] [rbp-138h] BYREF
  __int128 v55; // [rsp+150h] [rbp-128h] BYREF
  __int128 v56; // [rsp+160h] [rbp-118h] BYREF
  __int128 v57; // [rsp+170h] [rbp-108h] BYREF
  __int128 v58; // [rsp+180h] [rbp-F8h] BYREF
  __int128 v59; // [rsp+190h] [rbp-E8h] BYREF
  __int128 v60; // [rsp+1A0h] [rbp-D8h] BYREF
  __int128 v61; // [rsp+1B0h] [rbp-C8h] BYREF
  __int128 v62; // [rsp+1C0h] [rbp-B8h] BYREF
  _OWORD v63[2]; // [rsp+1D0h] [rbp-A8h] BYREF
  wchar_t v64[8]; // [rsp+1F0h] [rbp-88h] BYREF
  __m128i si128; // [rsp+200h] [rbp-78h]
  _WORD v66[8]; // [rsp+210h] [rbp-68h] BYREF
  __m128i v67; // [rsp+220h] [rbp-58h]
  _WORD v68[8]; // [rsp+230h] [rbp-48h] BYREF
  __m128i v69; // [rsp+240h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v49 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v64[0] = 0;
  v50 = *(_OWORD *)&off_18029DBD0;
  v37 = &pwsz;
  v38 = 0LL;
  v51 = (unsigned __int64)&pwsz;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v51, &v50, v64) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C51045LL);
    std::wstring::_Tidy_deallocate((__int64)v64);
    return 2277838917LL;
  }
  if ( (unsigned __int64)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v64) > 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C51049LL);
    std::wstring::_Tidy_deallocate((__int64)v64);
    return 2277838921LL;
  }
  v52 = *(_OWORD *)&off_18029DBE0;
  v39 = &pwsz;
  v40 = 0LL;
  v53 = (unsigned __int64)&pwsz;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v53, &v52, v64) == 1 )
  {
    *((_BYTE *)this + 56) = 0;
  }
  else
  {
    v54 = *(_OWORD *)&off_18029DBB0;
    v6 = v64;
    if ( si128.m128i_i64[1] >= 8uLL )
      v6 = *(wchar_t **)v64;
    *(_QWORD *)&v41 = v6;
    *((_QWORD *)&v41 + 1) = si128.m128i_i64[0];
    v55 = v41;
    *((_BYTE *)this + 56) = Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v55, (__int64)&v54) == 0;
  }
  v56 = *(_OWORD *)&off_18029DBC0;
  v42 = &pwsz;
  v43 = 0LL;
  v57 = (unsigned __int64)&pwsz;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v57, &v56, v64) == 1 )
  {
    *((_BYTE *)this + 57) = 0;
  }
  else
  {
    v58 = *(_OWORD *)&off_18029DBB0;
    v7 = v64;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = *(wchar_t **)v64;
    *(_QWORD *)&v44 = v7;
    *((_QWORD *)&v44 + 1) = si128.m128i_i64[0];
    v59 = v44;
    *((_BYTE *)this + 57) = Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v59, (__int64)&v58) == 0;
  }
  v60 = *(_OWORD *)&off_18029DBA0;
  v45 = &pwsz;
  v46 = 0LL;
  v61 = (unsigned __int64)&pwsz;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v61, &v60, v64) == 1 )
  {
    *((_BYTE *)this + 58) = 0;
  }
  else
  {
    v62 = *(_OWORD *)&off_18029DBB0;
    v8 = v64;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = *(wchar_t **)v64;
    *(_QWORD *)&v47 = v8;
    *((_QWORD *)&v47 + 1) = si128.m128i_i64[0];
    v63[0] = v47;
    *((_BYTE *)this + 58) = Microsoft::Diagnostics::Utils::String::ICompare((__int64)v63, (__int64)&v62) == 0;
  }
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  *(_QWORD *)v31 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  v63[1] = 0LL;
  **(_OWORD **)v31 = 0LL;
  **(_QWORD **)v31 = v31;
  *(_OWORD *)v35 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_OWORD *)v48 = 0LL;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v35,
        (__int64 *)v48);
      if ( v48[1] )
        std::_Ref_count_base::_Decref(v48[1]);
      if ( !v34 )
        break;
      v9 = 0LL;
      if ( *(_QWORD *)v31 && **(_QWORD **)v31 )
        v9 = ***(__int64 ******)v31;
      if ( v9 && (v10 = *v9) != 0LL && *v10 )
        v11 = **v10;
      else
        v11 = 0LL;
      v12 = **(_QWORD **)(*(_QWORD *)(v11 + 8) + 8 * ((v33 + v34 - 1) & (*(_QWORD *)(v11 + 16) - 1LL)));
      v13 = (*(__int64 (__fastcall **)(__int64, struct Microsoft::Diagnostics::XMLFacade *, std::_Ref_count_base **))(*(_QWORD *)v12 + 40LL))(
              v12,
              a2,
              v35);
      if ( v13 < 0 )
      {
        v67 = _mm_load_si128((const __m128i *)&_xmm);
        v66[0] = 0;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v66);
        std::wstring::_Tidy_deallocate((__int64)v66);
        if ( v35[1] )
          std::_Ref_count_base::_Decref(v35[1]);
        while ( v34 )
          std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v31);
        v14 = v32;
        v15 = *(void ***)&v31[2];
        if ( v32 )
        {
          do
          {
            if ( v15[--v14] )
            {
              std::_Deallocate<16,0>(v15[v14], 0x10uLL);
              v15 = *(void ***)&v31[2];
            }
          }
          while ( v14 );
          v14 = v32;
        }
        if ( v15 )
          std::_Deallocate<16,0>(v15, 8 * v14);
LABEL_43:
        v32 = 0LL;
        *(_QWORD *)&v31[2] = 0LL;
        std::_Deallocate<16,0>(*(void **)v31, 0x10uLL);
        *(_QWORD *)v31 = 0LL;
        std::wstring::_Tidy_deallocate((__int64)v64);
        return (unsigned int)v13;
      }
      v16 = v35[0];
      if ( v35[0] )
        goto LABEL_68;
      if ( v34 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v31);
    }
    v13 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2);
    if ( v13 < 0 )
    {
      v69 = _mm_load_si128((const __m128i *)&_xmm);
      v68[0] = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v68);
      std::wstring::_Tidy_deallocate((__int64)v68);
      if ( v35[1] )
        std::_Ref_count_base::_Decref(v35[1]);
      while ( v34 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v31);
      v17 = v32;
      v18 = *(void ***)&v31[2];
      if ( v32 )
      {
        do
        {
          if ( v18[--v17] )
          {
            std::_Deallocate<16,0>(v18[v17], 0x10uLL);
            v18 = *(void ***)&v31[2];
          }
        }
        while ( v17 );
        v17 = v32;
      }
      if ( v18 )
        std::_Deallocate<16,0>(v18, 8 * v17);
      goto LABEL_43;
    }
    v16 = v35[0];
    if ( !v35[0] )
      break;
LABEL_68:
    v19 = *((_DWORD *)v16 + 10);
    if ( v19 == 26 && !*((_BYTE *)this + 58) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v35[1] )
        std::_Ref_count_base::_Decref(v35[1]);
      while ( v34 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v31);
      v20 = v32;
      v21 = *(void ***)&v31[2];
      if ( v32 )
      {
        do
        {
          if ( v21[--v20] )
          {
            std::_Deallocate<16,0>(v21[v20], 0x10uLL);
            v21 = *(void ***)&v31[2];
          }
        }
        while ( v20 );
        v20 = v32;
      }
      if ( v21 )
        std::_Deallocate<16,0>(v21, 8 * v20);
LABEL_109:
      v32 = 0LL;
      *(_QWORD *)&v31[2] = 0LL;
      std::_Deallocate<16,0>(*(void **)v31, 0x10uLL);
      *(_QWORD *)v31 = 0LL;
      std::wstring::_Tidy_deallocate((__int64)v64);
      return 2277838920LL;
    }
    if ( v19 == 25 && !*((_BYTE *)this + 57) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v35[1] )
        std::_Ref_count_base::_Decref(v35[1]);
      while ( v34 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v31);
      v22 = v32;
      v23 = *(void ***)&v31[2];
      if ( v32 )
      {
        do
        {
          if ( v23[--v22] )
          {
            std::_Deallocate<16,0>(v23[v22], 0x10uLL);
            v23 = *(void ***)&v31[2];
          }
        }
        while ( v22 );
        v22 = v32;
      }
      if ( v23 )
        std::_Deallocate<16,0>(v23, 8 * v22);
      goto LABEL_109;
    }
    if ( v19 == 24 && !*((_BYTE *)this + 56) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v35[1] )
        std::_Ref_count_base::_Decref(v35[1]);
      while ( v34 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v31);
      v24 = v32;
      v25 = *(void ***)&v31[2];
      if ( v32 )
      {
        do
        {
          if ( v25[--v24] )
          {
            std::_Deallocate<16,0>(v25[v24], 0x10uLL);
            v25 = *(void ***)&v31[2];
          }
        }
        while ( v24 );
        v24 = v32;
      }
      if ( v25 )
        std::_Deallocate<16,0>(v25, 8 * v24);
      goto LABEL_109;
    }
    if ( v34 )
    {
      v27 = 0LL;
      if ( *(_QWORD *)v31 && **(_QWORD **)v31 )
        v27 = ***(__int64 ******)v31;
      if ( v27 && (v28 = *v27) != 0LL && *v28 )
        v29 = **v28;
      else
        v29 = 0LL;
      v30 = **(_QWORD **)(*(_QWORD *)(v29 + 8) + 8 * ((v33 + v34 - 1) & (*(_QWORD *)(v29 + 16) - 1LL)));
      v36 = 0LL;
      if ( v35[1] )
        _InterlockedIncrement((volatile signed __int32 *)v35[1] + 2);
      v36 = *(_OWORD *)v35;
      Microsoft::Diagnostics::IFilterNode::AddParameter(v30, &v36);
    }
    else
    {
      v26 = (_QWORD *)*((_QWORD *)this + 9);
      if ( *((_QWORD **)this + 10) == v26 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (_QWORD *)this + 8,
          v26,
          v35);
      }
      else
      {
        *v26 = 0LL;
        v26[1] = 0LL;
        if ( v35[1] )
          _InterlockedIncrement((volatile signed __int32 *)v35[1] + 2);
        *v26 = v35[0];
        v26[1] = v35[1];
        *((_QWORD *)this + 9) += 16LL;
      }
    }
    std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::push_back(v31, v35);
  }
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) - 16LL) + 40LL) == 28 )
  {
    if ( v35[1] )
      std::_Ref_count_base::_Decref(v35[1]);
    std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Tidy(v31);
    std::_Deallocate<16,0>(*(void **)v31, 0x10uLL);
    *(_QWORD *)v31 = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v64);
    (*(void (__fastcall **)(Microsoft::Diagnostics::ScriptFilter *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C5244CLL);
    if ( v35[1] )
      std::_Ref_count_base::_Decref(v35[1]);
    std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Tidy(v31);
    std::_Deallocate<16,0>(*(void **)v31, 0x10uLL);
    *(_QWORD *)v31 = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v64);
    return 2277844044LL;
  }
}
