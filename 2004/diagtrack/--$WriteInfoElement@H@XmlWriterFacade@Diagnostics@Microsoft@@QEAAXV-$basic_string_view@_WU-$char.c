/*
 * XREFs of ??$WriteInfoElement@H@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBH_N@Z @ 0x18026AD1C
 * Callers:
 *     ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18026B77C (-WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV-$span@$$CBW.c)
 * Callees:
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800322E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071478 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180072474 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800725CC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18013902C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<int>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  unsigned int *v6; // r9
  __int128 v8; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 v10[6]; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-1h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v10);
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, *v6);
  v8 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v9, &v8);
  v8 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v9);
  Microsoft::Diagnostics::WideStringStream::str((__int64)v10, (__int64)v11);
  *(_QWORD *)&v8 = L"value";
  *((_QWORD *)&v8 + 1) = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v9);
  std::wstring::_Tidy_deallocate((__int64)v11);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v9);
  return std::wstring::_Tidy_deallocate((__int64)v10);
}
