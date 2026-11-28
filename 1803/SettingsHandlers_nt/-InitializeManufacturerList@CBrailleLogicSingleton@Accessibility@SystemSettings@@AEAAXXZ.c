/*
 * XREFs of ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18009E32C
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800A4C10 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18006EDE8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x18009808C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800ACAB0 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=27
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rdi
  _QWORD *v30; // rbx
  __int64 v31; // rcx
  _QWORD *i; // rax
  void *v33[4]; // [rsp+28h] [rbp-28h] BYREF

  std::wstring::wstring(v33, L"Albatross");
  v2 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v2, L"at");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"Alva");
  v3 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v3, L"al");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"B2G");
  v4 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v4, L"bg");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"Baum");
  v5 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v5, L"bm");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"BrailleLite");
  v6 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v6, L"bl");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"BrailleMemo");
  v7 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v7, L"mm");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"BrailleNote");
  v8 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v8, L"bn");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"Cebra");
  v9 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v9, L"ce");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"CombiBraille");
  v10 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v10, L"cb");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"EcoBraille");
  v11 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v11, L"ec");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"EuroBraille");
  v12 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v12, L"eu");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"FreedomScientific");
  v13 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v13, L"fs");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"HandyTech");
  v14 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v14, L"ht");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"Hedo");
  v15 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v15, L"hd");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"HIMS");
  v16 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v16, L"hm");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"HumanWare");
  v17 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v17, L"hw");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"Iris");
  v18 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v18, L"ir");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"MDV");
  v19 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v19, L"md");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"Metec");
  v20 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v20, L"mt");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"MiniBraille");
  v21 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v21, L"mn");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"MultiBraille");
  v22 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v22, L"mb");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"NinePoint");
  v23 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v23, L"np");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"Papenmeier");
  v24 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v24, L"pm");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"Pegasus");
  v25 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v25, L"pg");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"Seika");
  v26 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v26, L"sk");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"TSI");
  v27 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v27, L"ts");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, L"Voyager");
  v28 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v33);
  std::wstring::assign(v28, L"vo");
  std::wstring::_Tidy(v33, 1, 0LL);
  v29 = (_QWORD *)*((_QWORD *)this + 33);
  v30 = (_QWORD *)*v29;
  while ( v30 != v29 )
  {
    std::vector<std::wstring>::push_back((char *)this + 280, v30 + 4);
    if ( !*((_BYTE *)v30 + 25) )
    {
      v31 = v30[2];
      if ( *(_BYTE *)(v31 + 25) )
      {
        for ( i = (_QWORD *)v30[1]; !*((_BYTE *)i + 25) && v30 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v30 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v31);
      }
      v30 = i;
    }
  }
}
