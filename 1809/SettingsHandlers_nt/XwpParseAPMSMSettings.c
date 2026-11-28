/*
 * XREFs of XwpParseAPMSMSettings @ 0x180242628
 * Callers:
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802420B8 (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     XwpParseAPConnectivitySettings @ 0x18024243C (XwpParseAPConnectivitySettings.c)
 *     XwpParseAPSecuritySettings @ 0x180242C10 (XwpParseAPSecuritySettings.c)
 */

__int64 __fastcall XwpParseAPMSMSettings(struct IXMLDOMNode *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v6; // r8
  unsigned int SingleNode; // ebx
  struct IXMLDOMNode *v9[7]; // [rsp+20h] [rbp-38h] BYREF
  struct IXMLDOMNode *v10; // [rsp+78h] [rbp+20h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v9);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v10);
  if ( v6 )
    *v6 = 0;
  SingleNode = XcGetSingleNode(a1, L"WLANAPProfile:connectivity", v9);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode )
    goto LABEL_11;
  SingleNode = XwpParseAPConnectivitySettings(v9[0], a2);
  if ( SingleNode )
    goto LABEL_11;
  SingleNode = XcGetSingleNode(a1, L"WLANAPProfile:security", &v10);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode || (SingleNode = XwpParseAPSecuritySettings(v10)) != 0 )
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v10);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v9);
  return SingleNode;
}
