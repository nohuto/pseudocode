/*
 * XREFs of ??$transform@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@0V10@P6AGG@Z@Z @ 0x180047518
 * Callers:
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004AACC (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800AF2F8 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::transform<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,unsigned short (*)(unsigned short)>(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _WORD *a4,
        __int64 (__fastcall *a5)(_QWORD))
{
  __int64 v5; // rbp
  _WORD *v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // rbx
  _QWORD *result; // rax

  v5 = 0LL;
  v6 = a4;
  v7 = (a3 - a2 + 1) >> 1;
  if ( a2 > a3 )
    v7 = 0LL;
  if ( v7 )
  {
    v9 = a2 - (_QWORD)a4;
    do
    {
      *v6 = a5(*(unsigned __int16 *)((char *)v6 + v9));
      ++v5;
      ++v6;
    }
    while ( v5 != v7 );
  }
  result = a1;
  *a1 = v6;
  return result;
}
