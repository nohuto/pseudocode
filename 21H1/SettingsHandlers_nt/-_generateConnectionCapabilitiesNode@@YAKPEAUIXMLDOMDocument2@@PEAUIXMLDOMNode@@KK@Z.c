/*
 * XREFs of ?_generateConnectionCapabilitiesNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@KK@Z @ 0x1801FF1CC
 * Callers:
 *     ?_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTOR@@K@Z @ 0x1801FF2C8 (-_generateTrafficDescriptorNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUTRAFFIC_DESCRIPTO.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802010BC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _generateConnectionCapabilitiesNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        int a3,
        unsigned int a4)
{
  OLECHAR *v6; // r14
  unsigned int v7; // ebp
  wchar_t **v8; // rdi
  struct IXMLDOMNode *v9; // rbx
  unsigned int v10; // esi
  struct IXMLDOMNode *v12[5]; // [rsp+30h] [rbp-28h] BYREF

  v12[1] = (struct IXMLDOMNode *)-2LL;
  v12[0] = 0LL;
  v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  XcAddChildElement(a1, a2, (OLECHAR *)L"ConnectionCapabilities", v6, 0LL, v12);
  v7 = 0;
  v8 = &off_180389E40;
  v9 = v12[0];
  while ( 1 )
  {
    if ( (a3 & (_DWORD)v8[1]) != 0 )
    {
      v10 = XcAddChildElement(a1, v9, (OLECHAR *)L"ConnectionCapability", v6, (OLECHAR *)*v8, 0LL);
      if ( v10 )
        break;
    }
    ++v7;
    v8 += 2;
    if ( v7 >= 0xB )
    {
      v10 = 0;
      break;
    }
  }
  if ( v9 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
  return v10;
}
