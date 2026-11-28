/*
 * XREFs of ?ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180171F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180095650 (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800CA4EC (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?AddParameter@IFilterNode@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1801713FC (-AddParameter@IFilterNode@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIFilterNode@Diagnostics@Mic.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180172CD0 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18017375C (-_Tidy@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?push_back@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@@Z @ 0x180173940 (-push_back@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScriptFilter::ParseFromXml(
        Microsoft::Diagnostics::ScriptFilter *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  _QWORD *v5; // rax
  _QWORD *v7; // rax
  bool v8; // al
  _QWORD *v9; // rax
  bool v10; // al
  _QWORD *v11; // rax
  bool v12; // al
  __int64 ***v13; // rax
  __int64 **v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // esi
  __int64 v18; // rbx
  void **v19; // rcx
  std::_Ref_count_base *v20; // rax
  __int64 v21; // rbx
  void **v22; // rcx
  int v23; // ecx
  __int64 v24; // rbx
  void **v25; // rcx
  __int64 v26; // rbx
  void **v27; // rcx
  __int64 v28; // rbx
  void **v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 ***v32; // rcx
  __int64 v33; // rdx
  __int64 *v34; // rax
  __int64 v35; // rax
  int v36[4]; // [rsp+20h] [rbp-278h] BYREF
  __int64 v37; // [rsp+30h] [rbp-268h]
  __int64 v38; // [rsp+38h] [rbp-260h]
  __int64 v39; // [rsp+40h] [rbp-258h]
  std::_Ref_count_base *v40[2]; // [rsp+50h] [rbp-248h] BYREF
  __int128 v41; // [rsp+60h] [rbp-238h] BYREF
  const WCHAR *v42; // [rsp+70h] [rbp-228h]
  __int64 v43; // [rsp+78h] [rbp-220h]
  __m128i v44; // [rsp+80h] [rbp-218h]
  const WCHAR *v45; // [rsp+90h] [rbp-208h]
  __int64 v46; // [rsp+98h] [rbp-200h]
  __int128 v47; // [rsp+A0h] [rbp-1F8h]
  const WCHAR *v48; // [rsp+B0h] [rbp-1E8h]
  __int64 v49; // [rsp+B8h] [rbp-1E0h]
  __int128 v50; // [rsp+C0h] [rbp-1D8h]
  const WCHAR *v51; // [rsp+D0h] [rbp-1C8h]
  __int64 v52; // [rsp+D8h] [rbp-1C0h]
  __int128 v53; // [rsp+E0h] [rbp-1B8h]
  std::_Ref_count_base *v54[2]; // [rsp+F0h] [rbp-1A8h] BYREF
  __int64 v55; // [rsp+100h] [rbp-198h]
  __int128 v56; // [rsp+110h] [rbp-188h] BYREF
  __int128 v57; // [rsp+120h] [rbp-178h] BYREF
  __m128i v58; // [rsp+130h] [rbp-168h] BYREF
  __int128 v59; // [rsp+140h] [rbp-158h] BYREF
  __int128 v60; // [rsp+150h] [rbp-148h] BYREF
  __int128 v61; // [rsp+160h] [rbp-138h] BYREF
  __int128 v62; // [rsp+170h] [rbp-128h] BYREF
  __int128 v63; // [rsp+180h] [rbp-118h] BYREF
  __int128 v64; // [rsp+190h] [rbp-108h] BYREF
  __int128 v65; // [rsp+1A0h] [rbp-F8h] BYREF
  __int128 v66; // [rsp+1B0h] [rbp-E8h] BYREF
  __int128 v67; // [rsp+1C0h] [rbp-D8h] BYREF
  __int128 v68; // [rsp+1D0h] [rbp-C8h] BYREF
  __int128 v69; // [rsp+1E0h] [rbp-B8h] BYREF
  _OWORD v70[2]; // [rsp+1F0h] [rbp-A8h] BYREF
  _QWORD v71[2]; // [rsp+210h] [rbp-88h] BYREF
  __m128i si128; // [rsp+220h] [rbp-78h]
  _WORD v73[8]; // [rsp+230h] [rbp-68h] BYREF
  __m128i v74; // [rsp+240h] [rbp-58h]
  _WORD v75[8]; // [rsp+250h] [rbp-48h] BYREF
  __m128i v76; // [rsp+260h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v55 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v71[0]) = 0;
  v56 = *(_OWORD *)&off_180270C90;
  v42 = &pwsz;
  v43 = 0LL;
  v57 = (unsigned __int64)&pwsz;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v57, &v56, v71) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C51045LL);
    std::wstring::_Tidy_deallocate((__int64)v71);
    return 2277838917LL;
  }
  v5 = v71;
  if ( si128.m128i_i64[1] >= 8uLL )
    v5 = (_QWORD *)v71[0];
  v44.m128i_i64[0] = (__int64)v5;
  v44.m128i_i64[1] = si128.m128i_i64[0];
  v58 = v44;
  if ( (unsigned __int64)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v58) > 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C51049LL);
    std::wstring::_Tidy_deallocate((__int64)v71);
    return 2277838921LL;
  }
  v59 = *(_OWORD *)&off_180270C80;
  v45 = &pwsz;
  v46 = 0LL;
  v60 = (unsigned __int64)&pwsz;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v60, &v59, v71) == 1 )
  {
    v8 = 0;
  }
  else
  {
    v61 = *(_OWORD *)&off_180270C60;
    v7 = v71;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = (_QWORD *)v71[0];
    *(_QWORD *)&v47 = v7;
    *((_QWORD *)&v47 + 1) = si128.m128i_i64[0];
    v62 = v47;
    v8 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v62, &v61) == 0;
  }
  *((_BYTE *)this + 56) = v8;
  v63 = *(_OWORD *)&off_180270C50;
  v48 = &pwsz;
  v49 = 0LL;
  v64 = (unsigned __int64)&pwsz;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v64, &v63, v71) == 1 )
  {
    v10 = 0;
  }
  else
  {
    v65 = *(_OWORD *)&off_180270C60;
    v9 = v71;
    if ( si128.m128i_i64[1] >= 8uLL )
      v9 = (_QWORD *)v71[0];
    *(_QWORD *)&v50 = v9;
    *((_QWORD *)&v50 + 1) = si128.m128i_i64[0];
    v66 = v50;
    v10 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v66, &v65) == 0;
  }
  *((_BYTE *)this + 57) = v10;
  v67 = *(_OWORD *)&off_180270C70;
  v51 = &pwsz;
  v52 = 0LL;
  v68 = (unsigned __int64)&pwsz;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v68, &v67, v71) == 1 )
  {
    v12 = 0;
  }
  else
  {
    v69 = *(_OWORD *)&off_180270C60;
    v11 = v71;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = (_QWORD *)v71[0];
    *(_QWORD *)&v53 = v11;
    *((_QWORD *)&v53 + 1) = si128.m128i_i64[0];
    v70[0] = v53;
    v12 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v70, &v69) == 0;
  }
  *((_BYTE *)this + 58) = v12;
  *(_QWORD *)&v41 = v36;
  *(_OWORD *)v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  *(_QWORD *)v36 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  v70[1] = 0LL;
  **(_OWORD **)v36 = 0LL;
  **(_QWORD **)v36 = v36;
  *(_OWORD *)v40 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_OWORD *)v54 = 0LL;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v40,
        (__int64 *)v54);
      if ( v54[1] )
        std::_Ref_count_base::_Decref(v54[1]);
      if ( !v39 )
        break;
      v13 = 0LL;
      if ( *(_QWORD *)v36 && **(_QWORD **)v36 )
        v13 = ***(__int64 ******)v36;
      if ( v13 && (v14 = *v13) != 0LL && *v14 )
        v15 = **v14;
      else
        v15 = 0LL;
      v16 = **(_QWORD **)(*(_QWORD *)(v15 + 8) + 8 * ((v38 + v39 - 1) & (*(_QWORD *)(v15 + 16) - 1LL)));
      v17 = (*(__int64 (__fastcall **)(__int64, struct Microsoft::Diagnostics::XMLFacade *, std::_Ref_count_base **))(*(_QWORD *)v16 + 40LL))(
              v16,
              a2,
              v40);
      if ( v17 < 0 )
      {
        v74 = _mm_load_si128((const __m128i *)&_xmm);
        v73[0] = 0;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v73);
        std::wstring::_Tidy_deallocate((__int64)v73);
        if ( v40[1] )
          std::_Ref_count_base::_Decref(v40[1]);
        while ( v39 )
          std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v36);
        v18 = v37;
        v19 = *(void ***)&v36[2];
        if ( v37 )
        {
          do
          {
            if ( v19[--v18] )
            {
              std::_Deallocate<16,0>(v19[v18], (const struct std::nothrow_t *)0x10);
              v19 = *(void ***)&v36[2];
            }
          }
          while ( v18 );
          v18 = v37;
        }
        if ( v19 )
          std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(8 * v18));
LABEL_45:
        v37 = 0LL;
        *(_QWORD *)&v36[2] = 0LL;
        std::_Deallocate<16,0>(*(void **)v36, (const struct std::nothrow_t *)0x10);
        *(_QWORD *)v36 = 0LL;
        std::wstring::_Tidy_deallocate((__int64)v71);
        return (unsigned int)v17;
      }
      v20 = v40[0];
      if ( v40[0] )
        goto LABEL_70;
      if ( v39 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v36);
    }
    v17 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2);
    if ( v17 < 0 )
    {
      v76 = _mm_load_si128((const __m128i *)&_xmm);
      v75[0] = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v75);
      std::wstring::_Tidy_deallocate((__int64)v75);
      if ( v40[1] )
        std::_Ref_count_base::_Decref(v40[1]);
      while ( v39 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v36);
      v21 = v37;
      v22 = *(void ***)&v36[2];
      if ( v37 )
      {
        do
        {
          if ( v22[--v21] )
          {
            std::_Deallocate<16,0>(v22[v21], (const struct std::nothrow_t *)0x10);
            v22 = *(void ***)&v36[2];
          }
        }
        while ( v21 );
        v21 = v37;
      }
      if ( v22 )
        std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(8 * v21));
      goto LABEL_45;
    }
    v20 = v40[0];
    if ( !v40[0] )
      break;
LABEL_70:
    v23 = *((_DWORD *)v20 + 10);
    if ( v23 == 26 && !*((_BYTE *)this + 58) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v40[1] )
        std::_Ref_count_base::_Decref(v40[1]);
      while ( v39 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v36);
      v24 = v37;
      v25 = *(void ***)&v36[2];
      if ( v37 )
      {
        do
        {
          if ( v25[--v24] )
          {
            std::_Deallocate<16,0>(v25[v24], (const struct std::nothrow_t *)0x10);
            v25 = *(void ***)&v36[2];
          }
        }
        while ( v24 );
        v24 = v37;
      }
      if ( v25 )
        std::_Deallocate<16,0>(v25, (const struct std::nothrow_t *)(8 * v24));
LABEL_111:
      v37 = 0LL;
      *(_QWORD *)&v36[2] = 0LL;
      std::_Deallocate<16,0>(*(void **)v36, (const struct std::nothrow_t *)0x10);
      *(_QWORD *)v36 = 0LL;
      std::wstring::_Tidy_deallocate((__int64)v71);
      return 2277838920LL;
    }
    if ( v23 == 25 && !*((_BYTE *)this + 57) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v40[1] )
        std::_Ref_count_base::_Decref(v40[1]);
      while ( v39 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v36);
      v26 = v37;
      v27 = *(void ***)&v36[2];
      if ( v37 )
      {
        do
        {
          if ( v27[--v26] )
          {
            std::_Deallocate<16,0>(v27[v26], (const struct std::nothrow_t *)0x10);
            v27 = *(void ***)&v36[2];
          }
        }
        while ( v26 );
        v26 = v37;
      }
      if ( v27 )
        std::_Deallocate<16,0>(v27, (const struct std::nothrow_t *)(8 * v26));
      goto LABEL_111;
    }
    if ( v23 == 24 && !*((_BYTE *)this + 56) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v40[1] )
        std::_Ref_count_base::_Decref(v40[1]);
      while ( v39 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v36);
      v28 = v37;
      v29 = *(void ***)&v36[2];
      if ( v37 )
      {
        do
        {
          if ( v29[--v28] )
          {
            std::_Deallocate<16,0>(v29[v28], (const struct std::nothrow_t *)0x10);
            v29 = *(void ***)&v36[2];
          }
        }
        while ( v28 );
        v28 = v37;
      }
      if ( v29 )
        std::_Deallocate<16,0>(v29, (const struct std::nothrow_t *)(8 * v28));
      goto LABEL_111;
    }
    v30 = v39;
    if ( v39 )
    {
      v41 = 0LL;
      if ( v40[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v40[1] + 2);
        v30 = v39;
      }
      v41 = *(_OWORD *)v40;
      v32 = 0LL;
      if ( *(_QWORD *)v36 && **(_QWORD **)v36 )
        v32 = ***(__int64 ******)v36;
      v33 = v30 + v38 - 1;
      if ( v32 && *v32 && (v34 = **v32) != 0LL )
        v35 = *v34;
      else
        v35 = 0LL;
      Microsoft::Diagnostics::IFilterNode::AddParameter(
        **(_QWORD **)(*(_QWORD *)(v35 + 8) + 8 * (v33 & (*(_QWORD *)(v35 + 16) - 1LL))),
        &v41);
    }
    else
    {
      v31 = *((_QWORD *)this + 9);
      if ( *((_QWORD *)this + 10) == v31 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (char **)this + 8,
          (char *)v31,
          v40);
      }
      else
      {
        *(_QWORD *)v31 = 0LL;
        *(_QWORD *)(v31 + 8) = 0LL;
        if ( v40[1] )
          _InterlockedIncrement((volatile signed __int32 *)v40[1] + 2);
        *(std::_Ref_count_base **)v31 = v40[0];
        *(std::_Ref_count_base **)(v31 + 8) = v40[1];
        *((_QWORD *)this + 9) += 16LL;
      }
    }
    std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::push_back(v36, v40);
  }
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) - 16LL) + 40LL) == 28 )
  {
    if ( v40[1] )
      std::_Ref_count_base::_Decref(v40[1]);
    std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Tidy(v36);
    std::_Deallocate<16,0>(*(void **)v36, (const struct std::nothrow_t *)0x10);
    *(_QWORD *)v36 = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v71);
    (*(void (__fastcall **)(Microsoft::Diagnostics::ScriptFilter *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
    return 0LL;
  }
  else
  {
    if ( v40[1] )
      std::_Ref_count_base::_Decref(v40[1]);
    std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Tidy(v36);
    std::_Deallocate<16,0>(*(void **)v36, (const struct std::nothrow_t *)0x10);
    *(_QWORD *)v36 = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v71);
    return 2147944010LL;
  }
}
