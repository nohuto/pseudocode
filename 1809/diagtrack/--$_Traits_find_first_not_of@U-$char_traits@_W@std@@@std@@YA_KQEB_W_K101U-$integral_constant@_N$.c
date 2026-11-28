/*
 * XREFs of ??$_Traits_find_first_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x1800726D4
 * Callers:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x180075754 (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 */

__int64 __fastcall std::_Traits_find_first_not_of<std::char_traits<wchar_t>>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  unsigned __int64 v8; // r9
  __int64 v9; // r10
  _WORD *v10; // rax
  __int64 v11; // rdx
  _WORD *v12; // rcx
  _WORD *v14; // rcx
  _BYTE v15[256]; // [rsp+20h] [rbp-118h] BYREF

  if ( !a2 )
    return -1LL;
  memset_0(v15, 0, sizeof(v15));
  if ( !(unsigned __int8)std::_String_bitmap<wchar_t,0>::_Mark(v15, a4, &a4[a5], &a1[a2]) )
  {
    v10 = a1;
    if ( (unsigned __int64)a1 < v8 )
    {
      while ( 1 )
      {
        v11 = v9;
        v12 = a4;
        if ( v9 )
        {
          while ( *v12 != *v10 )
          {
            ++v12;
            if ( !--v11 )
              goto LABEL_7;
          }
        }
        else
        {
LABEL_7:
          v12 = 0LL;
        }
        if ( !v12 )
          return v10 - a1;
        if ( (unsigned __int64)++v10 >= v8 )
          return -1LL;
      }
    }
    return -1LL;
  }
  v14 = a1;
  if ( (unsigned __int64)a1 >= v8 )
    return -1LL;
  while ( *v14 < 0x100u && v15[(unsigned __int16)*v14] )
  {
    if ( (unsigned __int64)++v14 >= v8 )
      return -1LL;
  }
  return v14 - a1;
}
