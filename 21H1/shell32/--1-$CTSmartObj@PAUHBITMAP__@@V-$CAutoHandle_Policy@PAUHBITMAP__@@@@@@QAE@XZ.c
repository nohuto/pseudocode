/*
 * XREFs of ??1?$CTSmartObj@PAUHBITMAP__@@V?$CAutoHandle_Policy@PAUHBITMAP__@@@@@@QAE@XZ @ 0x6998A922
 * Callers:
 *     ?CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z @ 0x69CC0151 (-CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::~CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>(
        void **this)
{
  void *result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (void *)DeleteObject(result);
  return result;
}
