/*
 * XREFs of __lambda_70f6a778c7dbc154820a4ba0a7e267cf_::operator()_::_1_::catch$15 @ 0x180280DE3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x180099B8C (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x18009F6FC (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A0C8C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800B4D54 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18023AB64 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_70f6a778c7dbc154820a4ba0a7e267cf_::operator()_::_1_::catch_15(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax

  v3 = wil::ResultFromCaughtException(a1);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(a2 + 96);
  v4 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(a2 + 112, (__int64)L"Error: 0x");
  v5 = std::wostream::operator<<(v4, std::hex);
  std::wostream::operator<<(v5, v3);
  v6 = **(_QWORD **)(a2 + 48);
  std::wstringbuf::str(a2 + 120, a2 + 352);
  v7 = a2 + 352;
  if ( *(_QWORD *)(a2 + 376) >= 8uLL )
    v7 = *(_QWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 32) = v7;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 368);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 32);
  v8 = *(_QWORD *)(a2 + 424);
  *(_QWORD *)(a2 + 32) = v8;
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)(v8 + 2 * v9) );
  *(_QWORD *)(a2 + 40) = v9;
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a2 + 32);
  Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v6, (__int128 *)(a2 + 32), (__int128 *)(a2 + 64));
  std::wstring::_Tidy_deallocate(a2 + 352);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(a2 + 248);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(a2 + 248);
  return &loc_180280DB6;
}
