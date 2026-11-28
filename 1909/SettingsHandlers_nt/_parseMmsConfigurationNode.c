/*
 * XREFs of _parseMmsConfigurationNode @ 0x18020E9F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _parseMmsMaxMessageSizeNode @ 0x18020EAD8 (_parseMmsMaxMessageSizeNode.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x180211364 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

unsigned int __fastcall parseMmsConfigurationNode(struct IXMLDOMNode *a1, __int64 a2)
{
  _WORD *v2; // r14
  int v3; // ebx
  unsigned int result; // eax
  wchar_t String[8]; // [rsp+40h] [rbp-38h] BYREF

  v2 = (_WORD *)(a2 + 4896);
  v3 = 0;
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmscUrl", (unsigned __int16 *)(a2 + 4896), 0x100uLL, 1, 0LL, 0LL);
  if ( result == 1168 )
  {
    *v2 = 0;
  }
  else if ( result )
  {
    return result;
  }
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmscPort", String, 6uLL, 1, 0LL, 0LL);
  if ( result != 1168 )
  {
    if ( result )
      return result;
    v3 = _wtoi(String);
  }
  *(_DWORD *)(a2 + 5408) = v3;
  return parseMmsMaxMessageSizeNode(a1, a2 + 5412);
}
