/*
 * XREFs of ?GetParent@UIElementSnapshot@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@XZ @ 0x180245BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall UIElementSnapshot::GetParent(__int64 a1, _QWORD *a2)
{
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    a2,
    (__int64 *)(a1 + 32));
  return a2;
}
