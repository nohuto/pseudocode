/*
 * XREFs of ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008E820
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801086E0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030F2C (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008E240 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x18008E344 (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18008E5D0 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008E728 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008E75C (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18008ED88 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x18008EDB0 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008EDE0 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18008F780 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1800902D0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009B730 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800AF2B0 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800F43B0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180138AC8 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tra.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801454C4 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(__int64 a1, __m128i *a2)
{
  __m128i v4; // xmm0
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __m128i *v7; // r8
  __m128i *v8; // rdx
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 *v11; // rdi
  __int64 *v12; // rsi
  __int64 v13; // rcx
  const char *v14; // r9
  __int64 result; // rax
  _QWORD *v16; // [rsp+20h] [rbp-308h] BYREF
  _QWORD v17[3]; // [rsp+28h] [rbp-300h] BYREF
  __m128i v18; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 *v19; // [rsp+50h] [rbp-2D8h]
  _BYTE v20[24]; // [rsp+58h] [rbp-2D0h] BYREF
  __m128i v21; // [rsp+70h] [rbp-2B8h]
  __m128i v22; // [rsp+80h] [rbp-2A8h]
  __m128i v23; // [rsp+90h] [rbp-298h]
  __m128i v24; // [rsp+A0h] [rbp-288h]
  __int128 v25; // [rsp+B0h] [rbp-278h]
  __int128 v26; // [rsp+C0h] [rbp-268h]
  __int128 v27; // [rsp+D0h] [rbp-258h]
  __int128 v28; // [rsp+E0h] [rbp-248h]
  __int128 v29; // [rsp+F0h] [rbp-238h]
  __m128i v30; // [rsp+100h] [rbp-228h]
  __m128i v31; // [rsp+110h] [rbp-218h]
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
  __m128i v44; // [rsp+1A0h] [rbp-188h] BYREF
  __m128i v45; // [rsp+1B0h] [rbp-178h] BYREF
  __m128i v46; // [rsp+1C0h] [rbp-168h] BYREF
  __int128 v47; // [rsp+1D0h] [rbp-158h] BYREF
  __int128 v48; // [rsp+1E0h] [rbp-148h] BYREF
  __int128 v49; // [rsp+1F0h] [rbp-138h] BYREF
  __int128 v50; // [rsp+200h] [rbp-128h] BYREF
  __m128i v51; // [rsp+210h] [rbp-118h] BYREF
  __int128 v52; // [rsp+220h] [rbp-108h] BYREF
  __m128i v53; // [rsp+230h] [rbp-F8h] BYREF
  __int128 v54; // [rsp+240h] [rbp-E8h] BYREF
  _BYTE v55[16]; // [rsp+250h] [rbp-D8h] BYREF
  __m128i v56; // [rsp+260h] [rbp-C8h] BYREF
  _BYTE v57[16]; // [rsp+270h] [rbp-B8h] BYREF
  __m128i v58; // [rsp+280h] [rbp-A8h] BYREF
  _BYTE v59[16]; // [rsp+290h] [rbp-98h] BYREF
  __m128i v60; // [rsp+2A0h] [rbp-88h] BYREF
  __m128i v61; // [rsp+2B0h] [rbp-78h] BYREF
  char *v62[4]; // [rsp+2C0h] [rbp-68h] BYREF
  char *v63[4]; // [rsp+2E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v41);
    v21.m128i_i64[0] = (__int64)L"scenario";
    v21.m128i_i64[1] = 8LL;
    v44 = v21;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v17, &v43, &v44);
    v4 = *(__m128i *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 56) + 96LL))(
                       *(_QWORD *)(a1 + 56),
                       v59);
    v22.m128i_i64[0] = (__int64)L"id";
    v22.m128i_i64[1] = 2LL;
    v45 = v4;
    v60 = v22;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v17, &v60, &v45);
    v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v63, a1 + 12, 1u);
    v6 = v5[2];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    v23.m128i_i64[0] = (__int64)v5;
    v23.m128i_i64[1] = v6;
    v24.m128i_i64[0] = (__int64)L"instanceId";
    v24.m128i_i64[1] = 10LL;
    v61 = v23;
    v46 = v24;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v17, &v46, &v61);
    std::wstring::_Tidy_deallocate(v63);
    if ( *(_BYTE *)(a1 + 72) )
    {
      *(_QWORD *)&v25 = L"1";
      *((_QWORD *)&v25 + 1) = 1LL;
      *(_QWORD *)&v26 = L"apidriven";
      *((_QWORD *)&v26 + 1) = 9LL;
      v47 = v25;
      v48 = v26;
      v7 = (__m128i *)&v47;
      v8 = (__m128i *)&v48;
    }
    else
    {
      *(_QWORD *)&v27 = L"0";
      *((_QWORD *)&v27 + 1) = 1LL;
      *(_QWORD *)&v28 = L"apidriven";
      *((_QWORD *)&v28 + 1) = 9LL;
      v49 = v27;
      v50 = v28;
      v7 = (__m128i *)&v49;
      v8 = (__m128i *)&v50;
    }
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v17, v8, v7);
    v18.m128i_i64[0] = (__int64)L"triggers";
    v18.m128i_i64[1] = 8LL;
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
    v9 = *(_QWORD **)(*(_QWORD *)(a1 + 48) + 96LL);
    v10 = (_QWORD *)*v9;
    v16 = (_QWORD *)*v9;
    while ( v10 != v9 )
    {
      v11 = (__int64 *)v10[5];
      v19 = v11;
      v12 = (__int64 *)v10[6];
      while ( v11 != v12 )
      {
        *(_QWORD *)&v29 = L"trigger";
        *((_QWORD *)&v29 + 1) = 7LL;
        v52 = v29;
        Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v41, (__int64)v20, &v52);
        v13 = *v11;
        if ( *((_BYTE *)v11 + 16) )
        {
          JsonRenderer::Render(&v32, &v18, v13 + 8);
          v30 = v18;
          v53 = v18;
          Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v62, &v53);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(v20, v62);
          std::wstring::_Tidy_deallocate(v62);
        }
        else
        {
          v54 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v13, v59);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(v20, &v54);
        }
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v20);
        v11 += 3;
        v19 = v11;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v16);
      v10 = v16;
    }
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v55);
    v31.m128i_i64[0] = (__int64)L"metadata_elements";
    v31.m128i_i64[1] = 17LL;
    v56 = v31;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v57, &v43, &v56);
    Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
      *(&xmmword_180385A20 + 1),
      (struct Microsoft::Diagnostics::XmlWriterFacade *)v41);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v57);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v17);
    v58 = *a2;
    Microsoft::Diagnostics::XmlWriterFacade::WriteToFile((__int64)v41, &v58);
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
