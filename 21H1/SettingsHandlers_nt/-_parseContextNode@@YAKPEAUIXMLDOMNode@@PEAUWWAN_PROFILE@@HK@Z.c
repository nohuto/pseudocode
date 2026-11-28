/*
 * XREFs of ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801FAD00
 * Callers:
 *     <none>
 * Callees:
 *     _getOptNodeStringValue @ 0x1801FA798 (_getOptNodeStringValue.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z @ 0x1801FA948 (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180200788 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 */

unsigned int __fastcall _parseContextNode(struct IXMLDOMNode *a1, struct WWAN_PROFILE *a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 *v5; // r8
  const unsigned __int16 *v8; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = (unsigned __int16 *)((char *)a2 + 3216);
  *((_DWORD *)a2 + 1120) = 1;
  v8 = L"MBNProfile:AccessString";
  if ( a4 == 2 )
    v8 = L"MBNProfileV4:AccessString";
  if ( a4 >= 3 )
    v8 = L"MBNProfileV9:AccessString";
  result = getOptNodeStringValue(a1, v8, v5, 0x65uLL, &v14);
  if ( !result )
  {
    if ( v14 )
      *((_DWORD *)a2 + 802) |= 1u;
    v10 = L"MBNProfile:UserLogonCred";
    if ( a4 == 2 )
      v10 = L"MBNProfileV4:UserLogonCred";
    if ( a4 >= 3 )
      v10 = L"MBNProfileV9:UserLogonCred";
    result = _parseNode(
               a1,
               v10,
               1,
               (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))parseUserLogonCredNode,
               a2,
               0,
               a4);
    if ( !result )
    {
      v11 = L"MBNProfile:Compression";
      if ( a4 == 2 )
        v11 = L"MBNProfileV4:Compression";
      if ( a4 >= 3 )
        v11 = L"MBNProfileV9:Compression";
      result = XcGetNodeEnumValue(
                 a1,
                 v11,
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_180389C80,
                 2u,
                 (unsigned int *)a2 + 1112,
                 1,
                 0,
                 0LL);
      if ( !result )
      {
        v12 = L"MBNProfile:IPType";
        if ( a4 == 2 )
          v12 = L"MBNProfileV4:IPType";
        if ( a4 >= 3 )
          v12 = L"MBNProfileV9:IPType";
        result = XcGetNodeEnumValue(
                   a1,
                   v12,
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_180389CA0,
                   5u,
                   (unsigned int *)a2 + 1118,
                   1,
                   0,
                   &v14);
        if ( !result )
        {
          if ( v14 )
            *((_DWORD *)a2 + 802) |= 8u;
          v13 = L"MBNProfile:AuthProtocol";
          if ( a4 == 2 )
            v13 = L"MBNProfileV4:AuthProtocol";
          if ( a4 >= 3 )
            v13 = L"MBNProfileV9:AuthProtocol";
          return XcGetNodeEnumValue(
                   a1,
                   v13,
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_180389DA0,
                   5u,
                   (unsigned int *)a2 + 1113,
                   1,
                   0,
                   0LL);
        }
      }
    }
  }
  return result;
}
