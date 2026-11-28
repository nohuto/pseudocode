/*
 * XREFs of _lambda_70f6a778c7dbc154820a4ba0a7e267cf_::operator() @ 0x180280D04
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180281370 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18023AB64 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??R?$_Func_class@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@XZ @ 0x1802811C8 (--R-$_Func_class@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@QEBA-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_70f6a778c7dbc154820a4ba0a7e267cf_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 result; // rax
  wil *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int128 v16; // [rsp+20h] [rbp-178h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-168h]
  __int128 v18; // [rsp+40h] [rbp-158h] BYREF
  __int64 v19; // [rsp+50h] [rbp-148h]
  __int64 v20; // [rsp+60h] [rbp-138h] BYREF
  __int64 v21; // [rsp+70h] [rbp-128h] BYREF
  __int64 v22; // [rsp+78h] [rbp-120h] BYREF
  _BYTE v23[104]; // [rsp+F8h] [rbp-A0h] BYREF
  _QWORD v24[4]; // [rsp+160h] [rbp-38h] BYREF

  v19 = -2LL;
  v17 = a1;
  v3 = *a1;
  try
  {
    v4 = (_QWORD *)std::_Func_class<std::wstring,>::operator()();
    v5 = v4;
    if ( v4[3] >= 8uLL )
      v5 = (_QWORD *)*v4;
    v6 = v4[2];
    *(_QWORD *)&v16 = v5;
    *((_QWORD *)&v16 + 1) = v6;
    v18 = v16;
    *(_QWORD *)&v16 = a2;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a2 + 2 * v7) );
    *((_QWORD *)&v16 + 1) = v7;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v3, &v16, &v18);
    result = std::wstring::_Tidy_deallocate((__int64)v24);
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v9);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)&v20);
    v11 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v21, (__int64)L"Error: 0x");
    v12 = std::wostream::operator<<(v11, std::hex);
    std::wostream::operator<<(v12, v10);
    v13 = *v17;
    std::wstringbuf::str((__int64)&v22, (__int64)v24);
    v14 = v24;
    if ( v24[3] >= 8uLL )
      v14 = (_QWORD *)v24[0];
    *(_QWORD *)&v16 = v14;
    *((_QWORD *)&v16 + 1) = v24[2];
    v18 = v16;
    *(_QWORD *)&v16 = a2;
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)(a2 + 2 * v15) );
    *((_QWORD *)&v16 + 1) = v15;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v13, &v16, &v18);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v23);
    return std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v23);
  }
  return result;
}
