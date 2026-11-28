/*
 * XREFs of __lambda_44ddb84c4212cc36f1ae1ca202fc33d6_::operator()_::_1_::catch$15 @ 0x180256487
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800A1F84 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800A7AE8 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A916C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800BF810 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021C3E0 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_44ddb84c4212cc36f1ae1ca202fc33d6_::operator()_::_1_::catch_15(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax

  v3 = wil::ResultFromCaughtException(a1);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(a2 + 96);
  v4 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(a2 + 112, (__int64)L"Error: 0x");
  v5 = std::wostream::operator<<(v4, std::hex);
  std::wostream::operator<<(v5, v3);
  std::wstringbuf::str(a2 + 120, (_OWORD *)(a2 + 352));
  v6 = a2 + 352;
  if ( *(_QWORD *)(a2 + 376) >= 8uLL )
    v6 = *(_QWORD *)(a2 + 352);
  *(_QWORD *)(a2 + 32) = v6;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 368);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 32);
  v7 = *(_QWORD *)(a2 + 424);
  *(_QWORD *)(a2 + 32) = v7;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(v7 + 2 * v8) );
  *(_QWORD *)(a2 + 40) = v8;
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a2 + 32);
  Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(
    **(_QWORD **)(a2 + 48),
    (__int128 *)(a2 + 32),
    (__int128 *)(a2 + 64));
  std::wstring::_Tidy_deallocate(a2 + 352);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(a2 + 248);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(a2 + 248);
  return &loc_18025645A;
}
