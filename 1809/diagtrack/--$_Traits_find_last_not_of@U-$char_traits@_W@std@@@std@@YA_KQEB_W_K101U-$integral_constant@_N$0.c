/*
 * XREFs of ??$_Traits_find_last_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x180072920
 * Callers:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x180075754 (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 */

__int64 __fastcall std::_Traits_find_last_not_of<std::char_traits<wchar_t>>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  __int64 v5; // rbx
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // rax
  _WORD *i; // rcx
  __int64 v13; // rdx
  _WORD *v14; // rax
  __int64 v16; // rax
  _WORD *j; // rcx
  _BYTE v18[256]; // [rsp+20h] [rbp-128h] BYREF

  v5 = -1LL;
  if ( !a2 )
    return v5;
  memset_0(v18, 0, sizeof(v18));
  if ( !(unsigned __int8)std::_String_bitmap<wchar_t,0>::_Mark(v18, a4, &a4[a5], a2 - 1) )
  {
    v11 = -1LL;
    if ( v9 != -1 )
      v11 = v9;
    for ( i = &a1[v11]; ; --i )
    {
      v13 = v10;
      v14 = a4;
      if ( v10 )
      {
        while ( *v14 != *i )
        {
          ++v14;
          if ( !--v13 )
            goto LABEL_9;
        }
      }
      else
      {
LABEL_9:
        v14 = 0LL;
      }
      if ( !v14 )
        break;
      if ( i == a1 )
        return v5;
    }
    return i - a1;
  }
  v16 = -1LL;
  if ( v9 != -1 )
    v16 = v9;
  for ( j = &a1[v16]; *j < 0x100u && v18[(unsigned __int16)*j]; --j )
  {
    if ( j == a1 )
      return v5;
  }
  return j - a1;
}
