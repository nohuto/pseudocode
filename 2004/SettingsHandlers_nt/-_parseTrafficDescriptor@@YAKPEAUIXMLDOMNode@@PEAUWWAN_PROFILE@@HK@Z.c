/*
 * XREFs of ?_parseTrafficDescriptor@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x180200310
 * Callers:
 *     <none>
 * Callees:
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z @ 0x1801FC258 (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180201F98 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180202098 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802021A4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

unsigned int __fastcall _parseTrafficDescriptor(
        struct IXMLDOMNode *a1,
        struct WWAN_PROFILE *a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int *v4; // r8
  const unsigned __int16 *v7; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0;
  v4 = (unsigned int *)((char *)a2 + 5440);
  v7 = L"MBNProfile:AppId";
  if ( a4 == 2 )
    v7 = L"MBNProfileV4:AppId";
  if ( a4 >= 3 )
    v7 = L"MBNProfileV9:AppId";
  result = XcGetNodeDWORDValue(a1, v7, v4, 0, 0xFFFFFFFF, 1, 0, &v15);
  if ( !result )
  {
    if ( v15 )
      *((_DWORD *)a2 + 1358) |= 0x800u;
    v10 = L"MBNProfile:MatchAllRule";
    if ( a4 == 2 )
      v10 = L"MBNProfileV4:MatchAllRule";
    if ( a4 >= 3 )
      v10 = L"MBNProfileV9:MatchAllRule";
    result = XcGetNodeEnumValue(
               a1,
               v10,
               (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
               4u,
               (unsigned int *)a2 + 1359,
               1,
               0,
               &v15);
    if ( !result )
    {
      v11 = L"MBNProfile:DNN";
      if ( a4 == 2 )
        v11 = L"MBNProfileV4:DNN";
      if ( a4 >= 3 )
        v11 = L"MBNProfileV9:DNN";
      result = XcGetNodeStringValue(a1, v11, (unsigned __int16 *)a2 + 2724, 0x65uLL, 1, 0LL, &v15);
      if ( !result )
      {
        if ( v15 )
          *((_DWORD *)a2 + 1358) |= 0x1000u;
        v12 = L"MBNProfile:DestinationFQDN";
        if ( a4 == 2 )
          v12 = L"MBNProfileV4:DestinationFQDN";
        if ( a4 >= 3 )
          v12 = L"MBNProfileV9:DestinationFQDN";
        result = XcGetNodeStringValue(a1, v12, (unsigned __int16 *)a2 + 2825, 0x104uLL, 1, 0LL, &v15);
        if ( !result )
        {
          if ( v15 )
            *((_DWORD *)a2 + 1358) |= 0x2000u;
          v13 = L"MBNProfile:ConnectionCapabilities";
          if ( a4 == 2 )
            v13 = L"MBNProfileV4:ConnectionCapabilities";
          if ( a4 >= 3 )
            v13 = L"MBNProfileV9:ConnectionCapabilities";
          result = _parseNode(
                     a1,
                     v13,
                     1,
                     (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))_parseConnectionCapabilities,
                     a2,
                     0,
                     a4);
          if ( !result )
          {
            v14 = L"MBNProfile:IPDescriptor";
            if ( a4 == 2 )
              v14 = L"MBNProfileV4:IPDescriptor";
            if ( a4 >= 3 )
              v14 = L"MBNProfileV9:IPDescriptor";
            return _parseNode(
                     a1,
                     v14,
                     1,
                     (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))parseIPDescriptor,
                     a2,
                     0,
                     a4);
          }
        }
      }
    }
  }
  return result;
}
