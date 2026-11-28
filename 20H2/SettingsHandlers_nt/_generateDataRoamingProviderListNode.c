/*
 * XREFs of _generateDataRoamingProviderListNode @ 0x1802002D8
 * Callers:
 *     _generateRootNode @ 0x180200A9C (_generateRootNode.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x180204B0C (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall generateDataRoamingProviderListNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        _DWORD *a3,
        unsigned int a4)
{
  OLECHAR *v6; // r14
  unsigned int v7; // esi
  struct IXMLDOMNode *v8; // rdi
  int v9; // ebp
  struct IXMLDOMNode *v10; // rbx
  struct IXMLDOMNode *v12[2]; // [rsp+30h] [rbp-38h] BYREF

  v12[1] = (struct IXMLDOMNode *)-2LL;
  v12[0] = 0LL;
  v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  v7 = XcAddChildElement(a1, a2, (OLECHAR *)L"DataRoamingPartners", v6, 0LL, v12);
  v8 = v12[0];
  if ( !v7 )
  {
    v9 = 0;
    if ( *a3 )
    {
      while ( 1 )
      {
        v12[0] = 0LL;
        v7 = XcAddChildElement(a1, v8, (OLECHAR *)L"Provider", v6, 0LL, v12);
        if ( v7 )
        {
          if ( v12[0] )
            ((void (__fastcall *)(struct IXMLDOMNode *))v12[0]->Release)(v12[0]);
        }
        else
        {
          v10 = v12[0];
          v7 = XcAddChildElement(a1, v12[0], (OLECHAR *)L"ProviderID", v6, (OLECHAR *)&a3[14 * v9 + 1], 0LL);
          if ( v7 )
          {
            if ( v10 )
              ((void (__fastcall *)(struct IXMLDOMNode *))v10->Release)(v10);
          }
          else
          {
            v7 = XcAddChildElement(a1, v10, (OLECHAR *)L"ProviderName", v6, (OLECHAR *)&a3[14 * v9 + 4] + 1, 0LL);
            if ( v10 )
              ((void (__fastcall *)(struct IXMLDOMNode *))v10->Release)(v10);
          }
        }
        if ( v7 )
          break;
        if ( (unsigned int)++v9 >= *a3 )
          goto LABEL_19;
      }
    }
    else
    {
LABEL_19:
      v7 = 0;
    }
  }
  if ( v8 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v8->Release)(v8);
  return v7;
}
