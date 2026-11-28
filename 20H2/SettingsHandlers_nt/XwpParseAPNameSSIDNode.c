/*
 * XREFs of XwpParseAPNameSSIDNode @ 0x180208158
 * Callers:
 *     XwpParseAPSSIDNode @ 0x180207F9C (XwpParseAPSSIDNode.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180203FEC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall XwpParseAPNameSSIDNode(struct IXMLDOMNode *a1, __int64 a2, int *a3)
{
  int v6; // edi
  unsigned int NodeTypedValue; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int128 v11; // xmm1
  VARIANTARG pvarg; // [rsp+20h] [rbp-78h] BYREF
  _OWORD v14[2]; // [rsp+38h] [rbp-60h] BYREF
  int v15; // [rsp+58h] [rbp-40h]

  VariantInit(&pvarg);
  v6 = 0;
  if ( a3 )
    *a3 = 0;
  *(_DWORD *)a2 = 0;
  NodeTypedValue = XcGetNodeTypedValue(a1, (const OLECHAR *)L".", &pvarg);
  v8 = NodeTypedValue;
  if ( NodeTypedValue == 1206 || NodeTypedValue == 1168 )
  {
    v8 = 1206;
    v6 = 524307;
  }
  if ( !v8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(pvarg.llVal + 2 * v9) );
    if ( (unsigned int)(v9 - 1) <= 0x1F )
    {
      v8 = WlanStringToSsid(pvarg.llVal, v14);
      if ( !v8 && LODWORD(v14[0]) <= 0x20 )
      {
        v10 = v15;
        v11 = v14[1];
        *(_OWORD *)a2 = v14[0];
        *(_OWORD *)(a2 + 16) = v11;
        *(_DWORD *)(a2 + 32) = v10;
        goto LABEL_16;
      }
    }
    v6 = 524307;
    v8 = 1206;
  }
  if ( a3 )
    *a3 = v6;
LABEL_16:
  VariantClear(&pvarg);
  return v8;
}
