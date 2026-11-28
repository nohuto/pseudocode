/*
 * XREFs of ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800F9FCC
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FA254 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180045890 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 i; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rdi

  v4 = a1;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  for ( i = 0LL; ; i = *(_QWORD *)(a3 + 8) + v7 )
  {
    result = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)a1, v4[2], i, 33);
    v7 = result;
    if ( result == -1LL )
      break;
    std::wstring::replace(v4, result, 1uLL, *(char **)a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
    a1 = v4;
    if ( v4[3] >= 8uLL )
      a1 = (_QWORD *)*v4;
  }
  return result;
}
