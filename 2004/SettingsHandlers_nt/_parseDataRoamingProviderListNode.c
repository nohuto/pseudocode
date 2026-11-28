/*
 * XREFs of _parseDataRoamingProviderListNode @ 0x1801FC8D0
 * Callers:
 *     <none>
 * Callees:
 *     _parseProviderNode @ 0x1801FC810 (_parseProviderNode.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x180201BBC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x180201D0C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     WwanMemAlloc @ 0x180234CE0 (WwanMemAlloc.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall parseDataRoamingProviderListNode(struct IXMLDOMNode *a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  const unsigned __int16 *v6; // rdx
  unsigned int Nodes; // edi
  struct IXMLDOMNodeList *v8; // rbx
  int v9; // esi
  int *v10; // rax
  int v11; // ebp
  struct IXMLDOMNodeList *v13[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  v13[1] = (struct IXMLDOMNodeList *)-2LL;
  v13[0] = 0LL;
  v6 = L"MBNProfile:Provider";
  if ( a4 == 2 )
    v6 = L"MBNProfileV4:Provider";
  if ( a4 >= 3 )
    v6 = L"MBNProfileV9:Provider";
  Nodes = XcGetNodes(a1, v6, v13, (int *)&v14);
  v8 = v13[0];
  if ( !Nodes )
  {
    v9 = v14;
    if ( (int)v14 > 0 )
    {
      if ( 56 * (unsigned __int64)v14 > 0xFFFFFFFF )
      {
        Nodes = 87;
      }
      else
      {
        v10 = (int *)WwanMemAlloc(56 * v14 + 4);
        a2[561] = v10;
        if ( v10 )
        {
          *v10 = v9;
          v11 = 0;
          if ( v9 <= 0 )
          {
LABEL_17:
            Nodes = 0;
          }
          else
          {
            while ( 1 )
            {
              v13[0] = 0LL;
              Nodes = XcGetItem(v8, v11, (struct IXMLDOMNode **)v13);
              if ( Nodes )
                break;
              Nodes = parseProviderNode(
                        (struct IXMLDOMNode *)v13[0],
                        (unsigned __int16 *)(56LL * v11 + a2[561] + 4LL),
                        a4);
              if ( Nodes )
                break;
              if ( v13[0] )
                ((void (__fastcall *)(struct IXMLDOMNodeList *))v13[0]->Release)(v13[0]);
              if ( ++v11 >= v9 )
                goto LABEL_17;
            }
            if ( v13[0] )
              ((void (__fastcall *)(struct IXMLDOMNodeList *))v13[0]->Release)(v13[0]);
          }
        }
        else
        {
          Nodes = GetLastError();
        }
      }
    }
    else
    {
      Nodes = 1206;
    }
  }
  if ( v8 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v8->Release)(v8);
  return Nodes;
}
