/*
 * XREFs of ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x18006AE3C
 * Callers:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x18006AA34 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

_BOOL8 __fastcall CImmersiveSettingsCache::s_GetRegBool(
        const wchar_t *pszKey,
        const wchar_t *pszName,
        bool fDefault,
        bool fValueInverted)
{
  _BOOL8 result; // rax
  int fValue; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, pszKey, pszName, 0, &fValue) >= 0 )
    fDefault = fValue != 0;
  result = !fDefault;
  if ( !fValueInverted )
    return fDefault;
  return result;
}
