/*
 * XREFs of ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180022AE8
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180022310 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800152D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800153D8 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x1800338B8 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@_ea_1800338B8.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18003427C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x180036BD4 (--E-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$cha.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=28
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  void **v2; // rax
  void **v3; // rax
  void **v4; // rax
  void **v5; // rax
  void **v6; // rax
  void **v7; // rax
  void **v8; // rax
  void **v9; // rax
  void **v10; // rax
  void **v11; // rax
  void **v12; // rax
  void **v13; // rax
  void **v14; // rax
  void **v15; // rax
  void **v16; // rax
  void **v17; // rax
  void **v18; // rax
  void **v19; // rax
  void **v20; // rax
  void **v21; // rax
  void **v22; // rax
  void **v23; // rax
  void **v24; // rax
  void **v25; // rax
  void **v26; // rax
  void **v27; // rax
  void **v28; // rax
  void **v29; // rax
  _QWORD *v30; // rbx
  _QWORD *v31; // rax
  _QWORD v32[2]; // [rsp+20h] [rbp-40h] BYREF
  void *v33[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v34; // [rsp+40h] [rbp-20h]
  unsigned __int64 v35; // [rsp+48h] [rbp-18h]

  v32[1] = -2LL;
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"Albatross", 9uLL);
  v2 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v2, (char *)L"at", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"Alva", 4uLL);
  v3 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v3, (char *)L"al", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"B2G", 3uLL);
  v4 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v4, (char *)L"bg", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"Baum", 4uLL);
  v5 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v5, (char *)L"bm", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"BrailleLite", 0xBuLL);
  v6 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v6, (char *)L"bl", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"BrailleMemo", 0xBuLL);
  v7 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v7, (char *)L"mm", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"BrailleNote", 0xBuLL);
  v8 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v8, (char *)L"bn", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"Cebra", 5uLL);
  v9 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v9, (char *)L"ce", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"CombiBraille", 0xCuLL);
  v10 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v10, (char *)L"cb", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"EcoBraille", 0xAuLL);
  v11 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v11, (char *)L"ec", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"EuroBraille", 0xBuLL);
  v12 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v12, (char *)L"eu", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"FreedomScientific", 0x11uLL);
  v13 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v13, (char *)L"fs", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"HandyTech", 9uLL);
  v14 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v14, (char *)L"ht", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"Hedo", 4uLL);
  v15 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v15, (char *)L"hd", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"HIMS", 4uLL);
  v16 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v16, (char *)L"hm", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"HumanWare", 9uLL);
  v17 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v17, (char *)L"hw", 2uLL);
  if ( v35 >= 8 )
    operator delete(v33[0]);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"Inceptor", 8uLL);
  v18 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v18, (char *)L"ic", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"Iris", 4uLL);
  v19 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v19, (char *)L"ir", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"MDV", 3uLL);
  v20 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v20, (char *)L"md", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"Metec", 5uLL);
  v21 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v21, (char *)L"mt", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  v35 = 7LL;
  v34 = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"MiniBraille", 0xBuLL);
  v22 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v22, (char *)L"mn", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring((__int64)v33, (char *)L"MultiBraille");
  v23 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v23, (char *)L"mb", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring((__int64)v33, (char *)L"NinePoint");
  v24 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v24, (char *)L"np", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring((__int64)v33, (char *)L"Papenmeier");
  v25 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v25, (char *)L"pm", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring((__int64)v33, (char *)L"Pegasus");
  v26 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v26, (char *)L"pg", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring((__int64)v33, (char *)L"Seika");
  v27 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v27, (char *)L"sk", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring((__int64)v33, (char *)L"TSI");
  v28 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v28, (char *)L"ts", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring((__int64)v33, (char *)L"Voyager");
  v29 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 264, v33);
  std::wstring::assign(v29, (char *)L"vo", 2uLL);
  std::wstring::_Tidy(v33, 1, 0LL);
  v30 = (_QWORD *)*((_QWORD *)this + 33);
  v31 = (_QWORD *)*v30;
  v32[0] = *v30;
  while ( v31 != v30 )
  {
    std::vector<std::wstring>::push_back((char *)this + 280, v31 + 4);
    std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>>::operator++(v32);
    v31 = (_QWORD *)v32[0];
  }
}
