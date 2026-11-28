/*
 * XREFs of ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1803EF0A4
 * Callers:
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x18035F900 (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180387C74 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetARGBColorFromValue(struct DirectUI::Value *a1)
{
  unsigned int v2; // edi
  unsigned int v3; // eax

  v2 = 0;
  if ( DirectUI::Value::GetType(a1) == 9 )
  {
    return *((unsigned int *)DirectUI::Value::GetFill(a1) + 2);
  }
  else if ( DirectUI::Value::GetType(a1) == 1 )
  {
    DirectUI::Value::GetInt(a1);
    return (unsigned int)ARGBColorFromEnumI(v3);
  }
  return v2;
}
