/*
 * XREFs of ?Parse@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18012BA60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x18012C6E8 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18012CF38 (-_Tidy@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18012CFAC (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?push_back@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@@Z @ 0x18012D000 (-push_back@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??$emplace_back@AEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@1@AEBV21@@Z @ 0x180153584 (--$emplace_back@AEBV-$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScriptFilter::Parse(
        Microsoft::Diagnostics::ScriptFilter *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  bool v6; // bl
  _QWORD *v7; // rcx
  bool v9; // bl
  _QWORD *v10; // rcx
  bool v11; // al
  bool v12; // bl
  _QWORD *v13; // rcx
  bool v14; // al
  bool v15; // bl
  _QWORD *v16; // rcx
  bool v17; // al
  __int64 ***v18; // rax
  __int64 **v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r14d
  _DWORD *CurrentFilePosition; // rax
  unsigned __int64 v24; // rbx
  char *v25; // rcx
  std::_Ref_count_base *v26; // rax
  _DWORD *v27; // rax
  unsigned __int64 v28; // rbx
  char *v29; // rcx
  _DWORD *v30; // rax
  int v31; // ecx
  _DWORD *v32; // rax
  unsigned __int64 v33; // rbx
  char *v34; // rcx
  _DWORD *v35; // rax
  unsigned __int64 v36; // rbx
  char *v37; // rcx
  _DWORD *v38; // rax
  __int64 v39; // rcx
  __int64 ***v40; // rax
  __int64 v41; // rdx
  __int64 **v42; // rcx
  __int64 v43; // rax
  void *v44[2]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int64 v45[2]; // [rsp+40h] [rbp-248h]
  __int64 v46; // [rsp+50h] [rbp-238h]
  std::_Ref_count_base *v47[2]; // [rsp+60h] [rbp-228h] BYREF
  void **v48; // [rsp+70h] [rbp-218h] BYREF
  std::_Ref_count_base *v49[2]; // [rsp+80h] [rbp-208h] BYREF
  std::_Ref_count_base **v50; // [rsp+90h] [rbp-1F8h]
  std::_Ref_count_base *v51[2]; // [rsp+98h] [rbp-1F0h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-1E0h]
  int v53; // [rsp+B0h] [rbp-1D8h] BYREF
  int v54; // [rsp+B8h] [rbp-1D0h] BYREF
  int v55; // [rsp+C0h] [rbp-1C8h] BYREF
  int v56; // [rsp+C8h] [rbp-1C0h] BYREF
  int v57; // [rsp+D0h] [rbp-1B8h] BYREF
  __int128 v58; // [rsp+D8h] [rbp-1B0h]
  _QWORD v59[2]; // [rsp+E8h] [rbp-1A0h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-190h]
  _WORD v61[8]; // [rsp+108h] [rbp-180h] BYREF
  __m128i v62; // [rsp+118h] [rbp-170h]
  _WORD v63[8]; // [rsp+128h] [rbp-160h] BYREF
  __m128i v64; // [rsp+138h] [rbp-150h]
  char v65[32]; // [rsp+148h] [rbp-140h] BYREF
  char v66[32]; // [rsp+168h] [rbp-120h] BYREF
  char v67[32]; // [rsp+188h] [rbp-100h] BYREF
  char v68[32]; // [rsp+1A8h] [rbp-E0h] BYREF
  char v69[32]; // [rsp+1C8h] [rbp-C0h] BYREF
  char v70[32]; // [rsp+1E8h] [rbp-A0h] BYREF
  char v71[32]; // [rsp+208h] [rbp-80h] BYREF
  char v72[32]; // [rsp+228h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v52 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v59[0]) = 0;
  std::wstring::wstring(v66, L"version");
  std::wstring::wstring(v65, &pwsz);
  v6 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v65, v66, v59) != 1;
  std::wstring::_Tidy_deallocate((__int64)v65);
  std::wstring::_Tidy_deallocate((__int64)v66);
  if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C51045LL);
    std::wstring::_Tidy_deallocate((__int64)v59);
    return 2277838917LL;
  }
  v7 = v59;
  if ( si128.m128i_i64[1] >= 8uLL )
    v7 = (_QWORD *)v59[0];
  if ( (unsigned __int64)_o__wcstoui64(v7, 0LL, 0LL) > 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C51049LL);
    std::wstring::_Tidy_deallocate((__int64)v59);
    return 2277838921LL;
  }
  std::wstring::wstring(v68, L"file");
  std::wstring::wstring(v67, &pwsz);
  v9 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v67, v68, v59) != 1;
  std::wstring::_Tidy_deallocate((__int64)v67);
  std::wstring::_Tidy_deallocate((__int64)v68);
  if ( v9 )
  {
    v10 = v59;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = (_QWORD *)v59[0];
    v11 = (unsigned int)_o__wcsicmp(v10, L"true") == 0;
  }
  else
  {
    v11 = 0;
  }
  *((_BYTE *)this + 40) = v11;
  std::wstring::wstring(v70, L"service");
  std::wstring::wstring(v69, &pwsz);
  v12 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v69, v70, v59) != 1;
  std::wstring::_Tidy_deallocate((__int64)v69);
  std::wstring::_Tidy_deallocate((__int64)v70);
  if ( v12 )
  {
    v13 = v59;
    if ( si128.m128i_i64[1] >= 8uLL )
      v13 = (_QWORD *)v59[0];
    v14 = (unsigned int)_o__wcsicmp(v13, L"true") == 0;
  }
  else
  {
    v14 = 0;
  }
  *((_BYTE *)this + 41) = v14;
  std::wstring::wstring(v72, L"registry");
  std::wstring::wstring(v71, &pwsz);
  v15 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v71, v72, v59) != 1;
  std::wstring::_Tidy_deallocate((__int64)v71);
  std::wstring::_Tidy_deallocate((__int64)v72);
  if ( v15 )
  {
    v16 = v59;
    if ( si128.m128i_i64[1] >= 8uLL )
      v16 = (_QWORD *)v59[0];
    v17 = (unsigned int)_o__wcsicmp(v16, L"true") == 0;
  }
  else
  {
    v17 = 0;
  }
  *((_BYTE *)this + 42) = v17;
  v48 = v44;
  *(_OWORD *)v44 = 0LL;
  *(_OWORD *)v45 = 0LL;
  v46 = 0LL;
  v44[0] = std::_Allocate<std::_Default_allocate_traits<1>>(1uLL, 0x10uLL);
  v58 = 0LL;
  *(_OWORD *)v44[0] = 0LL;
  *(_QWORD *)v44[0] = v44;
  *(_OWORD *)v47 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_OWORD *)v51 = 0LL;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v47,
        (__int64 *)v51);
      if ( v51[1] )
        std::_Ref_count_base::_Decref(v51[1]);
      if ( !v46 )
        break;
      v18 = 0LL;
      if ( v44[0] && *(_QWORD *)v44[0] )
        v18 = **(__int64 *****)v44[0];
      if ( v18 && (v19 = *v18) != 0LL && *v19 )
        v20 = **v19;
      else
        v20 = 0LL;
      v21 = **(_QWORD **)(*(_QWORD *)(v20 + 8) + 8 * ((v45[1] + v46 - 1) & (*(_QWORD *)(v20 + 16) - 1LL)));
      v22 = (*(__int64 (__fastcall **)(__int64, struct Microsoft::Diagnostics::XMLFacade *, std::_Ref_count_base **, struct Microsoft::Diagnostics::ParsingErrorInfo *))(*(_QWORD *)v21 + 8LL))(
              v21,
              a2,
              v47,
              a3);
      if ( v22 < 0 )
      {
        v62 = _mm_load_si128((const __m128i *)&_xmm);
        v61[0] = 0;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v61);
        CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v48);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4159LL);
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( v47[1] )
          std::_Ref_count_base::_Decref(v47[1]);
        while ( v46 )
          std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v44);
        v24 = v45[0];
        v25 = (char *)v44[1];
        if ( v45[0] )
        {
          do
          {
            --v24;
            if ( *(_QWORD *)&v25[8 * v24] )
            {
              std::_Deallocate(*(char **)&v25[8 * v24], 1uLL, 0x10uLL);
              v25 = (char *)v44[1];
            }
          }
          while ( v24 );
          v24 = v45[0];
        }
        if ( v25 )
          std::_Deallocate(v25, v24, 8uLL);
LABEL_45:
        v45[0] = 0LL;
        v44[1] = 0LL;
        std::_Deallocate((char *)v44[0], 1uLL, 0x10uLL);
        v44[0] = 0LL;
        std::wstring::_Tidy_deallocate((__int64)v59);
        return (unsigned int)v22;
      }
      v26 = v47[0];
      if ( v47[0] )
        goto LABEL_70;
      if ( v46 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v44);
    }
    v22 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2);
    if ( v22 < 0 )
    {
      v64 = _mm_load_si128((const __m128i *)&_xmm);
      v63[0] = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v63);
      v27 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v53);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v27, 4159LL);
      std::wstring::_Tidy_deallocate((__int64)v63);
      if ( v47[1] )
        std::_Ref_count_base::_Decref(v47[1]);
      while ( v46 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v44);
      v28 = v45[0];
      v29 = (char *)v44[1];
      if ( v45[0] )
      {
        do
        {
          --v28;
          if ( *(_QWORD *)&v29[8 * v28] )
          {
            std::_Deallocate(*(char **)&v29[8 * v28], 1uLL, 0x10uLL);
            v29 = (char *)v44[1];
          }
        }
        while ( v28 );
        v28 = v45[0];
      }
      if ( v29 )
        std::_Deallocate(v29, v28, 8uLL);
      goto LABEL_45;
    }
    v26 = v47[0];
    if ( !v47[0] )
      break;
LABEL_70:
    v31 = *((_DWORD *)v26 + 8);
    if ( v31 == 26 && !*((_BYTE *)this + 42) )
    {
      v32 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v55);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v32, 4157LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v47[1] )
        std::_Ref_count_base::_Decref(v47[1]);
      while ( v46 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v44);
      v33 = v45[0];
      v34 = (char *)v44[1];
      if ( v45[0] )
      {
        do
        {
          --v33;
          if ( *(_QWORD *)&v34[8 * v33] )
          {
            std::_Deallocate(*(char **)&v34[8 * v33], 1uLL, 0x10uLL);
            v34 = (char *)v44[1];
          }
        }
        while ( v33 );
        v33 = v45[0];
      }
      if ( v34 )
        std::_Deallocate(v34, v33, 8uLL);
LABEL_83:
      v45[0] = 0LL;
      v44[1] = 0LL;
      std::_Deallocate((char *)v44[0], 1uLL, 0x10uLL);
      v44[0] = 0LL;
      std::wstring::_Tidy_deallocate((__int64)v59);
      return 2277838920LL;
    }
    if ( v31 == 25 && !*((_BYTE *)this + 41) )
    {
      v35 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v56);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v35, 4157LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x85,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v47[1] )
        std::_Ref_count_base::_Decref(v47[1]);
      while ( v46 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(v44);
      v36 = v45[0];
      v37 = (char *)v44[1];
      if ( v45[0] )
      {
        do
        {
          --v36;
          if ( *(_QWORD *)&v37[8 * v36] )
          {
            std::_Deallocate(*(char **)&v37[8 * v36], 1uLL, 0x10uLL);
            v37 = (char *)v44[1];
          }
        }
        while ( v36 );
        v36 = v45[0];
      }
      if ( v37 )
        std::_Deallocate(v37, v36, 8uLL);
      goto LABEL_83;
    }
    if ( v31 == 24 && !*((_BYTE *)this + 40) )
    {
      v38 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v57);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v38, 4157LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v47[1] )
        std::_Ref_count_base::_Decref(v47[1]);
      std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Tidy(v44);
      std::_Deallocate((char *)v44[0], 1uLL, 0x10uLL);
      v44[0] = 0LL;
      std::wstring::_Tidy_deallocate((__int64)v59);
      return 2277838920LL;
    }
    v39 = v46;
    if ( v46 )
    {
      *(_OWORD *)v49 = 0LL;
      if ( v47[1] )
      {
        _InterlockedAdd((volatile signed __int32 *)v47[1] + 2, 1u);
        v39 = v46;
      }
      *(_OWORD *)v49 = *(_OWORD *)v47;
      v50 = v49;
      v40 = 0LL;
      if ( v44[0] && *(_QWORD *)v44[0] )
        v40 = **(__int64 *****)v44[0];
      v41 = v39 + v45[1] - 1;
      if ( v40 && (v42 = *v40) != 0LL && *v42 )
        v43 = **v42;
      else
        v43 = 0LL;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
        **(_QWORD **)(*(_QWORD *)(v43 + 8) + 8 * (v41 & (*(_QWORD *)(v43 + 16) - 1LL))) + 8LL,
        v49);
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
    }
    else
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
        (char *)this + 48,
        v47);
    }
    std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::push_back(v44, v47);
  }
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) - 16LL) + 32LL) == 28 )
  {
    if ( v47[1] )
      std::_Ref_count_base::_Decref(v47[1]);
    std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Tidy(v44);
    std::_Deallocate((char *)v44[0], 1uLL, 0x10uLL);
    v44[0] = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v59);
    return 0LL;
  }
  else
  {
    v30 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v54);
    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v30, 4158LL);
    if ( v47[1] )
      std::_Ref_count_base::_Decref(v47[1]);
    std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Tidy(v44);
    std::_Deallocate((char *)v44[0], 1uLL, 0x10uLL);
    v44[0] = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v59);
    return 2147944010LL;
  }
}
