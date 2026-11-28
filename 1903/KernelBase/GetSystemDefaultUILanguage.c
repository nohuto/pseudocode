/*
 * XREFs of GetSystemDefaultUILanguage @ 0x18007C0F0
 * Callers:
 *     Internal_EnumUILanguages @ 0x180010A70 (Internal_EnumUILanguages.c)
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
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
