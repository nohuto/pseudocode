/*
 * XREFs of _lambda_a6727461aa95990408a2d1cf09efbb0e_::operator() @ 0x180029544
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a6727461aa95990408a2d1cf09efbb0e__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180029800 (std--_Func_impl_no_alloc__lambda_a6727461aa95990408a2d1cf09efbb0e__bool_AutoFindFil_ea_180029800.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021D108 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryOptions@123@@Z @ 0x180254CA0 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
bool __fastcall lambda_a6727461aa95990408a2d1cf09efbb0e_::operator()(__int64 a1, const struct AutoFindFile *a2)
{
  struct Microsoft::Diagnostics::XmlWriterFacade *v4; // rcx
  __int64 FullFilePath; // rax
  char v6; // cl
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-78h] BYREF
  __int128 v10; // [rsp+30h] [rbp-68h] BYREF
  __int128 v11; // [rsp+40h] [rbp-58h] BYREF
  __int64 v12; // [rsp+50h] [rbp-48h]
  _BYTE v13[16]; // [rsp+58h] [rbp-40h] BYREF
  _BYTE v14[32]; // [rsp+68h] [rbp-30h] BYREF

  v12 = -2LL;
  v4 = *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1;
  if ( (*((_BYTE *)a2 + 76) & 0x10) != 0 )
  {
    *(_QWORD *)&v10 = L"directory";
    *((_QWORD *)&v10 + 1) = 9LL;
    v9 = v10;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v4, &v10, &v9);
    FullFilePath = AutoFindFile::getFullFilePath(a2, v14);
    v11 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, v13);
    *(_QWORD *)&v9 = L"name";
    *((_QWORD *)&v9 + 1) = 4LL;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v10, &v9, &v11);
    std::wstring::~wstring((__int64)v14);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      *(const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryOptions **)(a1 + 8));
    v6 = BYTE8(v10);
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1LL) )
      v6 = 1;
    BYTE8(v10) = v6;
  }
  else
  {
    *(_QWORD *)&v9 = L"file";
    *((_QWORD *)&v9 + 1) = 4LL;
    v11 = v9;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v4, &v10, &v11);
    v7 = AutoFindFile::getFullFilePath(a2, v14);
    v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v7, v13);
    *(_QWORD *)&v9 = L"name";
    *((_QWORD *)&v9 + 1) = 4LL;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v10, &v9, &v11);
    std::wstring::~wstring((__int64)v14);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      *(const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryOptions **)(a1 + 8));
    ++**(_DWORD **)(a1 + 16);
  }
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v10);
  return **(_DWORD **)(a1 + 16) < **(_DWORD **)(a1 + 24);
}
