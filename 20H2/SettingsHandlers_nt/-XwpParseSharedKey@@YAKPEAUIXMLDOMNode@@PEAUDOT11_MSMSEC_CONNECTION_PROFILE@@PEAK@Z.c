/*
 * XREFs of ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180206E08
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x1802073BC (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180203E88 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180203FEC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802041D8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x180204418 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18020521C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180205294 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x180238128 (ConvertPassPhraseKeyStringToBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseSharedKey(
        struct IXMLDOMNode *a1,
        struct DOT11_MSMSEC_CONNECTION_PROFILE *a2,
        unsigned int *a3)
{
  unsigned int SingleNode; // ebx
  unsigned int *v7; // rdi
  unsigned int v8; // eax
  int v9; // r12d
  int v10; // ecx
  unsigned int v11; // r15d
  char v12; // r13
  unsigned __int64 v13; // r13
  unsigned int v14; // eax
  void *v15; // rdi
  unsigned int NodeHexBinaryValue; // eax
  unsigned int v18; // [rsp+40h] [rbp-40h] BYREF
  struct IXMLDOMNode *v19; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int8 *v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int *v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp-20h]
  VARIANTARG pvarg; // [rsp+68h] [rbp-18h] BYREF
  SIZE_T dwBytes; // [rsp+C8h] [rbp+48h] BYREF
  int v25; // [rsp+D0h] [rbp+50h]
  unsigned int v26; // [rsp+D8h] [rbp+58h] BYREF

  v22 = -2LL;
  SingleNode = 0;
  v19 = 0LL;
  v18 = 0;
  v26 = 0;
  v25 = 0;
  VariantInit(&pvarg);
  LODWORD(dwBytes) = 0;
  v20 = 0LL;
  if ( a3 )
    *a3 = 0;
  *((_DWORD *)a2 + 16) = 0;
  *((_QWORD *)a2 + 9) = 0LL;
  v7 = (unsigned int *)*((_QWORD *)a2 + 3);
  v21 = v7;
  v8 = *v7;
  v9 = 0;
  if ( *v7 == 1 )
  {
    if ( v7[1] == 257 && !*((_DWORD *)a2 + 8) )
      goto LABEL_10;
  }
  else if ( v8 == 2 )
  {
    goto LABEL_10;
  }
  if ( v8 > 9 )
    goto LABEL_45;
  v10 = 656;
  if ( !_bittest(&v10, v8) )
    goto LABEL_45;
LABEL_10:
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANProfile:sharedKey", &v19);
  if ( SingleNode == 1168 )
  {
LABEL_11:
    SingleNode = v9;
    goto LABEL_45;
  }
  if ( SingleNode )
    goto LABEL_45;
  SingleNode = XcGetNodeEnumValue(
                 v19,
                 (const OLECHAR *)L"WLANProfile:keyType",
                 (LPCWSTR *)&off_180297810,
                 2u,
                 &v18,
                 0,
                 0,
                 0LL);
  if ( SingleNode )
    goto LABEL_45;
  SingleNode = XcGetNodeEnumValue(
                 v19,
                 (const OLECHAR *)L"WLANProfile:protected",
                 (LPCWSTR *)&off_180297610,
                 4u,
                 &v26,
                 0,
                 0,
                 0LL);
  if ( SingleNode )
    goto LABEL_45;
  v11 = v18;
  v12 = v26;
  if ( v26 )
  {
    NodeHexBinaryValue = XcGetNodeHexBinaryValue(
                           v19,
                           (const OLECHAR *)L"WLANProfile:keyMaterial",
                           &v20,
                           (unsigned int *)&dwBytes);
    SingleNode = NodeHexBinaryValue;
    if ( NodeHexBinaryValue == 1206 )
    {
      if ( !a3 )
      {
LABEL_42:
        v15 = v20;
        goto LABEL_43;
      }
      *a3 = 262167;
    }
    if ( !NodeHexBinaryValue )
    {
      v15 = v20;
      goto LABEL_39;
    }
    goto LABEL_42;
  }
  SingleNode = XcGetNodeTypedValue(v19, (const OLECHAR *)L"WLANProfile:keyMaterial", &pvarg);
  v9 = 1206;
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( !SingleNode )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)(pvarg.llVal + 2 * v13) );
    if ( v13 > 0xFFFFFFFF )
      goto LABEL_11;
    v14 = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v13, *v7);
    SingleNode = v14;
    if ( v14 == 11 )
      goto LABEL_11;
    if ( v14 == 234 )
    {
      if ( v25 == v11 )
        goto LABEL_28;
      SingleNode = 1206;
      if ( !a3 )
        goto LABEL_45;
      *a3 = 262168;
    }
    if ( SingleNode )
      goto LABEL_45;
LABEL_28:
    v15 = Xc_Process_user_allocate((unsigned int)dwBytes);
    if ( !v15 )
    {
      SingleNode = GetLastError();
      goto LABEL_40;
    }
    SingleNode = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v13, *v21);
    if ( SingleNode == 11 )
      SingleNode = 1206;
    if ( !SingleNode )
    {
      v12 = v26;
LABEL_39:
      *(_DWORD *)a2 &= 0xFFFFFFFC;
      *(_DWORD *)a2 |= v12 & 1 | (2 * (v11 & 1));
      *((_DWORD *)a2 + 16) = dwBytes;
      *((_QWORD *)a2 + 9) = v15;
LABEL_40:
      if ( !SingleNode )
        goto LABEL_45;
    }
LABEL_43:
    if ( v15 )
      Xc_Process_user_free(v15);
  }
LABEL_45:
  VariantClear(&pvarg);
  if ( v19 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v19->Release)(v19);
  return SingleNode;
}
