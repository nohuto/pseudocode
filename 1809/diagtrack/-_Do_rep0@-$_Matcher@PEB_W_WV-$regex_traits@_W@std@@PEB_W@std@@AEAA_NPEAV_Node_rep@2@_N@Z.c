/*
 * XREFs of ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180180D6C
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180180F2C (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800946A0 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x180176738 (--0-$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x180176CD8 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180176D28 (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180181904 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_rep0(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  char v3; // r12
  char v6; // bl
  int v7; // esi
  __int64 v8; // rcx
  int v9; // r12d
  __int64 v10; // r15
  int v11; // eax
  int v12; // esi
  char v13; // r15
  __int64 v14; // r13
  int v15; // eax
  __int64 v16; // r12
  __int64 *v17; // rdx
  __int64 v19; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v20[32]; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v21[24]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v22; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v23[32]; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v24[24]; // [rsp+A0h] [rbp+1Fh] BYREF

  v3 = a3;
  v6 = 0;
  v7 = 0;
  std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(&v22, a1);
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_8:
    std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(&v19, a1);
    v13 = 0;
    v14 = *a1;
    if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      goto LABEL_11;
    if ( v3 )
    {
      std::_Tgt_state_t<wchar_t const *>::operator=((__int64)&v19, (__int64)a1);
      v13 = 1;
LABEL_11:
      while ( 1 )
      {
        if ( *(_DWORD *)(a2 + 36) != -1 )
        {
          v15 = v7++;
          if ( v15 >= *(_DWORD *)(a2 + 36) )
            break;
        }
        *a1 = v14;
        std::vector<bool>::operator=((__int64)(a1 + 1), (__int64)v23);
        if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                                 a1,
                                 *(_QWORD *)(a2 + 16)) )
          break;
        v16 = *a1;
        if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                                a1,
                                *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
        {
          if ( !a3 )
            goto LABEL_20;
          std::_Tgt_state_t<wchar_t const *>::operator=((__int64)&v19, (__int64)a1);
          v13 = 1;
        }
        if ( v14 == v16 )
          break;
        v14 = v16;
      }
      v17 = &v22;
      if ( v13 )
        v17 = &v19;
      std::_Tgt_state_t<wchar_t const *>::operator=((__int64)a1, (__int64)v17);
      v6 = v13;
    }
    else
    {
LABEL_20:
      v6 = 1;
    }
    std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)v21);
    std::vector<unsigned int>::_Tidy((__int64)v20);
  }
  else
  {
    v8 = *a1;
    while ( 1 )
    {
      v9 = v7;
      v10 = v8;
      if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16)) )
        break;
      v8 = *a1;
      v11 = *(_DWORD *)(a2 + 32);
      v12 = v11 - 1;
      if ( v10 != *a1 )
        v12 = v9;
      v7 = v12 + 1;
      if ( v7 >= v11 )
      {
        v3 = a3;
        goto LABEL_8;
      }
    }
    std::_Tgt_state_t<wchar_t const *>::operator=((__int64)a1, (__int64)&v22);
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)v24);
  std::vector<unsigned int>::_Tidy((__int64)v23);
  return v6;
}
