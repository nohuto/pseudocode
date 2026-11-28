/*
 * XREFs of ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800CA05C
 * Callers:
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x1800CD03C (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18023CE78 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18023F6B0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     _lambda_2ddee1fbc5f39e236070f098935239f8_::operator() @ 0x180251B78 (_lambda_2ddee1fbc5f39e236070f098935239f8_--operator().c)
 *     ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18025440C (-QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V-$basic_st.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryOptions@123@@Z @ 0x180254D8C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180254D8C.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021D108 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        _QWORD *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int128 v14; // [rsp+20h] [rbp-61h] BYREF
  _BYTE v15[16]; // [rsp+30h] [rbp-51h] BYREF
  __int128 v16; // [rsp+40h] [rbp-41h] BYREF
  __int64 v17; // [rsp+50h] [rbp-31h]
  _QWORD v18[4]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD Src[6]; // [rsp+78h] [rbp-9h] BYREF

  v17 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v10 = a4;
  if ( a4[3] >= 8uLL )
    v10 = (_QWORD *)*a4;
  v11 = a4[2];
  *(_QWORD *)&v14 = v10;
  *((_QWORD *)&v14 + 1) = v11;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v14, v8, v9);
  v14 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, v15, &v14);
  v16 = *a3;
  *(_QWORD *)&v14 = L"name";
  *((_QWORD *)&v14 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v15, &v14, &v16);
  std::wstring::wstring((__int64)v18);
  v12 = v18;
  if ( v18[3] >= 8uLL )
    v12 = (_QWORD *)v18[0];
  *(_QWORD *)&v14 = v12;
  *((_QWORD *)&v14 + 1) = v18[2];
  v16 = v14;
  *(_QWORD *)&v14 = L"value";
  *((_QWORD *)&v14 + 1) = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v15, &v14, &v16);
  std::wstring::_Tidy_deallocate((__int64)v18);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v15);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
