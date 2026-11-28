/*
 * XREFs of ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801262E8
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x1800CD03C (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801031E4 (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F09BC (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021C104 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021CE9C (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021D108 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021D258 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@_WU-$char_trait.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021D2A4 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(__int64 a1, __int128 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  void *v7; // r10
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rcx
  const char *v13; // r9
  __int64 result; // rax
  __int128 v15; // [rsp+20h] [rbp-168h] BYREF
  __int128 v16; // [rsp+30h] [rbp-158h] BYREF
  __int128 v17; // [rsp+40h] [rbp-148h] BYREF
  __int64 v18; // [rsp+50h] [rbp-138h] BYREF
  __int128 v19; // [rsp+60h] [rbp-128h] BYREF
  __int128 v20; // [rsp+70h] [rbp-118h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp-108h] BYREF
  __int128 v22; // [rsp+90h] [rbp-F8h]
  _QWORD v23[2]; // [rsp+A0h] [rbp-E8h] BYREF
  int v24; // [rsp+B0h] [rbp-D8h]
  int v25; // [rsp+B4h] [rbp-D4h]
  char v26; // [rsp+B8h] [rbp-D0h]
  __int128 v27; // [rsp+C0h] [rbp-C8h]
  int v28; // [rsp+D0h] [rbp-B8h]
  char v29; // [rsp+D8h] [rbp-B0h]
  __int64 v30; // [rsp+E0h] [rbp-A8h]
  _BYTE v31[64]; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v32; // [rsp+130h] [rbp-58h] BYREF
  _QWORD v33[4]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v30 = -2LL;
  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v31);
    *(_QWORD *)&v15 = L"scenario";
    *((_QWORD *)&v15 + 1) = 8LL;
    v16 = v15;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v31, v21, &v16);
    v16 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 56) + 96LL))(
                       *(_QWORD *)(a1 + 56),
                       &v20);
    *(_QWORD *)&v15 = L"id";
    *((_QWORD *)&v15 + 1) = 2LL;
    v17 = v15;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v21, &v17, &v16);
    v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v33, a1 + 12, 1u);
    v5 = v4;
    if ( v4[3] >= 8uLL )
      v5 = (_QWORD *)*v4;
    v6 = v4[2];
    *(_QWORD *)&v15 = v5;
    *((_QWORD *)&v15 + 1) = v6;
    v16 = v15;
    *(_QWORD *)&v15 = L"instanceId";
    *((_QWORD *)&v15 + 1) = 10LL;
    v17 = v15;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v21, &v17, &v16);
    std::wstring::_Tidy_deallocate((__int64)v33);
    *((_QWORD *)&v15 + 1) = 1LL;
    if ( *(_BYTE *)(a1 + 72) )
      *(_QWORD *)&v15 = L"1";
    else
      *(_QWORD *)&v15 = L"0";
    v16 = v15;
    *(_QWORD *)&v15 = L"apidriven";
    *((_QWORD *)&v15 + 1) = 9LL;
    v17 = v15;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v21, &v17, &v16);
    *(_QWORD *)&v15 = L"triggers";
    *((_QWORD *)&v15 + 1) = 8LL;
    v16 = v15;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v31, &v20, &v16);
    *(_QWORD *)&v15 = "\r\n";
    *((_QWORD *)&v15 + 1) = 2LL;
    v7 = 0LL;
    v23[1] = 0LL;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = v15;
    v28 = 2;
    v29 = 0;
    v23[0] = &UtcJsonRenderer::`vftable';
    v8 = *(__int64 **)(*(_QWORD *)(a1 + 48) + 96LL);
    v9 = *v8;
    v18 = *v8;
    while ( (__int64 *)v9 != v8 )
    {
      v10 = *(_QWORD *)(v9 + 40);
      v11 = *(_QWORD *)(v9 + 48);
      while ( v10 != v11 )
      {
        *(_QWORD *)&v22 = L"trigger";
        *((_QWORD *)&v22 + 1) = 7LL;
        v19 = v22;
        Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v31, &v15, &v19);
        v12 = *(_QWORD *)v10;
        if ( *(_BYTE *)(v10 + 16) )
        {
          JsonRenderer::Render(v23, &v17, v12 + 8);
          v16 = v17;
          v19 = v17;
          Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v33, (__int64)&v19, 0xFDE9u);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(&v15, v33);
          std::wstring::_Tidy_deallocate((__int64)v33);
        }
        else
        {
          v19 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v12, &v32);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(&v15, &v19);
        }
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v15);
        v10 += 24LL;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v18);
      v9 = v18;
    }
    JsonInternal::PodVectorBase::Deallocate(v7);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v20);
    *(_QWORD *)&v16 = L"metadata_elements";
    *((_QWORD *)&v16 + 1) = 17LL;
    v20 = v16;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v31, &v19, &v20);
    Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
      xmmword_180344FB0,
      (struct Microsoft::Diagnostics::XmlWriterFacade *)v31);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v19);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v21);
    v20 = *a2;
    Microsoft::Diagnostics::XmlWriterFacade::WriteToFile(v31, &v20);
    Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v31);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v13);
  }
  return result;
}
