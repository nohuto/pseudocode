/*
 * XREFs of ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1804134CC
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802B0E80 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetColorFromValue(DirectUI::Value *pv)
{
  unsigned int v2; // ebx
  unsigned int cr; // ebx
  unsigned int v4; // eax

  v2 = -1;
  if ( DirectUI::Value::GetType(pv) == 9 )
  {
    cr = DirectUI::Value::GetFill(pv)->ref.cr;
    return cr & 0xFFFFFF;
  }
  if ( DirectUI::Value::GetType(pv) == 1 )
  {
    DirectUI::Value::GetInt(pv);
    cr = ARGBColorFromEnumI(v4);
    return cr & 0xFFFFFF;
  }
  return v2;
}
