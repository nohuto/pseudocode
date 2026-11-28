/*
 * XREFs of ??$_Traits_find_last_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x180021FF0
 * Callers:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180021DD4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 * Callees:
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x180021DA0 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 */

__int64 __fastcall std::_Traits_find_last_not_of<std::char_traits<wchar_t>>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  __int64 v5; // rbx
  _WORD *i; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  _WORD *k; // rdx
  __int64 v14; // rcx
  _WORD *j; // r8
  _WORD *v16; // r8
  _BYTE v17[256]; // [rsp+20h] [rbp-128h] BYREF

  v5 = -1LL;
  if ( !a2 )
    return v5;
  memset_0(v17, 0, sizeof(v17));
  for ( i = a4; i != &a4[a5]; ++i )
  {
    if ( *i >= 0x100u )
    {
      v5 = -1LL;
      v14 = -1LL;
      if ( a2 )
        v14 = a2 - 1;
      for ( j = &a1[v14]; std::_WChar_traits<wchar_t>::find(a4, a5, j); j = v16 - 1 )
      {
        if ( v16 == a1 )
          return v5;
      }
      return v16 - a1;
    }
    v10 = *(unsigned __int8 *)i;
    v17[v10] = 1;
  }
  v11 = -1LL;
  if ( a2 )
    v11 = a2 - 1;
  for ( k = &a1[v11]; *k < 0x100u && v17[(unsigned __int16)*k]; --k )
  {
    if ( k == a1 )
      return v5;
  }
  return k - a1;
}
