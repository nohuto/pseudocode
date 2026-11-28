/*
 * XREFs of GetAlignedSize @ 0x180268E74
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802682E0 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802687E8 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetAlignedSize(unsigned int a1, unsigned int *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a2 )
  {
    *a2 = 0;
    if ( a1 + 7 < a1 )
      return 534;
    else
      *a2 = (a1 + 7) & 0xFFFFFFF8;
  }
  else
  {
    return 87;
  }
  return v2;
}
