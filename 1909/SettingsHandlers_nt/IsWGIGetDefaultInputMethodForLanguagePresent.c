/*
 * XREFs of IsWGIGetDefaultInputMethodForLanguagePresent @ 0x18001E208
 * Callers:
 *     GetInputMethodTileName @ 0x1800535B0 (GetInputMethodTileName.c)
 *     IsImeInputMethod @ 0x180064EB0 (IsImeInputMethod.c)
 *     ?_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z @ 0x18008D9F0 (-_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z.c)
 *     TransformInputMethodsForLanguage @ 0x18008DD80 (TransformInputMethodsForLanguage.c)
 *     GetInputMethodDescription @ 0x18008E4C0 (GetInputMethodDescription.c)
 *     IsImmersiveInputMethod @ 0x18008E510 (IsImmersiveInputMethod.c)
 *     IsTouchEnabledInputMethod @ 0x18008E560 (IsTouchEnabledInputMethod.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18001DD60 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWGIGetDefaultInputMethodForLanguagePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180366008 == 1 )
    return 1;
  if ( dword_180366008 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180366008 = 2 - (v1 != 0);
  return result;
}
