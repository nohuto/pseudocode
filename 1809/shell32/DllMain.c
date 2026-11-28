/*
 * XREFs of DllMain @ 0x18011BA38
 * Callers:
 *     __DllMainCRTStartup @ 0x18010DA34 (__DllMainCRTStartup.c)
 * Callees:
 *     ATL_DllMain @ 0x1800A8CC0 (ATL_DllMain.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AB19C (-_ProcessDetach@@YAXH@Z.c)
 *     WppInitUm @ 0x1800AD6A8 (WppInitUm.c)
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x1800AE260 (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x1800AFC70 (WPP_INIT_CONTROL_ARRAY.c)
 *     WppCleanupUm @ 0x1800B00C0 (WppCleanupUm.c)
 *     WPP_INIT_GUID_ARRAY @ 0x18022A578 (WPP_INIT_GUID_ARRAY.c)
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
