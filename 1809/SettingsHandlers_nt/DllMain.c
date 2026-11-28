/*
 * XREFs of DllMain @ 0x18001DD44
 * Callers:
 *     __DllMainCRTStartup @ 0x180018F34 (__DllMainCRTStartup.c)
 * Callees:
 *     McGenEventRegister @ 0x1800132E8 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x180094AA8 (McGenEventUnregister.c)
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
      McGenEventRegister(
        &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER,
        v4,
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context);
    }
  }
  else
  {
    McGenEventUnregister(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, fdwReason, lpvReserved);
  }
  return 1;
}
