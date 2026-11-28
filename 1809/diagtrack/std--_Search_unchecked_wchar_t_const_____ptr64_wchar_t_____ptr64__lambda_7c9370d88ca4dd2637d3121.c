/*
 * XREFs of std::_Search_unchecked_wchar_t_const_____ptr64_wchar_t_____ptr64__lambda_7c9370d88ca4dd2637d3121f34664618___ @ 0x1800402C0
 * Callers:
 *     ?IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x180043114 (-IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022D10C (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Search_unchecked_wchar_t_const_____ptr64_wchar_t_____ptr64__lambda_7c9370d88ca4dd2637d3121f34664618___(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v10; // rbp
  unsigned __int16 *v11; // r14
  unsigned int v12; // edi
  int v13; // ebx

  v4 = a1;
  v5 = (a2 - a1) >> 1;
  v6 = a4 - a3;
  if ( v5 < v6 )
    return a2;
  v10 = a2 - 2 * v6;
  while ( 1 )
  {
    v11 = a3;
    if ( a3 == a4 )
      break;
    while ( 1 )
    {
      v12 = *v11;
      v13 = _o_tolower(*(unsigned __int16 *)((char *)v11 + v4 - (_QWORD)a3));
      if ( v13 != (unsigned int)_o_tolower(v12) )
        break;
      if ( ++v11 == a4 )
        return v4;
    }
    if ( v4 == v10 )
      return a2;
    v4 += 2LL;
  }
  return v4;
}
