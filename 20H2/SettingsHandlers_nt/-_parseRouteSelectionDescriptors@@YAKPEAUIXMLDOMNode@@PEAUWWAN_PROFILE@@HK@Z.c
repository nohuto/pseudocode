/*
 * XREFs of ?_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1802026B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x180201A88 (-_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x180203CFC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x180203E4C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     WwanMemAlloc @ 0x180237400 (WwanMemAlloc.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall _parseRouteSelectionDescriptors(
        struct IXMLDOMNode *a1,
        struct WWAN_PROFILE *a2,
        __int64 a3,
        unsigned int a4)
{
  const unsigned __int16 *v6; // rdx
  DWORD Nodes; // edi
  struct IXMLDOMNodeList *v8; // rbx
  int v9; // esi
  unsigned int v10; // ecx
  unsigned int v11; // eax
  size_t v12; // rdi
  void *v13; // rax
  int v14; // ebp
  struct IXMLDOMNodeList *v16[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+20h] BYREF

  v16[1] = (struct IXMLDOMNodeList *)-2LL;
  v16[0] = 0LL;
  v6 = L"MBNProfile:RouteSelectionDescriptor";
  if ( a4 == 2 )
    v6 = L"MBNProfileV4:RouteSelectionDescriptor";
  if ( a4 >= 3 )
    v6 = L"MBNProfileV9:RouteSelectionDescriptor";
  Nodes = XcGetNodes(a1, v6, v16, (int *)&v17);
  v8 = v16[0];
  if ( Nodes )
    goto LABEL_19;
  v9 = v17;
  if ( (int)v17 <= 0 )
  {
LABEL_18:
    Nodes = 0;
    goto LABEL_19;
  }
  v10 = 40 * v17;
  if ( 40 * (unsigned __int64)v17 > 0xFFFFFFFF || (v11 = v10 + 8, v10 >= 0xFFFFFFF8) )
  {
    Nodes = 87;
    goto LABEL_19;
  }
  v12 = v11;
  v13 = (void *)WwanMemAlloc(v11);
  *((_QWORD *)a2 + 778) = v13;
  if ( !v13 )
  {
    Nodes = GetLastError();
    goto LABEL_19;
  }
  memset_0(v13, 0, v12);
  v14 = 0;
  if ( v9 <= 0 )
  {
LABEL_17:
    **((_DWORD **)a2 + 778) = v9;
    goto LABEL_18;
  }
  while ( 1 )
  {
    v16[0] = 0LL;
    Nodes = XcGetItem(v8, v14, (struct IXMLDOMNode **)v16);
    if ( Nodes )
      break;
    Nodes = _parseRSDNode(
              (struct IXMLDOMNode *)v16[0],
              (struct ROUTE_SELECTION_DESCRIPTOR *)(*((_QWORD *)a2 + 778) + 8 * (5LL * v14 + 1)),
              a4);
    if ( Nodes )
      break;
    if ( v16[0] )
      ((void (__fastcall *)(struct IXMLDOMNodeList *))v16[0]->Release)(v16[0]);
    if ( ++v14 >= v9 )
      goto LABEL_17;
  }
  if ( v16[0] )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v16[0]->Release)(v16[0]);
LABEL_19:
  if ( v8 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v8->Release)(v8);
  return Nodes;
}
