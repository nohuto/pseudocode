/*
 * XREFs of ??1?$CAutoHandle@PAUHDC__@@@@QAE@XZ @ 0x69BA3CF3
 * Callers:
 *     ?AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z @ 0x69BA3E9E (-AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HDC __thiscall CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(HDC *this)
{
  HDC result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (HDC)DeleteDC(result);
  return result;
}
