/*
 * XREFs of _parseMmsMaxMessageSizeNode @ 0x18023C288
 * Callers:
 *     _parseMmsConfigurationNode @ 0x18023C1A0 (_parseMmsConfigurationNode.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x18023EB9C (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

__int64 __fastcall parseMmsMaxMessageSizeNode(struct IXMLDOMNode *a1, int *a2)
{
  unsigned int NodeStringValue; // ebx
  wchar_t String[12]; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0;
  NodeStringValue = XcGetNodeStringValue(a1, L"MBNProfileV4:MmsMaximumMessageSize", String, 0xCuLL, 1, 0LL, 0LL);
  if ( NodeStringValue == 1168 )
  {
    *a2 = 0;
    return 0LL;
  }
  else
  {
    if ( !NodeStringValue )
      *a2 = _wtoi(String);
    return NodeStringValue;
  }
}
