/*
 * XREFs of ??$_Traits_find_last_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x18005DA28
 * Callers:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180063A1C (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x18003BA20 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x180064F98 (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 */

__int64 __fastcall std::_Traits_find_last_not_of<std::char_traits<wchar_t>>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  __int64 v5; // rbx
  __int64 v8; // r9
  __int64 v9; // rax
  __int16 *i; // r9
  _WORD *v11; // r9
  __int64 v13; // rax
  _WORD *j; // rcx
  _BYTE v15[256]; // [rsp+20h] [rbp-128h] BYREF

  v5 = -1LL;
  if ( !a2 )
    return v5;
  memset_0(v15, 0, sizeof(v15));
  if ( !(unsigned __int8)std::_String_bitmap<wchar_t,0>::_Mark(v15, a4, &a4[a5]) )
  {
    v9 = -1LL;
    if ( v8 != -1 )
      v9 = v8;
    for ( i = &a1[v9]; std::_WChar_traits<wchar_t>::find(a4, a5, i); i = v11 - 1 )
    {
      if ( v11 == a1 )
        return v5;
    }
    return v11 - a1;
  }
  v13 = -1LL;
  if ( v8 != -1 )
    v13 = v8;
  for ( j = &a1[v13]; *j < 0x100u && v15[(unsigned __int16)*j]; --j )
  {
    if ( j == a1 )
      return v5;
  }
  return j - a1;
}
