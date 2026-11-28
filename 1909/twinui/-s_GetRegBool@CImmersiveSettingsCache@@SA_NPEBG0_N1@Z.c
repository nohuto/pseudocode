/*
 * XREFs of ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x18004FA3C
 * Callers:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x18004F634 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

_BOOL8 __fastcall CImmersiveSettingsCache::s_GetRegBool(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        bool a3,
        char a4)
{
  _BOOL8 result; // rax
  int v7; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, a1, a2, 0, &v7) >= 0 )
    a3 = v7 != 0;
  result = !a3;
  if ( !a4 )
    return a3;
  return result;
}
