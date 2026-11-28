/*
 * XREFs of ??$_Traits_find_first_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x180067658
 * Callers:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18006D9A4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x180045DF4 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x18006EEB8 (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 */

__int64 __fastcall std::_Traits_find_first_not_of<std::char_traits<wchar_t>>(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  unsigned __int64 v7; // r10
  __int16 *v8; // r9
  __int64 v9; // r9
  unsigned __int64 v10; // r10
  __int16 *v13; // rcx
  _BYTE v14[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( !a2 )
    return -1LL;
  memset_0(v14, 0, sizeof(v14));
  if ( !(unsigned __int8)std::_String_bitmap<wchar_t,0>::_Mark(v14, a4, &a4[a5]) )
  {
    v8 = a1;
    if ( (unsigned __int64)a1 >= v7 )
      return -1LL;
    while ( std::_WChar_traits<wchar_t>::find(a4, a5, v8) )
    {
      v8 = (__int16 *)(v9 + 2);
      if ( (unsigned __int64)v8 >= v10 )
        return -1LL;
    }
    return (v9 - (__int64)a1) >> 1;
  }
  v13 = a1;
  if ( (unsigned __int64)a1 >= v7 )
    return -1LL;
  while ( (unsigned __int16)*v13 < 0x100u && v14[(unsigned __int16)*v13] )
  {
    if ( (unsigned __int64)++v13 >= v7 )
      return -1LL;
  }
  return v13 - a1;
}
