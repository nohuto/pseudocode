/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x140032EDC
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400B8698 )
    {
      qword_1400B8698();
      v0 = hLibModule;
    }
    qword_1400B86A8 = 0LL;
    qword_1400B8698 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
