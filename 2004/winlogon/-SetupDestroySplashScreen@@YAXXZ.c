/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x14001021C
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400C8898 )
    {
      qword_1400C8898();
      v0 = hLibModule;
    }
    qword_1400C88A8 = 0LL;
    qword_1400C8898 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
