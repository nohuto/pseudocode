/*
 * XREFs of ??$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBF_N@Z @ 0x180268FCC
 * Callers:
 *     ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180269B70 (-WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV-$span@$$CBW.c)
 * Callees:
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800419A4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9788 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180107128 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180107280 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@F@Z @ 0x180268DC0 (--$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<short>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  __int16 *v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __m128i v10; // [rsp+20h] [rbp-61h] BYREF
  __m128i v11; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 Src[6]; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v14[32]; // [rsp+80h] [rbp-1h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v10.m128i_i64[0] = (__int64)L"%hd";
  v10.m128i_i64[1] = 3LL;
  v11 = v10;
  Microsoft::Diagnostics::WideStringStream::AppendNumberString<short>(Src, &v11, *v6);
  v11 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v12, (__int128 *)v11.m128i_i8);
  v10.m128i_i64[0] = (__int64)L"name";
  v10.m128i_i64[1] = 4LL;
  v11 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v12, &v10, &v11);
  v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v14);
  v8 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v10.m128i_i64[0] = (__int64)v7;
  v10.m128i_i64[1] = v8;
  v11.m128i_i64[0] = (__int64)L"value";
  v11.m128i_i64[1] = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v12, &v11, &v10);
  std::wstring::_Tidy_deallocate((__int64)v14);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v12);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
