/*
 * XREFs of ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180014C24
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180014B24 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180015AB8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_ffn@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x180016454 (-_Do_ffn@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18021088C (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180210AE0 (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 *     ?_Do_ffnx@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x180210C38 (-_Do_ffnx@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rbx
  int v4; // eax
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx

  v1 = *(_DWORD *)(a1 + 124);
  v2 = a1;
  switch ( v1 )
  {
    case 92:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      v4 = *(_DWORD *)(v2 + 128);
      if ( (v4 & 0x200000) == 0 )
      {
        if ( ((v4 & 0x10000) == 0
           || !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffn(
                                  v2,
                                  *(unsigned __int16 *)(v2 + 120)))
          && ((*(_DWORD *)(v2 + 128) & 0x8000) == 0
           || !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffnx(
                                  v2,
                                  *(unsigned __int16 *)(v2 + 120))) )
        {
          *(_DWORD *)(v2 + 116) = 92;
          return 1LL;
        }
        a1 = v2;
LABEL_7:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        return 1LL;
      }
      return std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassEscape(v2);
    case 91:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      v5 = *(int *)(v2 + 124);
      if ( (unsigned int)v5 > 0x3D || (v6 = 0x2400400000000000LL, !_bittest64(&v6, v5)) )
      {
        *(_DWORD *)(v2 + 116) = 91;
        return 1LL;
      }
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v2);
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ex_class(v2, (unsigned int)v5);
      return 2LL;
    case -1:
    case 93:
      return 0LL;
    default:
      *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 120);
      goto LABEL_7;
  }
}
