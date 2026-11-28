/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x18004157C
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18004152C (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800E1554 (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800F2570 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EFD00 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x18005D1F8 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        HINSTANCE a1,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5,
        struct DirectUI::Value *(*a6)(const unsigned __int16 *, void *),
        void *a7)
{
  int v10; // ebp
  HINSTANCE ShellStyleHInstance; // rsi
  int v12; // edi

  v10 = 0;
  *a5 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(0LL);
  if ( ShellStyleHInstance )
    v10 = 1;
  else
    ShellStyleHInstance = a1;
  v12 = DirectUI::DUIXmlParser::Create(
          a5,
          (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))a6,
          a7,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
          0LL);
  if ( v12 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(*a5, a4);
    v12 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(*a5, a2, a1, ShellStyleHInstance, (HINSTANCE)&_ImageBase);
  }
  if ( v10 )
    FreeLibrary(ShellStyleHInstance);
  if ( v12 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy(*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v12;
}
