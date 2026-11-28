/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804E554C
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1800191A0 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802CF5A0 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803FA410 (-OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180444400 (-OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18001D23C (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B7ECC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall CDUIResourceManager::ReloadParser(
        CDUIResourceManager *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::DUIXmlParser **a3)
{
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rdi
  __int64 v6; // r9
  int v7; // ebx
  DirectUI::DUIXmlParser *v8; // rcx
  struct DirectUI::DUIXmlParser *v9; // rdx
  struct DirectUI::DUIXmlParser *v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread(this);
  if ( RefCountedParserForThread )
  {
    v7 = DUI_CreateParserFromResource(
           (HINSTANCE)&_ImageBase,
           *((_DWORD *)this + 5),
           (enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 2),
           v6,
           *((HWND *)this + 8),
           &v11);
    if ( v7 >= 0 )
    {
      v8 = *RefCountedParserForThread;
      v9 = v11;
      *RefCountedParserForThread = v11;
      if ( v8 )
      {
        DirectUI::DUIXmlParser::Destroy(v8);
        v9 = v11;
      }
      *a3 = v9;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
