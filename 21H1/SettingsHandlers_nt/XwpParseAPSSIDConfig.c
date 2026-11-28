/*
 * XREFs of XwpParseAPSSIDConfig @ 0x180204394
 * Callers:
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802041DC (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1802002AC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1802003FC (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802017CC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180201844 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     XwpParseAPSSIDNode @ 0x18020454C (XwpParseAPSSIDNode.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseAPSSIDConfig(struct IXMLDOMNode *a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  void *v6; // rsi
  unsigned int v7; // r15d
  unsigned int Nodes; // edi
  struct IXMLDOMNodeList *v9; // rbx
  int v10; // r14d
  unsigned __int64 v11; // rax
  _WORD *v12; // rax
  struct IXMLDOMNode *v13; // rcx
  struct IXMLDOMNode *v15; // [rsp+20h] [rbp-20h] BYREF
  struct IXMLDOMNodeList *v16[3]; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+90h] [rbp+50h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+58h]
  int v19; // [rsp+9Ch] [rbp+5Ch]

  v19 = HIDWORD(a4);
  v16[1] = (struct IXMLDOMNodeList *)-2LL;
  v15 = 0LL;
  v16[0] = 0LL;
  v6 = 0LL;
  v7 = 0;
  v18 = 0;
  if ( a3 )
    *a3 = 0;
  Nodes = XcGetNodes(a1, (const OLECHAR *)L"WLANAPProfile:SSID", v16, &v17);
  v9 = v16[0];
  if ( !Nodes )
  {
    v10 = v17;
    if ( v17 >= 1 )
    {
      v11 = 36LL * v17;
      if ( is_mul_ok(v17, 0x24uLL) && v11 < 0xFFFFFFFFFFFFFFF4uLL )
      {
        Nodes = 0;
        v12 = Xc_Process_user_allocate(v11 + 12);
        v6 = v12;
        if ( v12 )
        {
          *v12 = 384;
          v12[1] = 48;
          *((_DWORD *)v12 + 1) = v10;
          *((_DWORD *)v12 + 2) = v10;
          if ( v10 <= 0 )
          {
LABEL_17:
            *(_QWORD *)(a2 + 8) = v6;
            goto LABEL_24;
          }
          while ( 1 )
          {
            Nodes = XcGetItem(v9, v7, &v15);
            if ( Nodes )
              break;
            Nodes = XwpParseAPSSIDNode(v15);
            if ( Nodes )
              break;
            v13 = v15;
            if ( v15 )
            {
              v15 = 0LL;
              ((void (__fastcall *)(struct IXMLDOMNode *))v13->Release)(v13);
            }
            if ( (int)++v7 >= v10 )
              goto LABEL_17;
          }
          v7 = v18;
        }
        else
        {
          Nodes = GetLastError();
          if ( !Nodes )
            goto LABEL_24;
        }
      }
      else
      {
        Nodes = 534;
      }
    }
    else
    {
      Nodes = 1206;
    }
  }
  if ( a3 )
    *a3 = v7;
  if ( v6 )
    Xc_Process_user_free(v6);
LABEL_24:
  if ( v9 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v9->Release)(v9);
  if ( v15 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v15->Release)(v15);
  return Nodes;
}
