/*
 * XREFs of ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180180F2C
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180181904 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800946A0 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x180176738 (--0-$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x180176CD8 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180180D6C (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180181904 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_rep(
        __int64 *a1,
        __int64 a2,
        char a3,
        int a4)
{
  char matched; // r14
  __int64 v10; // rdi
  int v11; // ecx
  _QWORD *v12; // r13
  __int64 v13; // rax
  bool v14; // r15
  __int64 v15; // rdx
  _QWORD v16[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v17; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v18[32]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-40h] BYREF
  int v20; // [rsp+A8h] [rbp+10h]

  v16[1] = -2LL;
  if ( *(_DWORD *)(a2 + 52) == 1 )
    return std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_rep0(a1, a2, a3);
  matched = 0;
  std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(&v17, a1);
  v10 = a1[16] + 16LL * *(unsigned int *)(a2 + 48);
  v11 = *(_DWORD *)v10;
  v20 = *(_DWORD *)v10;
  v12 = *(_QWORD **)(v10 + 8);
  v13 = *a1;
  v16[0] = *a1;
  v14 = !a4 || *v12 != v13;
  if ( *(int *)(a2 + 36) >= 0 && *(_DWORD *)(a2 + 36) <= a4 )
    goto LABEL_22;
  if ( a4 >= *(_DWORD *)(a2 + 32) )
  {
    if ( !a3 )
    {
      matched = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL));
      if ( matched )
        goto LABEL_25;
      if ( v14 )
      {
        std::_Tgt_state_t<wchar_t const *>::operator=((__int64)a1, (__int64)&v17);
LABEL_16:
        *(_DWORD *)v10 = a4 + 1;
        *(_QWORD *)(v10 + 8) = v16;
        v15 = *(_QWORD *)(a2 + 16);
        goto LABEL_23;
      }
LABEL_24:
      std::_Tgt_state_t<wchar_t const *>::operator=((__int64)a1, (__int64)&v17);
      goto LABEL_25;
    }
    if ( v14 )
    {
      *(_DWORD *)v10 = a4 + 1;
      *(_QWORD *)(v10 + 8) = v16;
      matched = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                  a1,
                  *(_QWORD *)(a2 + 16));
      v11 = v20;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_24;
    }
    if ( matched )
      goto LABEL_25;
    *(_DWORD *)v10 = v11;
    *(_QWORD *)(v10 + 8) = v12;
    std::_Tgt_state_t<wchar_t const *>::operator=((__int64)a1, (__int64)&v17);
    goto LABEL_22;
  }
  if ( v14 )
    goto LABEL_16;
LABEL_22:
  v15 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
LABEL_23:
  matched = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(a1, v15);
  if ( !matched )
    goto LABEL_24;
LABEL_25:
  *(_DWORD *)v10 = v20;
  *(_QWORD *)(v10 + 8) = v12;
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)v19);
  std::vector<unsigned int>::_Tidy((__int64)v18);
  return matched;
}
