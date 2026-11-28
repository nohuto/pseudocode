/*
 * XREFs of ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x1800B94F0
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B7820 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x1800B9C94 (-_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
        SystemSettings::DataModel::CHighContrastTheme *this,
        const WCHAR *a2)
{
  unsigned int v2; // edi
  LPCWCH *v3; // r14
  unsigned __int64 v4; // rbx
  unsigned int v6; // esi

  v2 = -1;
  v3 = (LPCWCH *)&off_18029EC00;
  v4 = 0LL;
  v6 = 0;
  while ( CompareStringOrdinal(a2, -1, *v3, -1, 1) != 2 )
  {
    ++v4;
    v3 += 2;
    v6 = v4;
    if ( v4 >= 8 )
      return v2;
  }
  return v6;
}
