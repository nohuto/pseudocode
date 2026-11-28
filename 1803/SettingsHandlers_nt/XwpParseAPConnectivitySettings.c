/*
 * XREFs of XwpParseAPConnectivitySettings @ 0x1802422C4
 * Callers:
 *     XwpParseAPMSMSettings @ 0x1802424A4 (XwpParseAPMSMSettings.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802311A8 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18023E9FC (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F224 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     XwpParseAPPhyConfigNode @ 0x180242680 (XwpParseAPPhyConfigNode.c)
 */

__int64 __fastcall XwpParseAPConnectivitySettings(struct IXMLDOMNode *a1, _DWORD *a2)
{
  unsigned int NodeDWORDValue; // edi
  unsigned int SingleNode; // eax
  int v6; // esi
  int v7; // eax
  int v9; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v10; // [rsp+48h] [rbp-18h] BYREF
  struct IXMLDOMNode *v11[2]; // [rsp+50h] [rbp-10h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v11);
  NodeDWORDValue = XcGetNodeDWORDValue(a1, L"WLANAPProfile:maxNumberOfClients", &v10, 1u, 0x80u, 1, 0, &v9);
  if ( !NodeDWORDValue )
  {
    SingleNode = XcGetSingleNode(a1, L"WLANAPProfile:phyConfig", v11);
    NodeDWORDValue = SingleNode;
    if ( SingleNode )
    {
      if ( SingleNode != 1168 )
        goto LABEL_12;
      v6 = 0;
      NodeDWORDValue = 0;
    }
    else
    {
      v6 = 1;
      NodeDWORDValue = XwpParseAPPhyConfigNode(v11[0]);
      if ( NodeDWORDValue )
        goto LABEL_12;
    }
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
LABEL_12:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v11);
  return NodeDWORDValue;
}
