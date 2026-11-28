/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x14002F914
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_14009ADF0 )
    {
      qword_14009ADF0();
      v0 = hLibModule;
    }
    qword_14009ADF8 = 0LL;
    qword_14009ADF0 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
