/*
 * XREFs of DllMain @ 0x18011FEBC
 * Callers:
 *     dllmain_dispatch @ 0x180111630 (dllmain_dispatch.c)
 * Callees:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091F24 (-_ProcessDetach@@YAXH@Z.c)
 *     ATL_DllMain @ 0x180092660 (ATL_DllMain.c)
 *     WppInitUm @ 0x180095D10 (WppInitUm.c)
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x18009768C (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     WppCleanupUm @ 0x180098D54 (WppCleanupUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x180098F04 (WPP_INIT_CONTROL_ARRAY.c)
 *     WPP_INIT_GUID_ARRAY @ 0x180255414 (WPP_INIT_GUID_ARRAY.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v5; // edi

  v5 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = (CPublishedItemsService *)&WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v5 = _ProcessAttach(hinstDLL);
    }
  }
  else
  {
    g_bProcessShutdown = lpvReserved != 0LL;
    wil::details::g_processShutdownInProgress = lpvReserved != 0LL;
    _ProcessDetach((__int64)hinstDLL, 0);
    WppCleanupUm();
  }
  ATL_DllMain((struct ATL::_ATL_MODULE *)hinstDLL, (struct ATL::_ATL_OBJMAP_ENTRY *)fdwReason);
  return v5;
}
