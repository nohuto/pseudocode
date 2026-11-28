/*
 * XREFs of ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180213448
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x180213064 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802102AC (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021059C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180210944 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180210C68 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180210CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x18022F830 (ConvertPassPhraseKeyStringToBuffer.c)
 *     AuthCipher1xRequiresKeyMaterial @ 0x18022FA54 (AuthCipher1xRequiresKeyMaterial.c)
 */

__int64 __fastcall XwpParseSharedKey(
        struct IXMLDOMNode *a1,
        struct DOT11_MSMSEC_CONNECTION_PROFILE *a2,
        unsigned int *a3)
{
  unsigned int NodeTypedValue; // ebx
  int v7; // r15d
  int v8; // r13d
  unsigned int *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int SingleNode; // eax
  struct IXMLDOMNode *v14; // rbx
  unsigned int v15; // edi
  LPCWSTR *v16; // r12
  struct IXMLDOMNode *v17; // rbx
  unsigned int v18; // edi
  LPCWSTR *v19; // r12
  unsigned __int64 v20; // r12
  unsigned int v21; // eax
  void *v22; // rdi
  unsigned int NodeHexBinaryValue; // eax
  unsigned __int8 *v25; // [rsp+40h] [rbp-40h] BYREF
  unsigned int *v26; // [rsp+48h] [rbp-38h]
  VARIANTARG pvarg; // [rsp+50h] [rbp-30h] BYREF
  VARIANTARG v28; // [rsp+68h] [rbp-18h] BYREF
  SIZE_T dwBytes; // [rsp+C8h] [rbp+48h] BYREF
  int v30; // [rsp+D0h] [rbp+50h]
  struct IXMLDOMNode *v31; // [rsp+D8h] [rbp+58h] BYREF

  NodeTypedValue = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v31);
  v30 = 0;
  v7 = 0;
  v8 = 0;
  VariantInit(&pvarg);
  LODWORD(dwBytes) = 0;
  v25 = 0LL;
  if ( a3 )
    *a3 = 0;
  v9 = (unsigned int *)*((_QWORD *)a2 + 3);
  v10 = *((unsigned int *)a2 + 8);
  *((_DWORD *)a2 + 16) = 0;
  *((_QWORD *)a2 + 9) = 0LL;
  v11 = v9[1];
  v12 = *v9;
  v26 = v9;
  if ( !(unsigned int)AuthCipher1xRequiresKeyMaterial(v12, v11, v10) )
    goto LABEL_56;
  SingleNode = XcGetSingleNode(a1, L"WLANProfile:sharedKey", &v31);
  NodeTypedValue = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeTypedValue = 0;
    goto LABEL_56;
  }
  if ( SingleNode )
    goto LABEL_56;
  v14 = v31;
  VariantInit(&v28);
  NodeTypedValue = XcGetNodeTypedValue(v14, L"WLANProfile:keyType", &v28);
  if ( NodeTypedValue == 1168 )
    NodeTypedValue = 1206;
  if ( !NodeTypedValue )
  {
    NodeTypedValue = 1206;
    v15 = 0;
    v16 = (LPCWSTR *)&off_18026AAF0;
    while ( lstrcmpW(*v16, v28.bstrVal) )
    {
      ++v15;
      v16 += 2;
      if ( v15 >= 2 )
        goto LABEL_15;
    }
    NodeTypedValue = 0;
    v7 = *((_DWORD *)&off_18026AAF0 + 4 * v15 + 2);
  }
LABEL_15:
  VariantClear(&v28);
  if ( NodeTypedValue )
    goto LABEL_56;
  v17 = v31;
  VariantInit(&v28);
  NodeTypedValue = XcGetNodeTypedValue(v17, L"WLANProfile:protected", &v28);
  if ( NodeTypedValue == 1168 )
    NodeTypedValue = 1206;
  if ( !NodeTypedValue )
  {
    NodeTypedValue = 1206;
    v18 = 0;
    v19 = (LPCWSTR *)&off_180255E50;
    while ( lstrcmpW(*v19, v28.bstrVal) )
    {
      ++v18;
      v19 += 2;
      if ( v18 >= 4 )
        goto LABEL_24;
    }
    NodeTypedValue = 0;
    v8 = *((_DWORD *)&off_180255E50 + 4 * v18 + 2);
  }
LABEL_24:
  VariantClear(&v28);
  if ( NodeTypedValue )
    goto LABEL_56;
  if ( v8 )
  {
    NodeHexBinaryValue = XcGetNodeHexBinaryValue(v31, L"WLANProfile:keyMaterial", &v25, (unsigned int *)&dwBytes);
    NodeTypedValue = NodeHexBinaryValue;
    if ( NodeHexBinaryValue == 1206 )
    {
      if ( !a3 )
      {
LABEL_53:
        v22 = v25;
        goto LABEL_54;
      }
      *a3 = 262167;
    }
    if ( !NodeHexBinaryValue )
    {
      v22 = v25;
      goto LABEL_50;
    }
    goto LABEL_53;
  }
  NodeTypedValue = XcGetNodeTypedValue(v31, L"WLANProfile:keyMaterial", &pvarg);
  if ( NodeTypedValue == 1168 )
    NodeTypedValue = 1206;
  if ( !NodeTypedValue )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( *(_WORD *)(pvarg.llVal + 2 * v20) );
    if ( v20 > 0xFFFFFFFF
      || (v21 = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v20, *v26), NodeTypedValue = v21,
                                                                                          v21 == 11) )
    {
      NodeTypedValue = 1206;
      goto LABEL_56;
    }
    if ( v21 == 234 )
    {
      if ( v30 == v7 )
        goto LABEL_39;
      NodeTypedValue = 1206;
      if ( !a3 )
        goto LABEL_56;
      *a3 = 262168;
    }
    if ( NodeTypedValue )
      goto LABEL_56;
LABEL_39:
    v22 = Xc_Process_user_allocate((unsigned int)dwBytes);
    if ( !v22 )
    {
      NodeTypedValue = GetLastError();
      goto LABEL_51;
    }
    NodeTypedValue = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v20, *v26);
    if ( NodeTypedValue == 11 )
      NodeTypedValue = 1206;
    if ( !NodeTypedValue )
    {
LABEL_50:
      *(_DWORD *)a2 &= 0xFFFFFFFC;
      *((_DWORD *)a2 + 16) = dwBytes;
      *((_QWORD *)a2 + 9) = v22;
      *(_DWORD *)a2 |= v8 & 1 | (2 * (v7 & 1));
LABEL_51:
      if ( !NodeTypedValue )
        goto LABEL_56;
    }
LABEL_54:
    if ( v22 )
      Xc_Process_user_free(v22);
  }
LABEL_56:
  VariantClear(&pvarg);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v31);
  return NodeTypedValue;
}
