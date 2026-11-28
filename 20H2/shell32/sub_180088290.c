/*
 * XREFs of sub_180088290 @ 0x180088290
 * Callers:
 *     sub_180088240 @ 0x180088240 (sub_180088240.c)
 *     sub_18050E1A0 @ 0x18050E1A0 (sub_18050E1A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180088290(DirectUI::Value *a1)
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
