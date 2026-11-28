/*
 * XREFs of ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x18007BD40
 * Callers:
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x18007BCF4 (-GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x1804E5EC0 (-DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetColorFromValue(struct DirectUI::Value *a1)
{
  unsigned int v2; // ebx
  int v3; // ebx
  unsigned int Int; // eax

  v2 = -1;
  if ( DirectUI::Value::GetType(a1) == 9 )
  {
    v3 = *((_DWORD *)DirectUI::Value::GetFill(a1) + 2);
  }
  else
  {
    if ( DirectUI::Value::GetType(a1) != 1 )
      return v2;
    Int = DirectUI::Value::GetInt(a1);
    v3 = ARGBColorFromEnumI(Int);
  }
  return v3 & 0xFFFFFF;
}
