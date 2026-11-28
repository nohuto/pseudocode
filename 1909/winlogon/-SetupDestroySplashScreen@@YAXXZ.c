/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x140032AEC
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400C2698 )
    {
      qword_1400C2698();
      v0 = hLibModule;
    }
    qword_1400C26A8 = 0LL;
    qword_1400C2698 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
