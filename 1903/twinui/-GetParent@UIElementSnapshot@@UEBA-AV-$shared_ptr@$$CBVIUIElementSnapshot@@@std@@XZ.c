/*
 * XREFs of ?GetParent@UIElementSnapshot@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@XZ @ 0x180246E40
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *__fastcall UIElementSnapshot::GetParent(
        UIElementSnapshot *this,
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *result)
{
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    result,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&this->m_parentSnapshot);
  return result;
}
