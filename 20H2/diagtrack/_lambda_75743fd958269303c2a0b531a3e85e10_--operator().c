/*
 * XREFs of _lambda_75743fd958269303c2a0b531a3e85e10_::operator() @ 0x180275674
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_75743fd958269303c2a0b531a3e85e10__bool_AutoFindFile_const_&_::_Do_call @ 0x180277C30 (std--_Func_impl_no_alloc__lambda_75743fd958269303c2a0b531a3e85e10__bool_AutoFindFil_ea_180277C30.c)
 * Callees:
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030F2C (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800391F0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18008E5D0 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008E728 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800DAC38 (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800DB030 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800DBD2C (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800DBDC0 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryState@123@@Z @ 0x180276D70 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
bool __fastcall lambda_75743fd958269303c2a0b531a3e85e10_::operator()(__int64 a1, const struct AutoFindFile *a2)
{
  struct Microsoft::Diagnostics::XmlWriterFacade *v4; // rcx
  _QWORD *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *FullFilePath; // rax
  char *v9; // rax
  unsigned __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rcx
  char v13; // cl
  _QWORD *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *v17; // rax
  char *v18; // rax
  unsigned __int64 v19; // r8
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __m128i v23; // [rsp+20h] [rbp-188h] BYREF
  _BYTE v24[16]; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v25[240]; // [rsp+40h] [rbp-168h] BYREF
  __m128i v26[2]; // [rsp+130h] [rbp-78h] BYREF
  __m128i v27[2]; // [rsp+150h] [rbp-58h] BYREF
  char *v28[4]; // [rsp+170h] [rbp-38h] BYREF

  v4 = *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1;
  if ( (*((_BYTE *)a2 + 76) & 0x10) != 0 )
  {
    v23.m128i_i64[0] = (__int64)L"directory";
    v23.m128i_i64[1] = 9LL;
    v26[0] = v23;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v4, (__int64)&v23, (__int128 *)v26[0].m128i_i8);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v24);
    v5 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >= 8uLL )
      v5 = (_QWORD *)*v5;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
      (__int64)v25,
      (__int64)v5,
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL));
    FullFilePath = AutoFindFile::getFullFilePath((__int64)a2, v27, v6, v7);
    v9 = std::wstring::substr(
           FullFilePath,
           v26[0].m128i_i8,
           *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL),
           0xFFFFFFFFFFFFFFFFuLL);
    v10 = *((_QWORD *)v9 + 2);
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(char **)v9;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>((__int64)v25, (__int64)v9, v10);
    std::wstring::_Tidy_deallocate((char **)v26);
    std::wstring::_Tidy_deallocate((char **)v27);
    v11 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v24,
                      (__int64)v28);
    v12 = v11[2];
    if ( v11[3] >= 8uLL )
      v11 = (_QWORD *)*v11;
    v27[0].m128i_i64[0] = (__int64)v11;
    v27[0].m128i_i64[1] = v12;
    v26[0].m128i_i64[0] = (__int64)L"name";
    v26[0].m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v23, v26, v27);
    std::wstring::_Tidy_deallocate(v28);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      *(const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState **)(a1 + 8));
    v13 = v23.m128i_i8[8];
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1LL) )
      v13 = 1;
    v23.m128i_i8[8] = v13;
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v24);
  }
  else
  {
    v26[0].m128i_i64[0] = (__int64)L"file";
    v26[0].m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v4, (__int64)&v23, (__int128 *)v26[0].m128i_i8);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v24);
    v14 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >= 8uLL )
      v14 = (_QWORD *)*v14;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
      (__int64)v25,
      (__int64)v14,
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL));
    v17 = AutoFindFile::getFullFilePath((__int64)a2, v26, v15, v16);
    v18 = std::wstring::substr(v17, (char *)v28, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL), 0xFFFFFFFFFFFFFFFFuLL);
    v19 = *((_QWORD *)v18 + 2);
    if ( *((_QWORD *)v18 + 3) >= 8uLL )
      v18 = *(char **)v18;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>((__int64)v25, (__int64)v18, v19);
    std::wstring::_Tidy_deallocate(v28);
    std::wstring::_Tidy_deallocate((char **)v26);
    v20 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v24,
                      (__int64)v28);
    v21 = v20[2];
    if ( v20[3] >= 8uLL )
      v20 = (_QWORD *)*v20;
    v26[0].m128i_i64[0] = (__int64)v20;
    v26[0].m128i_i64[1] = v21;
    v27[0].m128i_i64[0] = (__int64)L"name";
    v27[0].m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v23, v27, v26);
    std::wstring::_Tidy_deallocate(v28);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      *(const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState **)(a1 + 8));
    ++**(_DWORD **)(a1 + 16);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v24);
  }
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v23);
  return **(_DWORD **)(a1 + 16) < **(_DWORD **)(a1 + 24);
}
