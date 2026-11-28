/*
 * XREFs of XwpParseAPSharedKey @ 0x180208868
 * Callers:
 *     XwpParseAPSecuritySettings @ 0x18020857C (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180203FEC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802041D8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x180204418 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18020521C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180205294 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x180238128 (ConvertPassPhraseKeyStringToBuffer.c)
 */

__int64 __fastcall XwpParseAPSharedKey(struct IXMLDOMNode *a1, __int64 a2, int *a3)
{
  void *v6; // rdi
  unsigned int NodeEnumValue; // ebx
  char v8; // r13
  unsigned int v9; // r15d
  unsigned int NodeHexBinaryValue; // eax
  int v11; // eax
  unsigned __int64 v12; // r13
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int8 *v17; // [rsp+48h] [rbp-28h] BYREF
  unsigned int *v18; // [rsp+50h] [rbp-20h]
  VARIANTARG pvarg; // [rsp+58h] [rbp-18h] BYREF
  int v20; // [rsp+B8h] [rbp+48h]
  SIZE_T dwBytes; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v22; // [rsp+C8h] [rbp+58h] BYREF

  VariantInit(&pvarg);
  LODWORD(dwBytes) = 0;
  v6 = 0LL;
  v17 = 0LL;
  v20 = 0;
  if ( a3 )
    *a3 = 0;
  v18 = *(unsigned int **)(a2 + 24);
  *(_DWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a2 + 72) = 0LL;
  NodeEnumValue = XcGetNodeEnumValue(
                    a1,
                    (const OLECHAR *)L"WLANAPProfile:keyType",
                    (LPCWSTR *)&off_1802978D0,
                    2u,
                    &v22,
                    0,
                    0,
                    0LL);
  if ( NodeEnumValue )
    goto LABEL_30;
  NodeEnumValue = XcGetNodeEnumValue(
                    a1,
                    (const OLECHAR *)L"WLANAPProfile:protected",
                    (LPCWSTR *)&off_180297610,
                    4u,
                    &v16,
                    0,
                    0,
                    0LL);
  if ( NodeEnumValue )
    goto LABEL_30;
  v8 = v16;
  v9 = v22;
  if ( v16 )
  {
    NodeHexBinaryValue = XcGetNodeHexBinaryValue(
                           a1,
                           (const OLECHAR *)L"WLANAPProfile:keyMaterial",
                           &v17,
                           (unsigned int *)&dwBytes);
    v6 = v17;
    NodeEnumValue = NodeHexBinaryValue;
    v11 = 0;
    if ( NodeEnumValue == 1206 )
      v11 = 262167;
    v20 = v11;
    if ( NodeEnumValue )
      goto LABEL_30;
    goto LABEL_28;
  }
  NodeEnumValue = XcGetNodeTypedValue(a1, (const OLECHAR *)L"WLANAPProfile:keyMaterial", &pvarg);
  if ( NodeEnumValue == 1168 )
  {
    NodeEnumValue = 1206;
    v20 = 262167;
  }
  if ( NodeEnumValue )
    goto LABEL_30;
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)(pvarg.llVal + 2 * v12) );
  if ( v12 > 0xFFFFFFFF )
    goto LABEL_21;
  v13 = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v12, *v18);
  NodeEnumValue = v13;
  if ( !v13 )
  {
LABEL_22:
    v6 = Xc_Process_user_allocate((unsigned int)dwBytes);
    if ( !v6 )
    {
      NodeEnumValue = GetLastError();
      goto LABEL_29;
    }
    NodeEnumValue = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v12, *v18);
    if ( NodeEnumValue == 11 )
      NodeEnumValue = 1206;
    if ( NodeEnumValue )
      goto LABEL_30;
    v8 = v16;
LABEL_28:
    *(_DWORD *)a2 &= 0xFFFFFFFC;
    v14 = dwBytes;
    *(_QWORD *)(a2 + 72) = v6;
    *(_DWORD *)(a2 + 64) = v14;
    *(_DWORD *)a2 |= v8 & 1 | (2 * (v9 & 1));
    v6 = 0LL;
LABEL_29:
    if ( !NodeEnumValue )
      goto LABEL_34;
    goto LABEL_30;
  }
  if ( v13 == 11 )
  {
LABEL_21:
    NodeEnumValue = 1206;
    goto LABEL_30;
  }
  if ( v13 != 234 )
    goto LABEL_29;
  if ( v9 == v22 )
    goto LABEL_22;
  NodeEnumValue = 1206;
  v20 = 262168;
LABEL_30:
  if ( a3 )
    *a3 = v20;
  if ( v6 )
    Xc_Process_user_free(v6);
LABEL_34:
  VariantClear(&pvarg);
  return NodeEnumValue;
}
