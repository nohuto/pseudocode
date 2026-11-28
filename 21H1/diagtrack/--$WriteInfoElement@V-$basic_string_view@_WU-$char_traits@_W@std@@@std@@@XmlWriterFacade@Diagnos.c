/*
 * XREFs of ??$WriteInfoElement@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV34@_N@Z @ 0x180269718
 * Callers:
 *     ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180269B70 (-WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV-$span@$$CBW.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x18027EEF0 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 * Callees:
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800419A4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9788 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180107128 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180107280 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring_view>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  const char *v6; // r9
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __m128i v11; // [rsp+20h] [rbp-61h] BYREF
  __m128i v12; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 Src[6]; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v15[32]; // [rsp+80h] [rbp-1h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v11 = *(__m128i *)v6;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v11, v7, v6);
  v11 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v13, (__int128 *)v11.m128i_i8);
  v12.m128i_i64[0] = (__int64)L"name";
  v12.m128i_i64[1] = 4LL;
  v11 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v13, &v12, &v11);
  v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v15);
  v9 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  v12.m128i_i64[0] = (__int64)v8;
  v12.m128i_i64[1] = v9;
  v11.m128i_i64[0] = (__int64)L"value";
  v11.m128i_i64[1] = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v13, &v11, &v12);
  std::wstring::_Tidy_deallocate((__int64)v15);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v13);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
