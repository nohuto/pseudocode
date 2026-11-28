/*
 * XREFs of ??1?$CAutoHandle@PAUHBITMAP__@@@@QAE@XZ @ 0x69A78954
 * Callers:
 *     ?AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z @ 0x69BA3E9E (-AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8 (-InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69BE1AF0 (-Extract@CPropertyThumbnailHandler@@UAGJPBGIPAPAUHICON__@@1I@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **this)
{
  void *result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (void *)DeleteObject(result);
  return result;
}
