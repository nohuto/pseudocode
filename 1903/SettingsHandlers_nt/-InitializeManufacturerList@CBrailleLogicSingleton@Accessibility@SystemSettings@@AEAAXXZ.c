/*
 * XREFs of ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800BF3C8
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800C6500 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x180029D74 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@PEBG@Z @ 0x1800AF140 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@PEBG@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x1800B81A4 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800CF634 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_1800CF634.c)
 */

// Hidden C++ exception states: #wind=28
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  void *v2; // rax
  void *v3; // rax
  void *v4; // rax
  void *v5; // rax
  void *v6; // rax
  void *v7; // rax
  void *v8; // rax
  void *v9; // rax
  void *v10; // rax
  void *v11; // rax
  void *v12; // rax
  void *v13; // rax
  void *v14; // rax
  void *v15; // rax
  void *v16; // rax
  void *v17; // rax
  void *v18; // rax
  void *v19; // rax
  void *v20; // rax
  void *v21; // rax
  void *v22; // rax
  void *v23; // rax
  void *v24; // rax
  void *v25; // rax
  void *v26; // rax
  void *v27; // rax
  void *v28; // rax
  void *v29; // rax
  _QWORD *v30; // rdi
  _QWORD *v31; // rbx
  __int64 v32; // rcx
  _QWORD *i; // rax
  void *v34[4]; // [rsp+28h] [rbp-28h] BYREF

  std::wstring::wstring(v34, L"Albatross");
  v2 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v2, L"at");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Alva");
  v3 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v3, L"al");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"B2G");
  v4 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v4, L"bg");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Baum");
  v5 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v5, L"bm");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"BrailleLite");
  v6 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v6, L"bl");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"BrailleMemo");
  v7 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v7, L"mm");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"BrailleNote");
  v8 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v8, L"bn");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Cebra");
  v9 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v9, L"ce");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"CombiBraille");
  v10 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v10, L"cb");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"EcoBraille");
  v11 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v11, L"ec");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"EuroBraille");
  v12 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v12, L"eu");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"FreedomScientific");
  v13 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v13, L"fs");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"HandyTech");
  v14 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v14, L"ht");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Hedo");
  v15 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v15, L"hd");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"HIMS");
  v16 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v16, L"hm");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"HumanWare");
  v17 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v17, L"hw");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Inceptor");
  v18 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v18, L"ic");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Iris");
  v19 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v19, L"ir");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"MDV");
  v20 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v20, L"md");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Metec");
  v21 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v21, L"mt");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"MiniBraille");
  v22 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v22, L"mn");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"MultiBraille");
  v23 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v23, L"mb");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"NinePoint");
  v24 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v24, L"np");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Papenmeier");
  v25 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v25, L"pm");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Pegasus");
  v26 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v26, L"pg");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Seika");
  v27 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v27, L"sk");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"TSI");
  v28 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v28, L"ts");
  std::wstring::~wstring(v34);
  std::wstring::wstring(v34, L"Voyager");
  v29 = (void *)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 33, v34);
  std::wstring::operator=(v29, L"vo");
  std::wstring::~wstring(v34);
  v30 = (_QWORD *)*((_QWORD *)this + 33);
  v31 = (_QWORD *)*v30;
  while ( v31 != v30 )
  {
    std::vector<std::wstring>::push_back((char *)this + 280, v31 + 4);
    if ( !*((_BYTE *)v31 + 25) )
    {
      v32 = v31[2];
      if ( *(_BYTE *)(v32 + 25) )
      {
        for ( i = (_QWORD *)v31[1]; !*((_BYTE *)i + 25) && v31 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v31 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v32);
      }
      v31 = i;
    }
  }
}
