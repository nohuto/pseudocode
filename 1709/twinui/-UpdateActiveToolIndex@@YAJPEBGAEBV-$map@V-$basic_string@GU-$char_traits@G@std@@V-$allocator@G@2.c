/*
 * XREFs of ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18029F86C
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802A09A0 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180240574 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall UpdateActiveToolIndex(
        const wchar_t *appId,
        const std::map<std::wstring,int> *appIdToActiveId,
        bool useGlobalDefault,
        Windows::Data::Input::RadialControllerActions *configs)
{
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *Myhead; // rdi
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *Parent; // rbx
  std::wstring _Right; // [rsp+20h] [rbp-58h] BYREF

  std::wstring::wstring(&_Right, appId);
  Myhead = appIdToActiveId->_Myhead;
  Parent = appIdToActiveId->_Myhead->_Parent;
  while ( !Parent->_Isnil )
  {
    if ( (int)std::wstring::compare((std::wstring *)&Parent->_Myval.first, &_Right) >= 0 )
    {
      Myhead = Parent;
      Parent = Parent->_Left;
    }
    else
    {
      Parent = Parent->_Right;
    }
  }
  if ( Myhead == appIdToActiveId->_Myhead || (int)std::wstring::compare(&_Right, &Myhead->_Myval.first) < 0 )
    Myhead = appIdToActiveId->_Myhead;
  std::wstring::_Tidy(&_Right, 1, 0LL);
  if ( Myhead == appIdToActiveId->_Myhead )
  {
    if ( useGlobalDefault )
      configs->defaultActionId = 1;
  }
  else
  {
    configs->defaultActionId = Myhead->_Myval.second;
  }
  return 0LL;
}
