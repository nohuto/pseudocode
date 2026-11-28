/*
 * XREFs of IsValidLanguageGroup @ 0x1800AEB50
 * Callers:
 *     Internal_EnumLanguageGroupLocales @ 0x1800B1250 (Internal_EnumLanguageGroupLocales.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsValidLanguageGroup(LGRPID LanguageGroup, DWORD dwFlags)
{
  _BOOL8 v2; // rax

  if ( ((unsigned __int8)dwFlags & (unsigned __int8)(dwFlags - 1) & 3) == 0 && (dwFlags & 0xFFFFFFFC) == 0 )
    return LanguageGroup - 1 <= 0x10;
  else
    LODWORD(v2) = 0;
  return v2;
}
