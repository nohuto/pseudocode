/*
 * XREFs of ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801066F4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800C5D6C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1800161F0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18006EF70 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180079A50 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9788 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C53F0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D9B58 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800F62AC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180106C5C (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180106C8C (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x180106E9C (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180107128 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180107280 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801072B4 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180107378 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180144C78 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tra.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180154294 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(__int64 a1, __int128 *a2)
{
  __int128 v4; // xmm0
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int128 *v7; // r8
  __int128 *v8; // rdx
  __int64 *v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rcx
  const char *v14; // r9
  __int64 result; // rax
  __int64 *v16; // [rsp+20h] [rbp-308h] BYREF
  _BYTE v17[24]; // [rsp+28h] [rbp-300h] BYREF
  __int128 v18; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-2D8h]
  _BYTE v20[24]; // [rsp+58h] [rbp-2D0h] BYREF
  __int128 v21; // [rsp+70h] [rbp-2B8h]
  __int128 v22; // [rsp+80h] [rbp-2A8h]
  __int128 v23; // [rsp+90h] [rbp-298h]
  __int128 v24; // [rsp+A0h] [rbp-288h]
  __int128 v25; // [rsp+B0h] [rbp-278h]
  __int128 v26; // [rsp+C0h] [rbp-268h]
  __int128 v27; // [rsp+D0h] [rbp-258h]
  __int128 v28; // [rsp+E0h] [rbp-248h]
  __int128 v29; // [rsp+F0h] [rbp-238h]
  __int128 v30; // [rsp+100h] [rbp-228h]
  __int128 v31; // [rsp+110h] [rbp-218h]
  void **v32; // [rsp+120h] [rbp-208h] BYREF
  void *lpMem; // [rsp+128h] [rbp-200h]
  int v34; // [rsp+130h] [rbp-1F8h]
  int v35; // [rsp+134h] [rbp-1F4h]
  char v36; // [rsp+138h] [rbp-1F0h]
  const char *v37; // [rsp+140h] [rbp-1E8h]
  __int64 v38; // [rsp+148h] [rbp-1E0h]
  int v39; // [rsp+150h] [rbp-1D8h]
  char v40; // [rsp+158h] [rbp-1D0h]
  _BYTE v41[32]; // [rsp+160h] [rbp-1C8h] BYREF
  void **v42; // [rsp+180h] [rbp-1A8h]
  __int64 v43; // [rsp+198h] [rbp-190h] BYREF
  __int128 v44; // [rsp+1A0h] [rbp-188h] BYREF
  __int128 v45; // [rsp+1B0h] [rbp-178h] BYREF
  __int128 v46; // [rsp+1C0h] [rbp-168h] BYREF
  __int128 v47; // [rsp+1D0h] [rbp-158h] BYREF
  __int128 v48; // [rsp+1E0h] [rbp-148h] BYREF
  __int128 v49; // [rsp+1F0h] [rbp-138h] BYREF
  __int128 v50; // [rsp+200h] [rbp-128h] BYREF
  __int128 v51; // [rsp+210h] [rbp-118h] BYREF
  __int128 v52; // [rsp+220h] [rbp-108h] BYREF
  __int128 v53; // [rsp+230h] [rbp-F8h] BYREF
  __int128 v54; // [rsp+240h] [rbp-E8h] BYREF
  _BYTE v55[16]; // [rsp+250h] [rbp-D8h] BYREF
  __int128 v56; // [rsp+260h] [rbp-C8h] BYREF
  _BYTE v57[16]; // [rsp+270h] [rbp-B8h] BYREF
  __int128 v58; // [rsp+280h] [rbp-A8h] BYREF
  _QWORD v59[2]; // [rsp+290h] [rbp-98h] BYREF
  __int128 v60; // [rsp+2A0h] [rbp-88h] BYREF
  __int128 v61; // [rsp+2B0h] [rbp-78h] BYREF
  _BYTE v62[32]; // [rsp+2C0h] [rbp-68h] BYREF
  _QWORD v63[4]; // [rsp+2E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v41);
    *(_QWORD *)&v21 = L"scenario";
    *((_QWORD *)&v21 + 1) = 8LL;
    v44 = v21;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v17, &v43, &v44);
    v4 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 56) + 96LL))(
                      *(_QWORD *)(a1 + 56),
                      v59);
    *(_QWORD *)&v22 = L"id";
    *((_QWORD *)&v22 + 1) = 2LL;
    v45 = v4;
    v60 = v22;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v17, &v60, &v45);
    v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v63, a1 + 12, 1u);
    v6 = v5[2];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)&v23 = v5;
    *((_QWORD *)&v23 + 1) = v6;
    *(_QWORD *)&v24 = L"instanceId";
    *((_QWORD *)&v24 + 1) = 10LL;
    v61 = v23;
    v46 = v24;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v17, &v46, &v61);
    std::wstring::_Tidy_deallocate((__int64)v63);
    if ( *(_BYTE *)(a1 + 72) )
    {
      *(_QWORD *)&v25 = L"1";
      *((_QWORD *)&v25 + 1) = 1LL;
      *(_QWORD *)&v26 = L"apidriven";
      *((_QWORD *)&v26 + 1) = 9LL;
      v47 = v25;
      v48 = v26;
      v7 = &v47;
      v8 = &v48;
    }
    else
    {
      *(_QWORD *)&v27 = L"0";
      *((_QWORD *)&v27 + 1) = 1LL;
      *(_QWORD *)&v28 = L"apidriven";
      *((_QWORD *)&v28 + 1) = 9LL;
      v49 = v27;
      v50 = v28;
      v7 = &v49;
      v8 = &v50;
    }
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v17, v8, v7);
    *(_QWORD *)&v18 = L"triggers";
    *((_QWORD *)&v18 + 1) = 8LL;
    v51 = v18;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v55, &v43, &v51);
    lpMem = 0LL;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = "\r\n";
    v38 = 2LL;
    v39 = 2;
    v40 = 0;
    v32 = &UtcJsonRenderer::`vftable';
    v9 = *(__int64 **)(*(_QWORD *)(a1 + 48) + 96LL);
    v10 = (__int64 *)*v9;
    v16 = (__int64 *)*v9;
    while ( v10 != v9 )
    {
      v11 = v10[5];
      v19 = v11;
      v12 = v10[6];
      while ( v11 != v12 )
      {
        *(_QWORD *)&v29 = L"trigger";
        *((_QWORD *)&v29 + 1) = 7LL;
        v52 = v29;
        Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v41, v20, &v52);
        v13 = *(_QWORD *)v11;
        if ( *(_BYTE *)(v11 + 16) )
        {
          JsonRenderer::Render((__int64)&v32, &v18, v13 + 8);
          v30 = v18;
          v53 = v18;
          Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v62, (__int64)&v53);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(v20, v62);
          std::wstring::_Tidy_deallocate((__int64)v62);
        }
        else
        {
          v54 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v13, v59);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(v20, &v54);
        }
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v20);
        v11 += 24LL;
        v19 = v11;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v16);
      v10 = v16;
    }
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v55);
    *(_QWORD *)&v31 = L"metadata_elements";
    *((_QWORD *)&v31 + 1) = 17LL;
    v56 = v31;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v57, &v43, &v56);
    Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
      *(&xmmword_180380840 + 1),
      (struct Microsoft::Diagnostics::XmlWriterFacade *)v41);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v57);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v17);
    v58 = *a2;
    Microsoft::Diagnostics::XmlWriterFacade::WriteToFile(v41, &v58);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v43);
    v42 = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v41);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3CC,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v14);
  }
  return result;
}
