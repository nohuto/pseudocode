/*
 * XREFs of DllMain @ 0x18000F0E0
 * Callers:
 *     __DllMainCRTStartup @ 0x180236934 (__DllMainCRTStartup.c)
 * Callees:
 *     McGenEventRegister_EventRegister @ 0x18000CC2C (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x18000CC58 (McGenEventUnregister_EventUnregister.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      DisableThreadLibraryCalls(hinstDLL);
      g_hinst = hinstDLL;
      McGenEventRegister_EventRegister(
        &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER,
        v4,
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context);
    }
  }
  else
  {
    McGenEventUnregister_EventUnregister(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context);
  }
  return 1;
}
