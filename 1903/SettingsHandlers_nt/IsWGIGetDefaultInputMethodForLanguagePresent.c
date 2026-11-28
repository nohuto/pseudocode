/*
 * XREFs of IsWGIGetDefaultInputMethodForLanguagePresent @ 0x18001E11C
 * Callers:
 *     GetInputMethodTileName @ 0x1800530E0 (GetInputMethodTileName.c)
 *     IsImeInputMethod @ 0x1800649C0 (IsImeInputMethod.c)
 *     ?_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z @ 0x18008D200 (-_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z.c)
 *     TransformInputMethodsForLanguage @ 0x18008D590 (TransformInputMethodsForLanguage.c)
 *     GetInputMethodDescription @ 0x18008DCD0 (GetInputMethodDescription.c)
 *     IsImmersiveInputMethod @ 0x18008DD20 (IsImmersiveInputMethod.c)
 *     IsTouchEnabledInputMethod @ 0x18008DD70 (IsTouchEnabledInputMethod.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18001DD00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWGIGetDefaultInputMethodForLanguagePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180365000 == 1 )
    return 1;
  if ( dword_180365000 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180365000 = 2 - (v1 != 0);
  return result;
}
