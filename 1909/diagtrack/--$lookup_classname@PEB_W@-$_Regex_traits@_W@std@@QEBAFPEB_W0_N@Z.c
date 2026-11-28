/*
 * XREFs of ??$lookup_classname@PEB_W@?$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z @ 0x18017C258
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x18018614C (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180186D00 (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4)
{
  __int64 v6; // r8
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rsi
  char *v10; // r13
  unsigned __int16 *v11; // r14
  unsigned __int16 v12; // bx
  __int16 v13; // di
  unsigned __int16 v14; // cx
  char v17; // [rsp+78h] [rbp+20h]

  v17 = a4;
  v6 = a1;
  LODWORD(v7) = 0;
  if ( L"alnum" )
  {
    v8 = 0LL;
    v9 = a3 - a2;
    do
    {
      if ( v9 == LODWORD((&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[v8 + 2]) )
      {
        v10 = (&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[v8 + 1];
        v11 = a2;
        if ( a2 == a3 )
          break;
        while ( 1 )
        {
          v12 = *v11;
          v13 = std::ctype<wchar_t>::tolower(*(_QWORD *)(v6 + 8), *(unsigned __int16 *)v10);
          if ( (unsigned __int16)std::ctype<wchar_t>::tolower(*(_QWORD *)(a1 + 8), v12) != v13 )
            break;
          ++v11;
          v10 += 2;
          if ( v11 == a3 )
            goto LABEL_10;
          v6 = a1;
        }
        v6 = a1;
      }
      v7 = (unsigned int)(v7 + 1);
      v8 = 3 * v7;
    }
    while ( (&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[3 * v7 + 1] );
LABEL_10:
    a4 = v17;
  }
  v14 = 0;
  if ( (&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[3 * (unsigned int)v7 + 1] )
    v14 = *((_WORD *)&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names
          + 12 * (unsigned int)v7
          + 10);
  if ( a4 && (v14 & 3) != 0 )
    v14 |= 3u;
  return v14;
}
