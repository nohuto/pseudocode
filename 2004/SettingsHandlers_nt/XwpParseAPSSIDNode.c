/*
 * XREFs of XwpParseAPSSIDNode @ 0x180205E5C
 * Callers:
 *     XwpParseAPSSIDConfig @ 0x180205CA4 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180201D48 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802022D8 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180203154 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     XwpParseAPNameSSIDNode @ 0x180206018 (XwpParseAPNameSSIDNode.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseAPSSIDNode(struct IXMLDOMNode *a1, _DWORD *a2, int *a3, int *a4)
{
  int v8; // edi
  unsigned int SingleNode; // eax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  int v14; // r15d
  unsigned int NodeHexBinaryValue; // eax
  size_t v16; // rdx
  struct IXMLDOMNode *v18[2]; // [rsp+20h] [rbp-10h] BYREF
  size_t Size; // [rsp+78h] [rbp+48h] BYREF
  void *Src; // [rsp+80h] [rbp+50h] BYREF
  struct IXMLDOMNode *v21; // [rsp+88h] [rbp+58h] BYREF

  v18[1] = (struct IXMLDOMNode *)-2LL;
  v18[0] = 0LL;
  v21 = 0LL;
  v8 = 0;
  LODWORD(Size) = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  *a2 = 0;
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANAPProfile:hex", v18);
  v10 = SingleNode;
  if ( SingleNode )
  {
    v11 = SingleNode - 1168;
    if ( v11 )
    {
      if ( v11 != 38 )
      {
        if ( v10 )
          goto LABEL_29;
        goto LABEL_26;
      }
      v8 = 524307;
    }
    else
    {
      v12 = XcGetSingleNode(a1, (const OLECHAR *)L"WLANAPProfile:name", &v21);
      v10 = v12;
      if ( v12 == 1206 || v12 == 1168 )
      {
        v10 = 1206;
        v8 = 524307;
        LODWORD(Size) = 524307;
      }
      if ( !v10 )
      {
        v13 = XwpParseAPNameSSIDNode(v21);
        v10 = v13;
        v8 = Size;
        if ( !v13 )
          goto LABEL_27;
      }
    }
  }
  else
  {
    Src = 0LL;
    v14 = 0;
    *a2 = 0;
    NodeHexBinaryValue = XcGetNodeHexBinaryValue(
                           v18[0],
                           (const OLECHAR *)L".",
                           (unsigned __int8 **)&Src,
                           (unsigned int *)&Size);
    v10 = NodeHexBinaryValue;
    if ( NodeHexBinaryValue == 1206 || NodeHexBinaryValue == 1168 )
    {
      v10 = 1206;
      v14 = 524307;
    }
    if ( !v10 )
    {
      v16 = (unsigned int)Size;
      if ( (unsigned int)(Size - 1) <= 0x1F )
      {
        *a2 = Size;
        memcpy_0(a2 + 1, Src, v16);
        Xc_Process_user_free(Src);
LABEL_26:
        v13 = 1;
LABEL_27:
        if ( a4 )
          *a4 = v13;
LABEL_29:
        if ( !v10 )
          goto LABEL_32;
        goto LABEL_30;
      }
      v10 = 1206;
      v14 = 524307;
    }
    v8 = v14;
    if ( Src )
      Xc_Process_user_free(Src);
  }
LABEL_30:
  if ( a3 )
    *a3 = v8;
LABEL_32:
  if ( v21 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v21->Release)(v21);
  if ( v18[0] )
    ((void (__fastcall *)(struct IXMLDOMNode *))v18[0]->Release)(v18[0]);
  return v10;
}
