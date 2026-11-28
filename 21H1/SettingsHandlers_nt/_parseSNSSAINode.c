/*
 * XREFs of _parseSNSSAINode @ 0x1801FDB38
 * Callers:
 *     _parseSNSSAIs @ 0x1801FDCF0 (_parseSNSSAIs.c)
 * Callees:
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180200688 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 */

unsigned int __fastcall parseSNSSAINode(struct IXMLDOMNode *a1, unsigned int *a2, unsigned int a3)
{
  unsigned int *v5; // r8
  const unsigned __int16 *v6; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  int v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0;
  v5 = a2 + 1;
  v6 = L"MBNProfile:SST";
  if ( a3 == 2 )
    v6 = L"MBNProfileV4:SST";
  if ( a3 >= 3 )
    v6 = L"MBNProfileV9:SST";
  result = XcGetNodeDWORDValue(a1, v6, v5, 0, 0xFFu, 1, 0, &v12);
  if ( !result )
  {
    if ( v12 )
      *a2 |= 0x8000u;
    v9 = L"MBNProfile:SD";
    if ( a3 == 2 )
      v9 = L"MBNProfileV4:SD";
    if ( a3 >= 3 )
      v9 = L"MBNProfileV9:SD";
    result = XcGetNodeDWORDValue(a1, v9, a2 + 2, 0, 0xFFFFFFu, 1, 0, &v12);
    if ( !result )
    {
      if ( v12 )
        *a2 |= 0x10000u;
      v10 = L"MBNProfile:MappedSST";
      if ( a3 == 2 )
        v10 = L"MBNProfileV4:MappedSST";
      if ( a3 >= 3 )
        v10 = L"MBNProfileV9:MappedSST";
      result = XcGetNodeDWORDValue(a1, v10, a2 + 3, 0, 0xFFu, 1, 0, &v12);
      if ( !result )
      {
        if ( v12 )
          *a2 |= 0x20000u;
        v11 = L"MBNProfile:MappedSD";
        if ( a3 == 2 )
          v11 = L"MBNProfileV4:MappedSD";
        if ( a3 >= 3 )
          v11 = L"MBNProfileV9:MappedSD";
        result = XcGetNodeDWORDValue(a1, v11, a2 + 4, 0, 0xFFFFFFu, 1, 0, &v12);
        if ( !result )
        {
          if ( v12 )
            *a2 |= 0x40000u;
          return 0;
        }
      }
    }
  }
  return result;
}
