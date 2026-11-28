/*
 * XREFs of ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1800116BC
 * Callers:
 *     ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800172E8 (-Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180008C04 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180008E78 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1800111DC (-_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

int __fastcall CStatusBarModuleInner::_Initialize(CStatusBarModuleInner *this, struct DirectUI::Element **a2)
{
  int result; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  CStatusBarModuleInner *v11; // rcx

  result = *((_DWORD *)this + 60);
  if ( result == -2147024875 )
  {
    result = CDUIResourceManager::InitThread((__int64)&g_resmgrStatusBarDUI, *((_DWORD *)this + 61));
    *((_DWORD *)this + 60) = result;
  }
  if ( result >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrStatusBarDUI);
    result = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"StatusBarModule", this, 0LL, 0LL, a2);
    if ( result >= 0 )
    {
      v6 = StrToID(L"PropertyFieldList");
      Descendent = DirectUI::Element::FindDescendent(this, v6);
      result = CStatusBarModuleInner::_SetOverflowLayout(v8, Descendent);
      if ( result < 0
        || (v9 = StrToID(L"ButtonList"),
            v10 = DirectUI::Element::FindDescendent(this, v9),
            result = CStatusBarModuleInner::_SetOverflowLayout(v11, v10),
            result < 0) )
      {
        *a2 = 0LL;
      }
    }
  }
  return result;
}
