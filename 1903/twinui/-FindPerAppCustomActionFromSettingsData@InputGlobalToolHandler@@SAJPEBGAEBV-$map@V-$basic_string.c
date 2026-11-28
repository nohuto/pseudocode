/*
 * XREFs of ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x18029A2A4
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802954C8 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180299A58 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180299D9C (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x18029A628 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180299630 (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x18029AA9C (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
        const wchar_t *appId,
        const std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>> *appCustomTools,
        bool *matchingAppFound,
        std::vector<Windows::Data::Input::RadialControllerTool> *customTools)
{
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Myhead; // r12
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Left; // rbx
  const wchar_t **p_Myval; // r14
  const wchar_t *Buf; // rcx
  const WCHAR *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdi
  int StringOrdinal; // eax
  const wchar_t *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rdi
  int v18; // eax
  const wchar_t *v19; // rdx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax

  *matchingAppFound = 0;
  Myhead = appCustomTools->_Myhead;
  Left = appCustomTools->_Myhead->_Left;
  while ( Left != Myhead )
  {
    p_Myval = (const wchar_t **)&Left->_Myval;
    if ( Left->_Myval.first._Myres < 8 )
      Buf = Left->_Myval.first._Bx._Buf;
    else
      Buf = *p_Myval;
    if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(Buf, appId) )
    {
      *matchingAppFound = 1;
LABEL_42:
      std::vector<Windows::Data::Input::RadialControllerTool>::operator=(customTools, &Left->_Myval.second);
      break;
    }
    if ( Left->_Myval.first._Myres < 8 )
      v11 = Left->_Myval.first._Bx._Buf;
    else
      v11 = *p_Myval;
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    v13 = v12;
    if ( v12 && v11[v13 - 1] == 92 )
      LODWORD(v12) = v12 - 1;
    StringOrdinal = FindStringOrdinal(0x800000u, v11, v12, L"\\", 1, 1);
    if ( StringOrdinal == -1 )
      v15 = &v11[v13];
    else
      v15 = &v11[StringOrdinal + 1];
    v16 = -1LL;
    do
      ++v16;
    while ( appId[v16] );
    v17 = v16;
    if ( v16 && appId[v17 - 1] == 92 )
      LODWORD(v16) = v16 - 1;
    v18 = FindStringOrdinal(0x800000u, appId, v16, L"\\", 1, 1);
    if ( v18 == -1 )
      v19 = &appId[v17];
    else
      v19 = &appId[v18 + 1];
    if ( v15 && *v15 && v19 && *v19 && InputGlobalToolHandler::IsStringEqualIgnoreCase(v15, v19) )
      *matchingAppFound = 1;
    if ( *matchingAppFound )
      goto LABEL_42;
    if ( !Left->_Isnil )
    {
      Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Right;
      if ( Right->_Isnil )
      {
        for ( i = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Parent;
              !i->_Isnil
           && Left == (std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *)i->_Right;
              i = i->_Parent )
        {
          Left = (std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *)i;
        }
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
      }
      Left = (std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *)i;
    }
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x3BDu,
    "FindPerAppCustomActionFromSettingsData: matchingAppFound=%d",
    *matchingAppFound);
  return 0LL;
}
