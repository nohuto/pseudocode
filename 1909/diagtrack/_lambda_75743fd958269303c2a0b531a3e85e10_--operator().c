/*
 * XREFs of _lambda_75743fd958269303c2a0b531a3e85e10_::operator() @ 0x180252C04
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_75743fd958269303c2a0b531a3e85e10__bool_AutoFindFile_const_&_::_Do_call @ 0x180257020 (std--_Func_impl_no_alloc__lambda_75743fd958269303c2a0b531a3e85e10__bool_AutoFindFil_ea_180257020.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180014384 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x18009DFA4 (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x18009F6FC (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A0C8C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800B4D54 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023AB30 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023B7EC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18023B848 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryState@123@@Z @ 0x18025616C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
bool __fastcall lambda_75743fd958269303c2a0b531a3e85e10_::operator()(__int64 a1, __int64 a2)
{
  struct Microsoft::Diagnostics::XmlWriterFacade *v4; // rcx
  _QWORD *v5; // rdx
  _OWORD *FullFilePath; // rax
  _QWORD *v7; // rax
  unsigned __int64 v8; // r8
  _QWORD *v9; // rax
  char v10; // cl
  _QWORD *v11; // rdx
  _OWORD *v12; // rax
  _QWORD *v13; // rax
  unsigned __int64 v14; // r8
  _QWORD *v15; // rax
  __int128 v17; // [rsp+20h] [rbp-188h] BYREF
  __int128 v18; // [rsp+30h] [rbp-178h] BYREF
  __int64 v19; // [rsp+40h] [rbp-168h]
  _BYTE v20[16]; // [rsp+50h] [rbp-158h] BYREF
  _BYTE v21[8]; // [rsp+60h] [rbp-148h] BYREF
  _BYTE v22[128]; // [rsp+68h] [rbp-140h] BYREF
  _BYTE v23[104]; // [rsp+E8h] [rbp-C0h] BYREF
  _QWORD v24[2]; // [rsp+150h] [rbp-58h] BYREF
  __int64 v25; // [rsp+160h] [rbp-48h]
  unsigned __int64 v26; // [rsp+168h] [rbp-40h]
  __int128 v27[2]; // [rsp+170h] [rbp-38h] BYREF

  v19 = -2LL;
  v4 = *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1;
  if ( (*(_BYTE *)(a2 + 76) & 0x10) != 0 )
  {
    *(_QWORD *)&v18 = L"directory";
    *((_QWORD *)&v18 + 1) = 9LL;
    v17 = v18;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v4, (__int64)&v18, &v17);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v20);
    v5 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >= 8uLL )
      v5 = (_QWORD *)*v5;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
      (__int64)v21,
      (__int64)v5,
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL));
    FullFilePath = AutoFindFile::getFullFilePath((_QWORD *)a2, v27);
    v7 = std::wstring::substr((__int64)FullFilePath, v24, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
    v8 = v7[2];
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>((__int64)v21, (__int64)v7, v8);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v27);
    std::wstringbuf::str((__int64)v22, (__int64)v24);
    v9 = v24;
    if ( v26 >= 8 )
      v9 = (_QWORD *)v24[0];
    *(_QWORD *)&v17 = v9;
    *((_QWORD *)&v17 + 1) = v25;
    v27[0] = v17;
    *(_QWORD *)&v17 = L"name";
    *((_QWORD *)&v17 + 1) = 4LL;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v18, (const void **)&v17, (const void **)v27);
    std::wstring::_Tidy_deallocate((__int64)v24);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      (const struct AutoFindFile *)a2,
      *(const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState **)(a1 + 8));
    v10 = BYTE8(v18);
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1LL) )
      v10 = 1;
    BYTE8(v18) = v10;
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v23);
    std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v23);
  }
  else
  {
    *(_QWORD *)&v17 = L"file";
    *((_QWORD *)&v17 + 1) = 4LL;
    v27[0] = v17;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v4, (__int64)&v18, v27);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v20);
    v11 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >= 8uLL )
      v11 = (_QWORD *)*v11;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
      (__int64)v21,
      (__int64)v11,
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL));
    v12 = AutoFindFile::getFullFilePath((_QWORD *)a2, v27);
    v13 = std::wstring::substr((__int64)v12, v24, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
    v14 = v13[2];
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>((__int64)v21, (__int64)v13, v14);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v27);
    std::wstringbuf::str((__int64)v22, (__int64)v24);
    v15 = v24;
    if ( v26 >= 8 )
      v15 = (_QWORD *)v24[0];
    *(_QWORD *)&v17 = v15;
    *((_QWORD *)&v17 + 1) = v25;
    v27[0] = v17;
    *(_QWORD *)&v17 = L"name";
    *((_QWORD *)&v17 + 1) = 4LL;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v18, (const void **)&v17, (const void **)v27);
    std::wstring::_Tidy_deallocate((__int64)v24);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      (const struct AutoFindFile *)a2,
      *(const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState **)(a1 + 8));
    ++**(_DWORD **)(a1 + 16);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v23);
    std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v23);
  }
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v18);
  return **(_DWORD **)(a1 + 16) < **(_DWORD **)(a1 + 24);
}
