/*
 * XREFs of ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180128758
 * Callers:
 *     ??R_lambda_63bdfb084a2fb5d030e03c3498d1b8f6_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801FF7A0 (--R_lambda_63bdfb084a2fb5d030e03c3498d1b8f6_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001A430 (--$construct@UPropertyKey@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring_view &>(
        __int64 *a1,
        __m128i *a2)
{
  _QWORD *v4; // rdx
  __int64 result; // rax

  v4 = (_QWORD *)a1[1];
  if ( (_QWORD *)a1[2] == v4 )
    return std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
             a1,
             (__int64)v4,
             a2);
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,std::wstring_view &>(
    (__int64)a1,
    v4);
  result = a1[1];
  a1[1] = result + 40;
  return result;
}
