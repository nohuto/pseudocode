/*
 * XREFs of ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18016D868
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016C220 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180037580 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800375C0 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18005A720 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x1800A9F88 (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(
        __int64 a1,
        __int128 *a2,
        __int64 *a3)
{
  __int128 v5; // xmm0
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  const char *v8; // r9
  __int64 v9; // r10
  __int64 result; // rax
  __int64 *v11; // rax
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::vector<std::wstring>::clear(a3);
  v5 = *a2;
  v6 = 0LL;
  try
  {
    while ( 1 )
    {
      v12 = v5;
      v7 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v5, *((unsigned __int64 *)&v5 + 1), v6, 46);
      v6 = v7;
      if ( v7 == -1LL )
        break;
      v11 = std::wstring_view::substr(&v12, &v13, 0LL, v7);
      std::vector<std::wstring>::emplace_back<std::wstring_view &>(a3, (const void **)v11);
      v5 = *(_OWORD *)std::wstring_view::substr(&v12, v14, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v9 )
      std::vector<std::wstring>::emplace_back<std::wstring_view &>(a3, (const void **)&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                           v8);
  }
  return result;
}
