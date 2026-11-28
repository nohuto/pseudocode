/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x14003156C
 * Callers:
 *     WinMain @ 0x14000FBC0 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400C88B8 )
    {
      qword_1400C88B8();
      v0 = hLibModule;
    }
    qword_1400C88C8 = 0LL;
    qword_1400C88B8 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
