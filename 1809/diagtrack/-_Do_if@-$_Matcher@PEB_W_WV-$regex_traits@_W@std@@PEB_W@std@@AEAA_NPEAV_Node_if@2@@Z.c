/*
 * XREFs of ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x180180BD4
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180181904 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800946A0 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x180176738 (--0-$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x180176CD8 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180181904 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_if(
        __int64 a1,
        __int64 a2)
{
  char v4; // bl
  unsigned __int64 v5; // r15
  __int64 i; // r14
  unsigned __int64 v7; // rsi
  __int64 v9; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v11[24]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v12; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v13[32]; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v14[24]; // [rsp+A0h] [rbp+2Fh] BYREF

  std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(&v9, (_QWORD *)a1);
  v4 = 0;
  if ( a2 )
  {
    do
    {
      std::_Tgt_state_t<wchar_t const *>::operator=(a1, (__int64)&v9);
      if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                              a1,
                              *(_QWORD *)(a2 + 16)) )
        break;
      a2 = *(_QWORD *)(a2 + 40);
    }
    while ( a2 );
    if ( a2 )
    {
      if ( *(_BYTE *)(a1 + 200) )
      {
        std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(&v12, (_QWORD *)a1);
        v5 = (*(_QWORD *)a1 - v9) >> 1;
        for ( i = *(_QWORD *)(a2 + 40); i; i = *(_QWORD *)(i + 40) )
        {
          std::_Tgt_state_t<wchar_t const *>::operator=(a1, (__int64)&v9);
          if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                                  a1,
                                  *(_QWORD *)(i + 16)) )
          {
            v7 = (*(_QWORD *)a1 - v9) >> 1;
            if ( v5 < v7 )
            {
              std::_Tgt_state_t<wchar_t const *>::operator=((__int64)&v12, a1);
              v5 = v7;
            }
          }
        }
        std::_Tgt_state_t<wchar_t const *>::operator=(a1, (__int64)&v12);
        v4 = 1;
        std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)v14);
        std::vector<unsigned int>::_Tidy((__int64)v13);
      }
      else
      {
        v4 = 1;
      }
    }
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)v11);
  std::vector<unsigned int>::_Tidy((__int64)v10);
  return v4;
}
