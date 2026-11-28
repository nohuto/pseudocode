/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x140067ED0
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_140091F60 )
    {
      qword_140091F60();
      v0 = hLibModule;
    }
    qword_140091F70 = 0LL;
    qword_140091F60 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
