/*
 * XREFs of ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801296E0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800D2E80 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180040120 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18005A550 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180061D90 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071478 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x1800721E8 (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180072474 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800725CC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180072600 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800C78A8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FCE70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18010CC3C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180129C48 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129C78 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180129E50 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013EC70 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tra.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18014CC64 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(__int64 a1, __int128 *a2)
{
  __int128 v4; // xmm0
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rcx
  const char *v12; // r9
  __int64 result; // rax
  __int64 *v14; // [rsp+20h] [rbp-308h] BYREF
  _QWORD v15[3]; // [rsp+28h] [rbp-300h] BYREF
  __int128 v16; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-2D8h]
  _BYTE v18[24]; // [rsp+58h] [rbp-2D0h] BYREF
  __int128 v19; // [rsp+70h] [rbp-2B8h]
  __int128 v20; // [rsp+80h] [rbp-2A8h]
  __int128 v21; // [rsp+90h] [rbp-298h]
  __int128 v22; // [rsp+A0h] [rbp-288h]
  __int128 v23; // [rsp+B0h] [rbp-278h]
  __int128 v24; // [rsp+C0h] [rbp-268h]
  __int128 v25; // [rsp+D0h] [rbp-258h]
  __int128 v26; // [rsp+E0h] [rbp-248h]
  __int128 v27; // [rsp+F0h] [rbp-238h]
  __int128 v28; // [rsp+100h] [rbp-228h]
  __int128 v29; // [rsp+110h] [rbp-218h]
  void **v30; // [rsp+120h] [rbp-208h] BYREF
  void *lpMem; // [rsp+128h] [rbp-200h]
  int v32; // [rsp+130h] [rbp-1F8h]
  int v33; // [rsp+134h] [rbp-1F4h]
  char v34; // [rsp+138h] [rbp-1F0h]
  const char *v35; // [rsp+140h] [rbp-1E8h]
  __int64 v36; // [rsp+148h] [rbp-1E0h]
  int v37; // [rsp+150h] [rbp-1D8h]
  char v38; // [rsp+158h] [rbp-1D0h]
  _BYTE v39[32]; // [rsp+160h] [rbp-1C8h] BYREF
  void **v40; // [rsp+180h] [rbp-1A8h]
  __int64 v41; // [rsp+198h] [rbp-190h] BYREF
  __int128 v42; // [rsp+1A0h] [rbp-188h]
  __int128 v43; // [rsp+1B0h] [rbp-178h]
  __int128 v44; // [rsp+1C0h] [rbp-168h]
  __int128 v45; // [rsp+1D0h] [rbp-158h]
  __int128 v46; // [rsp+1E0h] [rbp-148h]
  __int128 v47; // [rsp+1F0h] [rbp-138h]
  __int128 v48; // [rsp+200h] [rbp-128h]
  __int128 v49; // [rsp+210h] [rbp-118h]
  __int128 v50; // [rsp+220h] [rbp-108h] BYREF
  __int128 v51; // [rsp+230h] [rbp-F8h] BYREF
  __int128 v52; // [rsp+240h] [rbp-E8h] BYREF
  _BYTE v53[16]; // [rsp+250h] [rbp-D8h] BYREF
  __int128 v54; // [rsp+260h] [rbp-C8h]
  _BYTE v55[16]; // [rsp+270h] [rbp-B8h] BYREF
  __int128 v56; // [rsp+280h] [rbp-A8h] BYREF
  _QWORD v57[2]; // [rsp+290h] [rbp-98h] BYREF
  __int128 v58; // [rsp+2A0h] [rbp-88h]
  __int128 v59; // [rsp+2B0h] [rbp-78h]
  _BYTE v60[32]; // [rsp+2C0h] [rbp-68h] BYREF
  _QWORD v61[4]; // [rsp+2E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
    *(_QWORD *)&v19 = L"scenario";
    *((_QWORD *)&v19 + 1) = 8LL;
    v42 = v19;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v15, &v41);
    v4 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 56) + 96LL))(
                      *(_QWORD *)(a1 + 56),
                      v57);
    *(_QWORD *)&v20 = L"id";
    *((_QWORD *)&v20 + 1) = 2LL;
    v43 = v4;
    v58 = v20;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v15);
    v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v61, a1 + 12, 1u);
    v6 = v5[2];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)&v21 = v5;
    *((_QWORD *)&v21 + 1) = v6;
    *(_QWORD *)&v22 = L"instanceId";
    *((_QWORD *)&v22 + 1) = 10LL;
    v59 = v21;
    v44 = v22;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v15);
    std::wstring::_Tidy_deallocate((__int64)v61);
    if ( *(_BYTE *)(a1 + 72) )
    {
      *(_QWORD *)&v23 = L"1";
      *((_QWORD *)&v23 + 1) = 1LL;
      *(_QWORD *)&v24 = L"apidriven";
      *((_QWORD *)&v24 + 1) = 9LL;
      v45 = v23;
      v46 = v24;
    }
    else
    {
      *(_QWORD *)&v25 = L"0";
      *((_QWORD *)&v25 + 1) = 1LL;
      *(_QWORD *)&v26 = L"apidriven";
      *((_QWORD *)&v26 + 1) = 9LL;
      v47 = v25;
      v48 = v26;
    }
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v15);
    *(_QWORD *)&v16 = L"triggers";
    *((_QWORD *)&v16 + 1) = 8LL;
    v49 = v16;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v53, &v41);
    lpMem = 0LL;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = "\r\n";
    v36 = 2LL;
    v37 = 2;
    v38 = 0;
    v30 = &UtcJsonRenderer::`vftable';
    v7 = *(__int64 **)(*(_QWORD *)(a1 + 48) + 96LL);
    v8 = (__int64 *)*v7;
    v14 = (__int64 *)*v7;
    while ( v8 != v7 )
    {
      v9 = v8[5];
      v17 = v9;
      v10 = v8[6];
      while ( v9 != v10 )
      {
        *(_QWORD *)&v27 = L"trigger";
        *((_QWORD *)&v27 + 1) = 7LL;
        v50 = v27;
        Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v39, (__int64)v18, &v50);
        v11 = *(_QWORD *)v9;
        if ( *(_BYTE *)(v9 + 16) )
        {
          JsonRenderer::Render((__int64)&v30, &v16, v11 + 8);
          v28 = v16;
          v51 = v16;
          Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v60, (__int64)&v51);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(v18, v60);
          std::wstring::_Tidy_deallocate((__int64)v60);
        }
        else
        {
          v52 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v11, v57);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(v18, &v52);
        }
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v18);
        v9 += 24LL;
        v17 = v9;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v14);
      v8 = v14;
    }
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v53);
    *(_QWORD *)&v29 = L"metadata_elements";
    *((_QWORD *)&v29 + 1) = 17LL;
    v54 = v29;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v55, &v41);
    Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
      *(&xmmword_1803829D0 + 1),
      (struct Microsoft::Diagnostics::XmlWriterFacade *)v39);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v55);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v15);
    v56 = *a2;
    Microsoft::Diagnostics::XmlWriterFacade::WriteToFile(v39, &v56);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v41);
    v40 = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v39);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3CC,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v12);
  }
  return result;
}
