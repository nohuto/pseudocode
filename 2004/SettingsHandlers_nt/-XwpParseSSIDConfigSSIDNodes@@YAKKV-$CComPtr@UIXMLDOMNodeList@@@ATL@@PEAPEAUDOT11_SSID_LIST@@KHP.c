/*
 * XREFs of ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1802039F8
 * Callers:
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x180203ECC (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 * Callees:
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x180201D0C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180201D48 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180201EAC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802022D8 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180203154 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseSSIDConfigSSIDNodes(
        unsigned int a1,
        struct IXMLDOMNodeList **a2,
        __int64 *a3,
        int a4,
        int a5,
        struct IXMLDOMNode *a6,
        struct IXMLDOMNode *a7)
{
  struct IXMLDOMNodeList **v7; // r14
  unsigned int LastError; // ebx
  int v10; // esi
  struct IXMLDOMNode *v11; // r15
  struct IXMLDOMNode *v12; // rdi
  unsigned int v13; // r12d
  __int64 v14; // r14
  const wchar_t *v15; // rsi
  unsigned int SingleNode; // eax
  void *v17; // rsi
  unsigned int v18; // ecx
  const wchar_t *v19; // rdx
  struct IXMLDOMNode *v20; // rcx
  struct IXMLDOMNode *v21; // rcx
  void *Src; // [rsp+20h] [rbp-30h] BYREF
  __int64 v24; // [rsp+28h] [rbp-28h]
  __int64 v25; // [rsp+30h] [rbp-20h]
  VARIANTARG pvarg; // [rsp+38h] [rbp-18h] BYREF
  int v28; // [rsp+A0h] [rbp+50h]

  v25 = -2LL;
  v7 = a2;
  LastError = 0;
  v10 = 1;
  v28 = 1;
  v11 = a6;
  if ( a6 )
    LODWORD(a6->__vftable) = 0;
  v12 = a7;
  if ( a7 )
    LODWORD(a7->__vftable) = 0;
  if ( !a3 )
  {
    LastError = GetLastError();
    goto LABEL_57;
  }
  v24 = *a3;
  v13 = 0;
  if ( !a1 )
  {
LABEL_55:
    if ( v12 )
      LODWORD(v12->__vftable) = v10;
    goto LABEL_57;
  }
  while ( 1 )
  {
    a6 = 0LL;
    a7 = 0LL;
    VariantInit(&pvarg);
    Src = 0LL;
    LastError = XcGetItem(*v7, v13, &a6);
    if ( LastError )
      break;
    v14 = v24 + 36LL * (v13 + a4);
    v15 = L"WLANProfileV2:hex";
    if ( a5 )
      v15 = L"WLANProfile:hex";
    SingleNode = XcGetSingleNode(a6, (const OLECHAR *)v15, &a7);
    LastError = SingleNode;
    if ( !SingleNode )
    {
      LastError = XcGetNodeHexBinaryValue(
                    a6,
                    (const OLECHAR *)v15,
                    (unsigned __int8 **)&Src,
                    (unsigned int *)(v14 + 12));
      v17 = Src;
      if ( !LastError )
      {
        v18 = *(_DWORD *)(v14 + 12);
        if ( v18 - 1 > 0x1F )
          LastError = 1206;
        else
          memcpy_0((void *)(v14 + 16), Src, v18);
      }
      if ( v17 )
        Xc_Process_user_free(v17);
LABEL_18:
      v10 = v28;
      goto LABEL_19;
    }
    if ( SingleNode != 1168 )
      goto LABEL_18;
    v19 = L"WLANProfileV2:name";
    if ( a5 )
      v19 = L"WLANProfile:name";
    LastError = XcGetNodeTypedValue(a6, (const OLECHAR *)v19, &pvarg);
    if ( LastError )
      goto LABEL_18;
    LastError = WlanStringToSsid(pvarg.llVal, v14 + 12);
    if ( LastError )
      LastError = 1206;
    v10 = 0;
    v28 = 0;
    VariantClear(&pvarg);
LABEL_19:
    if ( LastError == 1206 || LastError == 1168 )
    {
      LastError = 1206;
      if ( v11 )
      {
        LODWORD(v11->__vftable) = 524307;
        VariantClear(&pvarg);
        if ( a7 )
          ((void (__fastcall *)(struct IXMLDOMNode *))a7->Release)(a7);
        if ( a6 )
          ((void (__fastcall *)(struct IXMLDOMNode *))a6->Release)(a6);
        goto LABEL_57;
      }
    }
    else if ( LastError )
    {
      VariantClear(&pvarg);
      if ( a7 )
        ((void (__fastcall *)(struct IXMLDOMNode *))a7->Release)(a7);
      if ( a6 )
        ((void (__fastcall *)(struct IXMLDOMNode *))a6->Release)(a6);
      goto LABEL_57;
    }
    v20 = a7;
    if ( a7 )
    {
      a7 = 0LL;
      ((void (__fastcall *)(struct IXMLDOMNode *))v20->Release)(v20);
    }
    v21 = a6;
    if ( a6 )
    {
      a6 = 0LL;
      ((void (__fastcall *)(struct IXMLDOMNode *))v21->Release)(v21);
    }
    VariantClear(&pvarg);
    if ( a7 )
      ((void (__fastcall *)(struct IXMLDOMNode *))a7->Release)(a7);
    if ( a6 )
      ((void (__fastcall *)(struct IXMLDOMNode *))a6->Release)(a6);
    if ( ++v13 >= a1 )
      goto LABEL_55;
    v7 = a2;
  }
  VariantClear(&pvarg);
  if ( a7 )
    ((void (__fastcall *)(struct IXMLDOMNode *))a7->Release)(a7);
  if ( a6 )
    ((void (__fastcall *)(struct IXMLDOMNode *))a6->Release)(a6);
LABEL_57:
  if ( *a2 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))(*a2)->Release)(*a2);
  return LastError;
}
