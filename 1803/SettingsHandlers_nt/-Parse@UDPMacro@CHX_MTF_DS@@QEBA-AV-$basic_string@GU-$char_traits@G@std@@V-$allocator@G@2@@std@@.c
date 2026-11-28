/*
 * XREFs of ?Parse@UDPMacro@CHX_MTF_DS@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18025AFC4
 * Callers:
 *     ?ParsePhase@UDPEngine@CHX_MTF_DS@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18025B210 (-ParsePhase@UDPEngine@CHX_MTF_DS@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800AA050 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800AD11C (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800AD638 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180151738 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180168C50 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@U_Nil@2@U42@U42@U42@U42@U42@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAU_SYSTEMTIME@@@Z @ 0x18025A98C (--R-$_Func_class@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAU_SYSTEMTIME@@.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0@Z @ 0x18025C0F8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-$_String_const.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18025C1D0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall CHX_MTF_DS::UDPMacro::Parse(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  _QWORD *v9; // rdx
  wchar_t v10; // dx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r9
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
  if ( v7 )
  {
    v8 = a3[2];
    do
    {
      if ( a3[3] < 8uLL )
        v9 = a3;
      else
        v9 = (_QWORD *)*a3;
      v10 = *((_WORD *)v9 + v6);
      if ( v10 == 37 )
      {
        v11 = v6 + 1;
        if ( v6 + 1 < v8 )
        {
          v12 = v8;
          do
          {
            v8 = v12;
            if ( a3[3] < 8uLL )
              v13 = a3;
            else
              v13 = (_QWORD *)*a3;
            if ( *((_WORD *)v13 + v11) == 37 )
              break;
            ++v11;
            v12 = v7;
            v8 = v7;
          }
          while ( v11 < v7 );
        }
        if ( v11 >= v8 )
        {
          v15 = std::wstring::end(a3, v18);
          std::wstring::append(a2, v16, *v15);
          return a2;
        }
        std::wstring::substr(a3, v20, v6 + 1, v11 - v6 - 1);
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
          a1,
          v18,
          v20);
        if ( v18[0] == *a1 )
        {
          std::wstring::push_back(a2, 0x25u);
          std::wstring::append(a2, v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v6 = v11;
        }
        else
        {
          v14 = (_QWORD *)std::_Func_class<std::wstring,_SYSTEMTIME *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                            v18[0] + 64LL,
                            (__int64)v21,
                            (__int64)&SystemTime);
          std::wstring::append(a2, v14, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::_Tidy(v21, 1, 0LL);
          v6 = v11 + 1;
        }
        std::wstring::_Tidy(v20, 1, 0LL);
      }
      else
      {
        std::wstring::push_back(a2, v10);
        ++v6;
      }
      v7 = a3[2];
      v8 = v7;
    }
    while ( v6 < v7 );
  }
  return a2;
}
