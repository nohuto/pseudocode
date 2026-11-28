/*
 * XREFs of ?_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x1801FE038
 * Callers:
 *     ?_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801FEC60 (-_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 * Callees:
 *     _parseSNSSAIs @ 0x1801FDCF0 (_parseSNSSAIs.c)
 *     _parseDNNSelections @ 0x1801FDE7C (_parseDNNSelections.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180200438 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180200688 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180200788 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
unsigned int __fastcall _parseRSDNode(struct IXMLDOMNode *a1, struct ROUTE_SELECTION_DESCRIPTOR *a2, unsigned int a3)
{
  const unsigned __int16 *v6; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  unsigned int SingleNode; // ebx
  const unsigned __int16 *v14; // rdx
  struct IXMLDOMNode *v15; // [rsp+88h] [rbp+10h] BYREF
  int v16; // [rsp+90h] [rbp+18h] BYREF
  struct IXMLDOMNode *v17; // [rsp+98h] [rbp+20h] BYREF

  v6 = L"MBNProfile:RouteSelectionDescriptorPrecedence";
  if ( a3 == 2 )
    v6 = L"MBNProfileV4:RouteSelectionDescriptorPrecedence";
  if ( a3 >= 3 )
    v6 = L"MBNProfileV9:RouteSelectionDescriptorPrecedence";
  result = XcGetNodeDWORDValue(a1, v6, (unsigned int *)a2, 0, 0xFFu, 0, 0, &v16);
  if ( !result )
  {
    v8 = L"MBNProfile:SSCMode";
    if ( a3 == 2 )
      v8 = L"MBNProfileV4:SSCMode";
    if ( a3 >= 3 )
      v8 = L"MBNProfileV9:SSCMode";
    result = XcGetNodeDWORDValue(a1, v8, (unsigned int *)((char *)a2 + 1), 0, 3u, 1, 0, (int *)a2 + 1);
    if ( !result )
    {
      v9 = L"MBNProfile:PDUSession";
      if ( a3 == 2 )
        v9 = L"MBNProfileV4:PDUSession";
      if ( a3 >= 3 )
        v9 = L"MBNProfileV9:PDUSession";
      result = XcGetNodeEnumValue(
                 a1,
                 v9,
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_180389EF0,
                 7u,
                 (unsigned int *)a2 + 2,
                 1,
                 0,
                 &v16);
      if ( !result )
      {
        v10 = L"MBNProfile:NonSeamlessSOffloadIndication";
        if ( a3 == 2 )
          v10 = L"MBNProfileV4:NonSeamlessSOffloadIndication";
        if ( a3 >= 3 )
          v10 = L"MBNProfileV9:NonSeamlessSOffloadIndication";
        result = XcGetNodeEnumValue(
                   a1,
                   v10,
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_180292CF0,
                   4u,
                   (unsigned int *)a2 + 3,
                   1,
                   0,
                   0LL);
        if ( !result )
        {
          v11 = L"MBNProfile:AccessTypePreference";
          if ( a3 == 2 )
            v11 = L"MBNProfileV4:AccessTypePreference";
          if ( a3 >= 3 )
            v11 = L"MBNProfileV9:AccessTypePreference";
          result = XcGetNodeEnumValue(
                     a1,
                     v11,
                     (const struct _XC_STRING_VALUE_MAPPING *)&off_180389E20,
                     2u,
                     (unsigned int *)a2 + 4,
                     1,
                     0,
                     0LL);
          if ( !result )
          {
            v17 = 0LL;
            v12 = L"MBNProfile:SNSSAIs";
            if ( a3 == 2 )
              v12 = L"MBNProfileV4:SNSSAIs";
            if ( a3 >= 3 )
              v12 = L"MBNProfileV9:SNSSAIs";
            SingleNode = XcGetSingleNode(a1, v12, &v17);
            if ( SingleNode )
            {
              if ( SingleNode == 1168 )
                SingleNode = 0;
              if ( SingleNode )
                goto LABEL_46;
            }
            else
            {
              SingleNode = parseSNSSAIs(v17, (__int64)a2, a3);
              if ( SingleNode )
              {
LABEL_46:
                if ( v17 )
                  ((void (__fastcall *)(struct IXMLDOMNode *))v17->Release)(v17);
                return SingleNode;
              }
            }
            v15 = 0LL;
            v14 = L"MBNProfile:DNNSelections";
            if ( a3 == 2 )
              v14 = L"MBNProfileV4:DNNSelections";
            if ( a3 >= 3 )
              v14 = L"MBNProfileV9:DNNSelections";
            SingleNode = XcGetSingleNode(a1, v14, &v15);
            if ( SingleNode )
            {
              if ( SingleNode == 1168 )
                SingleNode = 0;
            }
            else
            {
              SingleNode = parseDNNSelections(v15, (__int64)a2, a3);
            }
            if ( v15 )
              ((void (__fastcall *)(struct IXMLDOMNode *))v15->Release)(v15);
            goto LABEL_46;
          }
        }
      }
    }
  }
  return result;
}
