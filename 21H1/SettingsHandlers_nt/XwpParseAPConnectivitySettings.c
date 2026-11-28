/*
 * XREFs of XwpParseAPConnectivitySettings @ 0x18020491C
 * Callers:
 *     XwpParseAPMSMSettings @ 0x180204814 (XwpParseAPMSMSettings.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180200438 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180200688 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     XwpParseAPPhyConfigNode @ 0x180204A60 (XwpParseAPPhyConfigNode.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseAPConnectivitySettings(struct IXMLDOMNode *a1, _DWORD *a2)
{
  unsigned int NodeDWORDValue; // edi
  unsigned int SingleNode; // eax
  int v6; // esi
  int v7; // eax
  int v9; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v10; // [rsp+48h] [rbp-18h] BYREF
  struct IXMLDOMNode *v11[2]; // [rsp+50h] [rbp-10h] BYREF

  v11[1] = (struct IXMLDOMNode *)-2LL;
  v11[0] = 0LL;
  NodeDWORDValue = XcGetNodeDWORDValue(
                     a1,
                     (const OLECHAR *)L"WLANAPProfile:maxNumberOfClients",
                     &v10,
                     1u,
                     0x80u,
                     1,
                     0,
                     &v9);
  if ( !NodeDWORDValue )
  {
    SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANAPProfile:phyConfig", v11);
    NodeDWORDValue = SingleNode;
    if ( SingleNode )
    {
      if ( SingleNode == 1168 )
      {
        v6 = 0;
        NodeDWORDValue = 0;
LABEL_6:
        if ( v9 )
        {
          a2[98] = v10;
          v7 = 1;
        }
        else
        {
          v7 = 0;
        }
        a2[97] = v7;
        if ( v6 )
        {
          *a2 = 1;
          a2[1] = 0;
          a2[33] = 0;
          a2[65] = 0;
        }
        else
        {
          *a2 = 0;
        }
      }
    }
    else
    {
      v6 = 1;
      NodeDWORDValue = XwpParseAPPhyConfigNode(v11[0]);
      if ( !NodeDWORDValue )
        goto LABEL_6;
    }
  }
  if ( v11[0] )
    ((void (__fastcall *)(struct IXMLDOMNode *))v11[0]->Release)(v11[0]);
  return NodeDWORDValue;
}
