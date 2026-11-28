/*
 * XREFs of ??$WriteInfoElement@PEA_W@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBQEA_W_N@Z @ 0x1802518C0
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryOptions@123@@Z @ 0x180254D8C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180254D8C.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021D108 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<wchar_t *>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 *a4)
{
  _QWORD *v8; // rax
  __m128i v10; // [rsp+20h] [rbp-61h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-51h] BYREF
  __m128i v12; // [rsp+40h] [rbp-41h] BYREF
  __int64 v13; // [rsp+50h] [rbp-31h]
  _QWORD v14[4]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v15[48]; // [rsp+78h] [rbp-9h] BYREF

  v13 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, *a4);
  v10 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v11, (__int128 *)v10.m128i_i8);
  v12 = *a3;
  v10.m128i_i64[0] = (__int64)L"name";
  v10.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v11, &v10, &v12);
  std::wstring::wstring((__int64)v14);
  v8 = v14;
  if ( v14[3] >= 8uLL )
    v8 = (_QWORD *)v14[0];
  v10.m128i_i64[0] = (__int64)v8;
  v10.m128i_i64[1] = v14[2];
  v12 = v10;
  v10.m128i_i64[0] = (__int64)L"value";
  v10.m128i_i64[1] = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v11, &v10, &v12);
  std::wstring::_Tidy_deallocate((__int64)v14);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v11);
  return std::wstring::_Tidy_deallocate((__int64)v15);
}
