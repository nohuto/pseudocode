/*
 * XREFs of XwpParseAPMSMSettings @ 0x180208264
 * Callers:
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180207C2C (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180203E88 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     XwpParseAPConnectivitySettings @ 0x18020836C (XwpParseAPConnectivitySettings.c)
 *     XwpParseAPSecuritySettings @ 0x18020857C (XwpParseAPSecuritySettings.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseAPMSMSettings(struct IXMLDOMNode *a1, __int64 a2, _DWORD *a3)
{
  unsigned int SingleNode; // ebx
  struct IXMLDOMNode *v7[7]; // [rsp+20h] [rbp-38h] BYREF
  struct IXMLDOMNode *v8; // [rsp+78h] [rbp+20h] BYREF

  v7[1] = (struct IXMLDOMNode *)-2LL;
  v7[0] = 0LL;
  v8 = 0LL;
  if ( a3 )
    *a3 = 0;
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANAPProfile:connectivity", v7);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode )
    goto LABEL_11;
  SingleNode = XwpParseAPConnectivitySettings(v7[0]);
  if ( SingleNode )
    goto LABEL_11;
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANAPProfile:security", &v8);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode || (SingleNode = XwpParseAPSecuritySettings(v8)) != 0 )
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
  }
  if ( v8 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v8->Release)(v8);
  if ( v7[0] )
    ((void (__fastcall *)(struct IXMLDOMNode *))v7[0]->Release)(v7[0]);
  return SingleNode;
}
