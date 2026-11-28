/*
 * XREFs of IsSettingSyncEnabled @ 0x180093650
 * Callers:
 *     ?SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18017EFAC (-SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
char __fastcall IsSettingSyncEnabled(__int64 a1)
{
  return IsRoamingEnabled(a1);
}
