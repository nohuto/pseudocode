/*
 * XREFs of ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x18005D91C
 * Callers:
 *     ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180062F04 (-ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$multimap@V-$basic_strin.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180063760 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x18003BA20 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x180064F98 (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 */

__int64 __fastcall std::_Traits_find_first_of<std::char_traits<wchar_t>>(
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

  if ( !a5 || !a2 )
    return -1LL;
  memset_0(v14, 0, sizeof(v14));
  if ( !(unsigned __int8)std::_String_bitmap<wchar_t,0>::_Mark(v14, a4, &a4[a5]) )
  {
    v8 = a1;
    if ( (unsigned __int64)a1 >= v7 )
      return -1LL;
    while ( !std::_WChar_traits<wchar_t>::find(a4, a5, v8) )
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
  while ( (unsigned __int16)*v13 >= 0x100u || !v14[(unsigned __int16)*v13] )
  {
    if ( (unsigned __int64)++v13 >= v7 )
      return -1LL;
  }
  return v13 - a1;
}
