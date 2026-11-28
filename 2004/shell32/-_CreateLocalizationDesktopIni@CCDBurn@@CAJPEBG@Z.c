/*
 * XREFs of ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z @ 0x1801CE154
 * Callers:
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x1800D730C (-_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x1801CD52C (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z @ 0x1801CF3AC (-_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x1801D1F94 (-_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z.c)
 */

__int64 __fastcall CCDBurn::_CreateLocalizationDesktopIni(const unsigned __int16 *a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CCDBurn::_GetStagingAreaLocalizedResource(v4, a2);
  if ( (int)result >= 0 )
    return CreateLocalizationDesktopIni(a1, v4);
  return result;
}
