/*
 * XREFs of ?Parse@UDPMacro@CHX_MTF_DS@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18025B364
 * Callers:
 *     ?ParsePhase@UDPEngine@CHX_MTF_DS@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18025B5C0 (-ParsePhase@UDPEngine@CHX_MTF_DS@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800B34E0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800B5260 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800B6B40 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B7180 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1801603E4 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@U_Nil@2@U42@U42@U42@U42@U42@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAU_SYSTEMTIME@@@Z @ 0x18025ACA8 (--R-$_Func_class@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAU_SYSTEMTIME@@.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0@Z @ 0x18025C340 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-$_String_const.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall CHX_MTF_DS::UDPMacro::Parse(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  _QWORD *v10; // r8
  wchar_t v11; // r9
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r8
  _QWORD *v14; // r8
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD v18[3]; // [rsp+30h] [rbp-51h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-39h] BYREF
  void *v20[4]; // [rsp+58h] [rbp-29h] BYREF
  void *v21[4]; // [rsp+78h] [rbp-9h] BYREF

  v18[1] = -2LL;
  v18[2] = a2;
  GetLocalTime(&SystemTime);
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::reserve(a2, a3[2]);
  v6 = 0LL;
  v7 = a3[2];
  if ( !v7 )
    return a2;
  v8 = a3[2];
  while ( 1 )
  {
    v9 = a3[3];
    v10 = v9 < 8 ? a3 : (_QWORD *)*a3;
    v11 = *((_WORD *)v10 + v6);
    if ( v11 == 37 )
      break;
    std::wstring::push_back(a2, v11);
    ++v6;
LABEL_20:
    v7 = a3[2];
    v8 = v7;
    if ( v6 >= v7 )
      return a2;
  }
  v12 = v6 + 1;
  if ( v6 + 1 < v8 )
  {
    v13 = v8;
    do
    {
      v8 = v13;
      if ( v9 < 8 )
        v14 = a3;
      else
        v14 = (_QWORD *)*a3;
      if ( *((_WORD *)v14 + v12) == 37 )
        break;
      ++v12;
      v13 = v7;
      v8 = v7;
    }
    while ( v12 < v7 );
  }
  if ( v12 < v8 )
  {
    std::wstring::substr(a3, v20, v6 + 1, v12 - v6 - 1);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
      a1,
      v18,
      v20);
    if ( v18[0] == *a1 )
    {
      std::wstring::push_back(a2, 0x25u);
      std::wstring::append(a2, v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v6 = v12;
    }
    else
    {
      v15 = (_QWORD *)std::_Func_class<std::wstring,_SYSTEMTIME *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                        v18[0] + 64LL,
                        (__int64)v21,
                        (__int64)&SystemTime);
      std::wstring::append(a2, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::_Tidy(v21, 1, 0LL);
      v6 = v12 + 1;
    }
    std::wstring::_Tidy(v20, 1, 0LL);
    goto LABEL_20;
  }
  if ( v9 < 8 )
    v16 = a3;
  else
    v16 = (_QWORD *)*a3;
  if ( v9 >= 8 )
    a3 = (_QWORD *)*a3;
  std::wstring::append(a2, (char *)a3 + 2 * v6, (char *)v16 + 2 * v8);
  return a2;
}
