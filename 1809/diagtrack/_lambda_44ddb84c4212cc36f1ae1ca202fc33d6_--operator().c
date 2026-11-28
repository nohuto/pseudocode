/*
 * XREFs of _lambda_44ddb84c4212cc36f1ae1ca202fc33d6_::operator() @ 0x1802563A8
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180256D40 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021C3E0 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??R?$_Func_class@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@XZ @ 0x180256AEC (--R-$_Func_class@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@QEBA-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_44ddb84c4212cc36f1ae1ca202fc33d6_::operator()(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 result; // rax
  wil *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  __int128 *v13; // rcx
  __int64 v14; // rax
  __int128 v15; // [rsp+20h] [rbp-178h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-168h]
  __int128 v17; // [rsp+40h] [rbp-158h] BYREF
  __int64 v18; // [rsp+50h] [rbp-148h]
  __int64 v19; // [rsp+60h] [rbp-138h] BYREF
  __int64 v20; // [rsp+70h] [rbp-128h] BYREF
  __int64 v21; // [rsp+78h] [rbp-120h] BYREF
  _BYTE v22[104]; // [rsp+F8h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+160h] [rbp-38h] BYREF
  __int64 v24; // [rsp+170h] [rbp-28h]
  unsigned __int64 v25; // [rsp+178h] [rbp-20h]

  v18 = -2LL;
  v16 = a1;
  try
  {
    v4 = (_QWORD *)std::_Func_class<std::wstring,>::operator()();
    v5 = v4;
    if ( v4[3] >= 8uLL )
      v5 = (_QWORD *)*v4;
    v6 = v4[2];
    *(_QWORD *)&v15 = v5;
    *((_QWORD *)&v15 + 1) = v6;
    v17 = v15;
    *(_QWORD *)&v15 = a2;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a2 + 2 * v7) );
    *((_QWORD *)&v15 + 1) = v7;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(*a1, &v15, &v17);
    result = std::wstring::_Tidy_deallocate((__int64)&v23);
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v9);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)&v19);
    v11 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v20, (__int64)L"Error: 0x");
    v12 = std::wostream::operator<<(v11, std::hex);
    std::wostream::operator<<(v12, v10);
    std::wstringbuf::str((__int64)&v21, &v23);
    v13 = &v23;
    if ( v25 >= 8 )
      v13 = (__int128 *)v23;
    *(_QWORD *)&v15 = v13;
    *((_QWORD *)&v15 + 1) = v24;
    v17 = v15;
    *(_QWORD *)&v15 = a2;
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)(a2 + 2 * v14) );
    *((_QWORD *)&v15 + 1) = v14;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(*v16, &v15, &v17);
    std::wstring::_Tidy_deallocate((__int64)&v23);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v22);
    return std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v22);
  }
  return result;
}
