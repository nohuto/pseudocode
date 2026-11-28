/*
 * XREFs of _parsePurposeGroupsNode @ 0x1801FCAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x180201BBC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x180201D0C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802021A4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall parsePurposeGroupsNode(struct IXMLDOMNode *a1, _DWORD *a2)
{
  unsigned int Nodes; // edi
  struct IXMLDOMNodeList *v4; // rbx
  int v5; // r14d
  int v6; // esi
  struct IXMLDOMNode *v8; // [rsp+48h] [rbp-49h] BYREF
  struct IXMLDOMNodeList *v9[3]; // [rsp+50h] [rbp-41h] BYREF
  OLECHAR sz[40]; // [rsp+68h] [rbp-29h] BYREF

  v9[1] = (struct IXMLDOMNodeList *)-2LL;
  v9[0] = 0LL;
  Nodes = XcGetNodes(a1, L"MBNProfileV4:PurposeGroupGuid", v9, (int *)&v8);
  v4 = v9[0];
  if ( !Nodes )
  {
    v5 = (int)v8;
    if ( (unsigned int)((_DWORD)v8 - 1) > 9 )
    {
      Nodes = 1206;
    }
    else
    {
      a2[1162] = (_DWORD)v8;
      v6 = 0;
      if ( v5 <= 0 )
      {
LABEL_11:
        Nodes = 0;
      }
      else
      {
        while ( 1 )
        {
          v8 = 0LL;
          Nodes = XcGetItem(v4, v6, &v8);
          if ( Nodes )
            break;
          Nodes = XcGetNodeStringValue(v8, 0LL, (unsigned __int16 *)sz, 0x28uLL, 0, 0LL, 0LL);
          if ( !Nodes && IIDFromString(sz, (LPIID)&a2[4 * v6 + 1163]) )
          {
            Nodes = 1206;
            break;
          }
          if ( Nodes )
            break;
          if ( v8 )
            ((void (__fastcall *)(struct IXMLDOMNode *))v8->Release)(v8);
          if ( ++v6 >= v5 )
            goto LABEL_11;
        }
        if ( v8 )
          ((void (__fastcall *)(struct IXMLDOMNode *))v8->Release)(v8);
      }
    }
  }
  if ( v4 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v4->Release)(v4);
  return Nodes;
}
