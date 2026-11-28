/*
 * XREFs of GetAlignedSize @ 0x1802304A8
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022F990 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022FE64 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetAlignedSize(unsigned int a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int v4; // ecx

  result = 0LL;
  if ( !a2 )
    return 87LL;
  v4 = a1 + 7;
  *a2 = 0;
  if ( v4 < a1 )
    return 534LL;
  *a2 = v4 & 0xFFFFFFF8;
  return result;
}
