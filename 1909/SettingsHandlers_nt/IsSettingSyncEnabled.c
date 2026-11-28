/*
 * XREFs of IsSettingSyncEnabled @ 0x180093C50
 * Callers:
 *     ?SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18017FE0C (-SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
char __fastcall IsSettingSyncEnabled(__int64 a1)
{
  return IsRoamingEnabled(a1);
}
