/*
 * XREFs of _parseMmsConfigurationNode @ 0x1801FEF80
 * Callers:
 *     <none>
 * Callees:
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802042E4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

unsigned int __fastcall parseMmsConfigurationNode(struct IXMLDOMNode *a1, __int64 a2)
{
  _WORD *v2; // rsi
  int v3; // ebx
  unsigned int result; // eax
  int v7; // eax
  wchar_t String[8]; // [rsp+40h] [rbp-48h] BYREF
  wchar_t v9[12]; // [rsp+50h] [rbp-38h] BYREF

  v2 = (_WORD *)(a2 + 4900);
  v3 = 0;
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmscUrl", (unsigned __int16 *)(a2 + 4900), 0x100uLL, 1, 0LL, 0LL);
  if ( result == 1168 )
  {
    *v2 = 0;
  }
  else if ( result )
  {
    return result;
  }
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmscPort", String, 6uLL, 1, 0LL, 0LL);
  if ( result == 1168 )
  {
    v7 = 0;
  }
  else
  {
    if ( result )
      return result;
    v7 = _wtoi(String);
  }
  *(_DWORD *)(a2 + 5412) = v7;
  *(_DWORD *)(a2 + 5416) = 0;
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmsMaximumMessageSize", v9, 0xCuLL, 1, 0LL, 0LL);
  if ( result != 1168 )
  {
    if ( result )
      return result;
    v3 = _wtoi(v9);
  }
  *(_DWORD *)(a2 + 5416) = v3;
  return 0;
}
