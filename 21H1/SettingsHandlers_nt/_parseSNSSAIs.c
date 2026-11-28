/*
 * XREFs of _parseSNSSAIs @ 0x1801FDCF0
 * Callers:
 *     ?_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x1801FE038 (-_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 * Callees:
 *     _parseSNSSAINode @ 0x1801FDB38 (_parseSNSSAINode.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1802002AC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1802003FC (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     WwanMemAlloc @ 0x180233460 (WwanMemAlloc.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall parseSNSSAIs(struct IXMLDOMNode *a1, __int64 a2, unsigned int a3)
{
  const unsigned __int16 *v5; // rdx
  unsigned int Nodes; // edi
  struct IXMLDOMNodeList *v7; // rbx
  int v8; // esi
  unsigned int v9; // ecx
  unsigned int v10; // eax
  size_t v11; // rdi
  void *v12; // rax
  int v13; // ebp
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF
  struct IXMLDOMNodeList *v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = 0LL;
  v5 = L"MBNProfile:SNSSAI";
  if ( a3 == 2 )
    v5 = L"MBNProfileV4:SNSSAI";
  if ( a3 >= 3 )
    v5 = L"MBNProfileV9:SNSSAI";
  Nodes = XcGetNodes(a1, v5, &v16, (int *)&v15);
  v7 = v16;
  if ( !Nodes )
  {
    v8 = v15;
    if ( (int)v15 > 0 )
    {
      v9 = 20 * v15;
      if ( 20 * (unsigned __int64)v15 > 0xFFFFFFFF || (v10 = v9 + 4, v9 >= 0xFFFFFFFC) )
      {
        Nodes = 87;
      }
      else
      {
        v11 = v10;
        v12 = (void *)WwanMemAlloc(v10);
        *(_QWORD *)(a2 + 24) = v12;
        if ( v12 )
        {
          memset_0(v12, 0, v11);
          v13 = 0;
          if ( v8 <= 0 )
          {
LABEL_18:
            **(_DWORD **)(a2 + 24) = v8;
            Nodes = 0;
          }
          else
          {
            while ( 1 )
            {
              v16 = 0LL;
              Nodes = XcGetItem(v7, v13, (struct IXMLDOMNode **)&v16);
              if ( Nodes )
                break;
              Nodes = parseSNSSAINode(
                        (struct IXMLDOMNode *)v16,
                        (unsigned int *)(*(_QWORD *)(a2 + 24) + 4 * (5LL * v13 + 1)),
                        a3);
              if ( Nodes )
                break;
              if ( v16 )
                ((void (__fastcall *)(struct IXMLDOMNodeList *))v16->Release)(v16);
              if ( ++v13 >= v8 )
                goto LABEL_18;
            }
            if ( v16 )
              ((void (__fastcall *)(struct IXMLDOMNodeList *))v16->Release)(v16);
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
  if ( v7 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v7->Release)(v7);
  return Nodes;
}
