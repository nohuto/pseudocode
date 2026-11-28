/*
 * XREFs of ??1?$AutoSelectObject@PAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69BA3CE7
 * Callers:
 *     ?AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z @ 0x69BA3E9E (-AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __thiscall Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>(int this)
{
  return SelectObject(*(HDC *)this, *(HGDIOBJ *)(this + 4));
}
