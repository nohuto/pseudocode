/*
 * XREFs of ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x1800727E0
 * Callers:
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180074D38 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$0A@@0@@Z @ 0x1800728B0 (--$_Traits_find_first_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$0A@@.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x180075754 (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 */

__int64 __fastcall std::_Traits_find_first_of<std::char_traits<wchar_t>>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // r9
  char v9; // al
  int v10; // r8d
  _WORD *v11; // rcx
  unsigned __int64 v13; // rdx
  _BYTE v14[256]; // [rsp+30h] [rbp-138h] BYREF

  if ( !a5 || !a2 )
    return -1LL;
  memset_0(v14, 0, sizeof(v14));
  v9 = std::_String_bitmap<wchar_t,0>::_Mark(v14, a4, a4 + 2 * a5, v8);
  v11 = a1;
  if ( !v9 )
    return std::_Traits_find_first_of<std::char_traits<wchar_t>>((_DWORD)a1, a2, v10, a4, a5);
  v13 = (unsigned __int64)&a1[a2];
  if ( (unsigned __int64)a1 >= v13 )
    return -1LL;
  while ( *v11 >= 0x100u || !v14[(unsigned __int16)*v11] )
  {
    if ( (unsigned __int64)++v11 >= v13 )
      return -1LL;
  }
  return v11 - a1;
}
