/*
 * XREFs of ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$0A@@0@@Z @ 0x1800728B0
 * Callers:
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x1800727E0 (--$_Traits_find_first_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$00@0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_find_first_of<std::char_traits<wchar_t>>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  unsigned __int64 v6; // r10
  _WORD *v7; // rax
  __int64 v8; // rdx
  _WORD *v9; // rcx

  if ( !a5 )
    return -1LL;
  if ( !a2 )
    return -1LL;
  v6 = (unsigned __int64)&a1[a2];
  v7 = a1;
  if ( (unsigned __int64)a1 >= v6 )
    return -1LL;
  while ( 1 )
  {
    v8 = a5;
    v9 = a4;
    while ( *v9 != *v7 )
    {
      ++v9;
      if ( !--v8 )
      {
        v9 = 0LL;
        break;
      }
    }
    if ( v9 )
      return v7 - a1;
    if ( (unsigned __int64)++v7 >= v6 )
      return -1LL;
  }
}
