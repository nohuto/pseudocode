/*
 * XREFs of ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180187044
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1801871F8 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008A990 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18008A9CC (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x18017CA04 (--0-$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x18017CF10 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18017CF60 (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180187B30 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_rep0(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  char v6; // bl
  int v7; // r14d
  __int64 v8; // r15
  int v9; // eax
  char v10; // r15
  __int64 v11; // r13
  int v12; // eax
  __int64 v13; // r12
  __int64 *v14; // rdx
  __int64 v16; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v17[32]; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v18[24]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v19; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v20[32]; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v21[24]; // [rsp+A0h] [rbp+1Fh] BYREF

  v6 = 0;
  v7 = 0;
  std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(&v19, a1);
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_7:
    std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(&v16, a1);
    v10 = 0;
    v11 = *a1;
    if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      goto LABEL_10;
    if ( a3 )
    {
      std::_Tgt_state_t<wchar_t const *>::operator=((__int64)&v16, (__int64)a1);
      v10 = 1;
LABEL_10:
      while ( 1 )
      {
        if ( *(_DWORD *)(a2 + 36) != -1 )
        {
          v12 = v7++;
          if ( v12 >= *(_DWORD *)(a2 + 36) )
            break;
        }
        *a1 = v11;
        std::vector<bool>::operator=((__int64)(a1 + 1), (__int64)v20);
        if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                                 a1,
                                 *(_QWORD *)(a2 + 16)) )
          break;
        v13 = *a1;
        if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                                a1,
                                *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
        {
          if ( !a3 )
            goto LABEL_19;
          std::_Tgt_state_t<wchar_t const *>::operator=((__int64)&v16, (__int64)a1);
          v10 = 1;
        }
        if ( v11 == v13 )
          break;
        v11 = v13;
      }
      v14 = &v19;
      if ( v10 )
        v14 = &v16;
      std::_Tgt_state_t<wchar_t const *>::operator=((__int64)a1, (__int64)v14);
      v6 = v10;
    }
    else
    {
LABEL_19:
      v6 = 1;
    }
    std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)v18);
    std::vector<unsigned int>::_Tidy((__int64)v17);
  }
  else
  {
    v8 = *a1;
    while ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16)) )
    {
      v9 = *(_DWORD *)(a2 + 32);
      if ( v8 == *a1 )
        v7 = v9 - 1;
      ++v7;
      v8 = *a1;
      if ( v7 >= v9 )
        goto LABEL_7;
    }
    std::_Tgt_state_t<wchar_t const *>::operator=((__int64)a1, (__int64)&v19);
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)v21);
  std::vector<unsigned int>::_Tidy((__int64)v20);
  return v6;
}
