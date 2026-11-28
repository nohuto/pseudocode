/*
 * XREFs of DllMain @ 0x1800E9274
 * Callers:
 *     __DllMainCRTStartup @ 0x1800DEFE0 (__DllMainCRTStartup.c)
 * Callees:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18008FB48 (-_ProcessDetach@@YAXH@Z.c)
 *     ATL_DllMain @ 0x180091B34 (ATL_DllMain.c)
 *     WppInitUm @ 0x180094038 (WppInitUm.c)
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x180094440 (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     WppCleanupUm @ 0x180094D24 (WppCleanupUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x180095090 (WPP_INIT_CONTROL_ARRAY.c)
 *     WPP_INIT_GUID_ARRAY @ 0x1801E0CEC (WPP_INIT_GUID_ARRAY.c)
 */

// local variable allocation has failed, the output may be wrong!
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
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v5 = _ProcessAttach(hinstDLL);
    }
  }
  else
  {
    g_bProcessShutdown = lpvReserved != 0LL;
    wil::details::g_processShutdownInProgress = lpvReserved != 0LL;
    _ProcessDetach((__int64)hinstDLL, *(__int64 *)&fdwReason);
    WppCleanupUm();
  }
  ATL_DllMain((struct ATL::_ATL_MODULE *)hinstDLL, (struct ATL::_ATL_OBJMAP_ENTRY *)fdwReason);
  return v5;
}
