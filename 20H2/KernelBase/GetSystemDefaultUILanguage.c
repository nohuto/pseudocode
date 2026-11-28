/*
 * XREFs of GetSystemDefaultUILanguage @ 0x180080270
 * Callers:
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     Internal_EnumUILanguages @ 0x18004F820 (Internal_EnumUILanguages.c)
 * Callees:
 *     <none>
 */

LANGID __stdcall GetSystemDefaultUILanguage()
{
  LANGID result; // ax

  result = gSystemInstallLang;
  if ( !gSystemInstallLang )
  {
    if ( RtlpGetSystemDefaultUILanguage((LANGID)&gSystemInstallLang, 0LL) )
    {
      gSystemInstallLang = 0;
      return 1033;
    }
    else
    {
      return gSystemInstallLang;
    }
  }
  return result;
}
