/*
 * XREFs of ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180126A30
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801463C8 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180042EB4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x1800B9BDC (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180121D8C (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F8B1C (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802366D0 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180236978 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180237468 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180237634 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180237690 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180237784 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@_WU-$char_trait.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802377D0 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(__int64 a1, __int128 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  void *v7; // r9
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  const char *v12; // r9
  __int64 result; // rax
  __int128 v14; // [rsp+20h] [rbp-168h] BYREF
  __int128 v15; // [rsp+30h] [rbp-158h] BYREF
  __int128 v16; // [rsp+40h] [rbp-148h] BYREF
  __int64 v17; // [rsp+50h] [rbp-138h] BYREF
  __int128 v18; // [rsp+60h] [rbp-128h] BYREF
  __int128 v19; // [rsp+70h] [rbp-118h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp-108h] BYREF
  __int128 v21; // [rsp+90h] [rbp-F8h]
  _QWORD v22[2]; // [rsp+A0h] [rbp-E8h] BYREF
  int v23; // [rsp+B0h] [rbp-D8h]
  int v24; // [rsp+B4h] [rbp-D4h]
  char v25; // [rsp+B8h] [rbp-D0h]
  __int128 v26; // [rsp+C0h] [rbp-C8h]
  int v27; // [rsp+D0h] [rbp-B8h]
  char v28; // [rsp+D8h] [rbp-B0h]
  __int64 v29; // [rsp+E0h] [rbp-A8h]
  _BYTE v30[64]; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v31; // [rsp+130h] [rbp-58h] BYREF
  _QWORD v32[4]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v29 = -2LL;
  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v30);
    *(_QWORD *)&v14 = L"scenario";
    *((_QWORD *)&v14 + 1) = 8LL;
    v15 = v14;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v30, v20, &v15);
    v15 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 56) + 96LL))(
                       *(_QWORD *)(a1 + 56),
                       &v19);
    *(_QWORD *)&v14 = L"id";
    *((_QWORD *)&v14 + 1) = 2LL;
    v16 = v14;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v20, &v16, &v15);
    v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v32, a1 + 12, 1u);
    v5 = v4;
    if ( v4[3] >= 8uLL )
      v5 = (_QWORD *)*v4;
    v6 = v4[2];
    *(_QWORD *)&v14 = v5;
    *((_QWORD *)&v14 + 1) = v6;
    v15 = v14;
    *(_QWORD *)&v14 = L"instanceId";
    *((_QWORD *)&v14 + 1) = 10LL;
    v16 = v14;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v20, &v16, &v15);
    std::wstring::_Tidy_deallocate((__int64)v32);
    *((_QWORD *)&v14 + 1) = 1LL;
    if ( *(_BYTE *)(a1 + 72) )
      *(_QWORD *)&v14 = L"1";
    else
      *(_QWORD *)&v14 = L"0";
    v15 = v14;
    *(_QWORD *)&v14 = L"apidriven";
    *((_QWORD *)&v14 + 1) = 9LL;
    v16 = v14;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v20, &v16, &v15);
    *(_QWORD *)&v14 = L"triggers";
    *((_QWORD *)&v14 + 1) = 8LL;
    v15 = v14;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v30, &v19, &v15);
    *(_QWORD *)&v14 = "\r\n";
    *((_QWORD *)&v14 + 1) = 2LL;
    v7 = 0LL;
    v22[1] = 0LL;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = v14;
    v27 = 2;
    v28 = 0;
    v22[0] = &UtcJsonRenderer::`vftable';
    v8 = *(__int64 **)(*(_QWORD *)(a1 + 48) + 96LL);
    v9 = *v8;
    v17 = *v8;
    while ( (__int64 *)v9 != v8 )
    {
      v10 = *(_QWORD *)(v9 + 40);
      v11 = *(_QWORD *)(v9 + 48);
      while ( v10 != v11 )
      {
        *(_QWORD *)&v21 = L"trigger";
        *((_QWORD *)&v21 + 1) = 7LL;
        v18 = v21;
        Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v30, &v14, &v18);
        if ( *(_BYTE *)(v10 + 16) )
        {
          JsonRenderer::Render(v22, &v16, *(_QWORD *)v10 + 8LL);
          v15 = v16;
          v18 = v16;
          Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v32, (__int64)&v18);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(&v14, v32);
          std::wstring::_Tidy_deallocate((__int64)v32);
        }
        else
        {
          v18 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*(_QWORD *)v10, &v31);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(&v14, &v18);
        }
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v14);
        v10 += 24LL;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v17);
      v9 = v17;
    }
    JsonInternal::PodVectorBase::Deallocate(v7);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v19);
    *(_QWORD *)&v15 = L"metadata_elements";
    *((_QWORD *)&v15 + 1) = 17LL;
    v19 = v15;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v30, &v18, &v19);
    Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
      xmmword_1803812A0,
      (struct Microsoft::Diagnostics::XmlWriterFacade *)v30);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v18);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v20);
    v19 = *a2;
    Microsoft::Diagnostics::XmlWriterFacade::WriteToFile(v30, &v19);
    Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v30);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v12);
  }
  return result;
}
