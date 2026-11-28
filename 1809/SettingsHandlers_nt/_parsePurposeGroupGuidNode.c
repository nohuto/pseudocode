/*
 * XREFs of _parsePurposeGroupGuidNode @ 0x18023C7DC
 * Callers:
 *     _parsePurposeGroupsNode @ 0x18023C870 (_parsePurposeGroupsNode.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x18023EB9C (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

int __fastcall parsePurposeGroupGuidNode(struct IXMLDOMNode *a1, IID *a2)
{
  int result; // eax
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  result = XcGetNodeStringValue(a1, 0LL, (unsigned __int16 *)sz, 0x28uLL, 0, 0LL, 0LL);
  if ( !result )
    return IIDFromString(sz, a2) != 0 ? 0x4B6 : 0;
  return result;
}
