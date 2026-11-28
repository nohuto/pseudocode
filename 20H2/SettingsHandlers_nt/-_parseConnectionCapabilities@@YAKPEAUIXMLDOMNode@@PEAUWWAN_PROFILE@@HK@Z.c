/*
 * XREFs of ?_parseConnectionCapabilities@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1802022B0
 * Callers:
 *     <none>
 * Callees:
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x180203CFC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x180203E4C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802042E4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _parseConnectionCapabilities(
        struct IXMLDOMNode *a1,
        struct WWAN_PROFILE *a2,
        __int64 a3,
        unsigned int a4)
{
  const unsigned __int16 *v5; // rdx
  int v6; // esi
  struct IXMLDOMNodeList *v7; // rbx
  unsigned int Item; // edi
  unsigned int v9; // ecx
  wchar_t **v10; // rdx
  unsigned __int16 *v11; // rax
  int v12; // r9d
  int v13; // r8d
  struct IXMLDOMNodeList *v15; // [rsp+48h] [rbp-79h] BYREF
  int v16; // [rsp+50h] [rbp-71h] BYREF
  __int64 v17; // [rsp+58h] [rbp-69h]
  unsigned __int16 v18[64]; // [rsp+68h] [rbp-59h] BYREF

  v17 = -2LL;
  v15 = 0LL;
  v5 = L"MBNProfile:ConnectionCapability";
  if ( a4 == 2 )
    v5 = L"MBNProfileV4:ConnectionCapability";
  if ( a4 >= 3 )
    v5 = L"MBNProfileV9:ConnectionCapability";
  XcGetNodes(a1, v5, &v15, &v16);
  v6 = 0;
  v7 = v15;
  if ( v16 <= 0 )
  {
LABEL_20:
    Item = 0;
  }
  else
  {
    while ( 1 )
    {
      v15 = 0LL;
      Item = XcGetItem(v7, v6, (struct IXMLDOMNode **)&v15);
      if ( Item )
        break;
      Item = XcGetNodeStringValue((struct IXMLDOMNode *)v15, 0LL, v18, 0x40uLL, 0, 0LL, 0LL);
      if ( Item )
        break;
      v9 = 0;
      v10 = &off_18038FE60;
      while ( 1 )
      {
        v11 = v18;
        do
        {
          v12 = *(unsigned __int16 *)((char *)v11 + (char *)*v10 - (char *)v18);
          v13 = *v11 - v12;
          if ( v13 )
            break;
          ++v11;
        }
        while ( v12 );
        if ( !v13 )
          break;
        ++v9;
        v10 += 2;
        if ( v9 >= 0xB )
          goto LABEL_16;
      }
      *((_DWORD *)a2 + 1361) |= *((_DWORD *)&off_18038FE60 + 4 * v9 + 2);
LABEL_16:
      if ( v9 >= 0xB )
      {
        Item = 1206;
        break;
      }
      if ( v15 )
        ((void (__fastcall *)(struct IXMLDOMNodeList *, wchar_t **))v15->Release)(v15, v10);
      if ( ++v6 >= v16 )
        goto LABEL_20;
    }
    if ( v15 )
      ((void (__fastcall *)(struct IXMLDOMNodeList *))v15->Release)(v15);
  }
  if ( v7 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v7->Release)(v7);
  return Item;
}
