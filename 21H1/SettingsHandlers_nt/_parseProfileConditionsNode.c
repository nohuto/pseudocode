/*
 * XREFs of _parseProfileConditionsNode @ 0x1801FB340
 * Callers:
 *     <none>
 * Callees:
 *     _validateSubId @ 0x1801FB13C (_validateSubId.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180200788 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x180200894 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

unsigned int __fastcall parseProfileConditionsNode(struct IXMLDOMNode *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbp
  const unsigned __int16 *v6; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx

  v4 = a2 + 4816;
  v6 = L"MBNProfile:CellularClass";
  if ( a4 == 2 )
    v6 = L"MBNProfileV4:CellularClass";
  if ( a4 >= 3 )
    v6 = L"MBNProfileV9:CellularClass";
  result = XcGetNodeEnumValue(
             a1,
             v6,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180389D80,
             2u,
             (unsigned int *)v4,
             1,
             0,
             0LL);
  if ( !result )
  {
    v9 = L"MBNProfile:RATApplicability";
    if ( a4 == 2 )
      v9 = L"MBNProfileV4:RATApplicability";
    if ( a4 >= 3 )
      v9 = L"MBNProfileV9:RATApplicability";
    result = XcGetNodeEnumValue(
               a1,
               v9,
               (const struct _XC_STRING_VALUE_MAPPING *)&off_180389BF8,
               2u,
               (unsigned int *)(v4 + 4),
               1,
               0,
               0LL);
    if ( !result )
    {
      v10 = L"MBNProfile:RoamApplicability";
      if ( a4 == 2 )
        v10 = L"MBNProfileV4:RoamApplicability";
      if ( a4 >= 3 )
        v10 = L"MBNProfileV9:RoamApplicability";
      result = XcGetNodeEnumValue(
                 a1,
                 v10,
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_180389C20,
                 6u,
                 (unsigned int *)(v4 + 8),
                 1,
                 0,
                 0LL);
      if ( !result )
      {
        v11 = L"MBNProfile:IMSI";
        if ( a4 == 2 )
          v11 = L"MBNProfileV4:IMSI";
        if ( a4 >= 3 )
          v11 = L"MBNProfileV9:IMSI";
        result = XcGetNodeStringValue(a1, v11, (unsigned __int16 *)(v4 + 12), 0x10uLL, 1, 0LL, 0LL);
        if ( !result && (!*(_WORD *)(v4 + 12) || (result = validateSubId(v4 + 12)) == 0) )
        {
          v12 = L"MBNProfile:IwlanApplicability";
          if ( a4 == 2 )
            v12 = L"MBNProfileV4:IwlanApplicability";
          if ( a4 >= 3 )
            v12 = L"MBNProfileV9:IwlanApplicability";
          return XcGetNodeEnumValue(
                   a1,
                   v12,
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_180389BC8,
                   3u,
                   (unsigned int *)(v4 + 44),
                   1,
                   0,
                   0LL);
        }
      }
    }
  }
  return result;
}
