/*
 * XREFs of WpParseProfileXmlDoc @ 0x180201A74
 * Callers:
 *     WpParseProfileXml @ 0x180201988 (WpParseProfileXml.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180200438 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     WpParseProfileNode @ 0x180201B94 (WpParseProfileNode.c)
 *     WpParseAPProfileNode @ 0x180201CA8 (WpParseAPProfileNode.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WpParseProfileXmlDoc(struct IXMLDOMNode *a1, _QWORD *a2, __int64 a3, int *a4)
{
  int v7; // edi
  unsigned int SingleNode; // eax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  _BYTE v12[512]; // [rsp+30h] [rbp-228h] BYREF
  int v13; // [rsp+230h] [rbp-28h]
  struct IXMLDOMNode *v14; // [rsp+270h] [rbp+18h] BYREF

  v14 = 0LL;
  memset_0(v12, 0, 0x204uLL);
  v7 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( a4 )
    *a4 = 0;
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANProfile:WLANProfile", &v14);
  v9 = SingleNode;
  if ( SingleNode )
  {
    if ( SingleNode != 1168 )
      goto LABEL_14;
    v9 = XcGetSingleNode(a1, (const OLECHAR *)L"WLANAPProfile:WLANAPProfile", &v14);
    if ( v9 == 1168 )
    {
      v9 = 1206;
      v7 = 524290;
    }
    if ( v9 )
      goto LABEL_14;
    v10 = WpParseAPProfileNode(v14);
  }
  else
  {
    v10 = WpParseProfileNode(v14);
  }
  v9 = v10;
  if ( !v10 )
    goto LABEL_16;
  v7 = v13;
LABEL_14:
  if ( a4 )
    *a4 = v7;
LABEL_16:
  if ( v14 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v14->Release)(v14);
  return v9;
}
