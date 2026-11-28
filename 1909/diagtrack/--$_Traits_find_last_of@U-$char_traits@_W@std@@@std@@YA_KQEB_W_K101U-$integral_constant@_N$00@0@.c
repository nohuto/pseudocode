/*
 * XREFs of ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x1800F8D30
 * Callers:
 *     ?GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F8FF0 (-GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18011CFC8 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x180045DF4 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x18006EEB8 (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 */

__int64 __fastcall std::_Traits_find_last_of<std::char_traits<wchar_t>>(
        _WORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  unsigned __int64 v8; // r9
  __int16 *j; // r9
  _WORD *v10; // r9
  _WORD *i; // rcx
  _BYTE v14[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( !a5 || !a2 )
    return -1LL;
  memset_0(v14, 0, sizeof(v14));
  if ( std::_String_bitmap<wchar_t,0>::_Mark((__int64)v14, a4, &a4[a5]) )
  {
    if ( v8 < a3 )
      a3 = v8;
    for ( i = &a1[a3]; *i >= 0x100u || !v14[(unsigned __int16)*i]; --i )
    {
      if ( i == a1 )
        return -1LL;
    }
    return i - a1;
  }
  else
  {
    if ( v8 < a3 )
      a3 = v8;
    for ( j = &a1[a3]; !std::_WChar_traits<wchar_t>::find(a4, a5, j); j = v10 - 1 )
    {
      if ( v10 == a1 )
        return -1LL;
    }
    return v10 - a1;
  }
}
