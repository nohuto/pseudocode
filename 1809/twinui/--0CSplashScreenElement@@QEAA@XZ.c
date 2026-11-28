/*
 * XREFs of ??0CSplashScreenElement@@QEAA@XZ @ 0x1803C1D50
 * Callers:
 *     ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x1803C1784 (--$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z.c)
 * Callees:
 *     <none>
 */

CSplashScreenElement *__fastcall CSplashScreenElement::CSplashScreenElement(CSplashScreenElement *this)
{
  CSplashScreenElement *result; // rax

  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CSplashScreenElement::`vftable';
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  result = this;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = 100;
  return result;
}
