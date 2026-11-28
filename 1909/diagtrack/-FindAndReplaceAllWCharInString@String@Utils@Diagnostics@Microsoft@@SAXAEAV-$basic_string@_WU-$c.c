/*
 * XREFs of ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800FB564
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FB810 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18004191C (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180045EC8 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(__int64 *a1)
{
  __int64 *v1; // rbx
  __int64 result; // rax
  __int128 *v3; // r10
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  __int64 v6; // rcx
  __int128 v7; // [rsp+30h] [rbp-18h]

  v1 = a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    a1 = (__int64 *)*a1;
  result = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)a1, v1[2], 0LL, 33);
  v4 = result;
  if ( result != -1 )
  {
    v5 = *((_QWORD *)v3 + 1);
    v7 = *v3;
    do
    {
      std::wstring::replace(v1, v4, 1uLL, (char *)v7, v5);
      v6 = (__int64)v1;
      if ( (unsigned __int64)v1[3] >= 8 )
        v6 = *v1;
      result = std::_Traits_find_ch<std::char_traits<wchar_t>>(v6, v1[2], v5 + v4, 33);
      v4 = result;
    }
    while ( result != -1 );
  }
  return result;
}
