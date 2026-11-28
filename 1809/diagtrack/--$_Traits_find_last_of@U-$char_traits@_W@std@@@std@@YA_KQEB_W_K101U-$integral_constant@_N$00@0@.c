/*
 * XREFs of ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x18010A45C
 * Callers:
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18011D2D0 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x180075754 (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 */

__int64 __fastcall std::_Traits_find_last_of<std::char_traits<wchar_t>>(
        _WORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  unsigned __int64 v8; // r9
  _WORD *j; // rax
  __int64 v10; // rdx
  _WORD *v11; // rcx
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
    for ( j = &a1[a3]; ; --j )
    {
      v10 = a5;
      v11 = a4;
      while ( *v11 != *j )
      {
        ++v11;
        if ( !--v10 )
        {
          v11 = 0LL;
          break;
        }
      }
      if ( v11 )
        break;
      if ( j == a1 )
        return -1LL;
    }
    return j - a1;
  }
}
