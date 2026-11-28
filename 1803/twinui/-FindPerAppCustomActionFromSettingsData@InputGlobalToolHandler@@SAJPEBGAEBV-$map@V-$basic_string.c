/*
 * XREFs of ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x18020C08C
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180206DAC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x18020B84C (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x18020BB8C (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x18020C348 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801F1F88 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18020894C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18020B464 (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x18020C784 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
        PCNZWCH lpString2,
        _QWORD **a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  _QWORD *v6; // r14
  _QWORD *v8; // rbx
  const WCHAR **v9; // rdi
  const WCHAR *v10; // rcx
  const unsigned __int16 *v11; // rdx
  const WCHAR *v12; // rcx
  const WCHAR *LastPathSegment; // rbp
  const unsigned __int16 *v14; // rdx
  const WCHAR *v15; // rax
  __int64 v16; // rcx
  _QWORD *i; // rax

  *a3 = 0;
  v6 = *a2;
  v8 = (_QWORD *)**a2;
  while ( v8 != v6 )
  {
    v9 = (const WCHAR **)(v8 + 4);
    if ( v8[7] < 8uLL )
      v10 = (const WCHAR *)(v8 + 4);
    else
      v10 = *v9;
    if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v10, lpString2) )
    {
      *a3 = 1;
LABEL_26:
      std::vector<Windows::Data::Input::RadialControllerTool>::operator=(
        a4,
        (struct Windows::Data::Input::RadialControllerTool **)v8 + 8);
      break;
    }
    if ( v8[7] < 8uLL )
      v12 = (const WCHAR *)(v8 + 4);
    else
      v12 = *v9;
    LastPathSegment = wil::FindLastPathSegment(v12, v11);
    v15 = wil::FindLastPathSegment(lpString2, v14);
    if ( LastPathSegment
      && *LastPathSegment
      && v15
      && *v15
      && InputGlobalToolHandler::IsStringEqualIgnoreCase(LastPathSegment, v15) )
    {
      *a3 = 1;
    }
    if ( *a3 )
      goto LABEL_26;
    if ( !*((_BYTE *)v8 + 25) )
    {
      v16 = v8[2];
      if ( *(_BYTE *)(v16 + 25) )
      {
        for ( i = (_QWORD *)v8[1]; !*((_BYTE *)i + 25) && v8 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v8 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v16);
      }
      v8 = i;
    }
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x3BDu,
    "FindPerAppCustomActionFromSettingsData: matchingAppFound=%d",
    *a3);
  return 0LL;
}
