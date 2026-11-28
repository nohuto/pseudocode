/*
 * XREFs of ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1802135E4
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180212504 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180210F90 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall XwpParseRandomMACConfig(struct IXMLDOMNode *a1, struct _DOT11_AC_PROFILE *a2)
{
  _DWORD *v3; // rdx
  int v4; // eax
  struct IXMLDOMNode *v5; // r9
  unsigned int NodeDWORDValue; // ebx
  struct IXMLDOMNode *v7; // rbx
  unsigned int NodeTypedValue; // eax
  LPCWSTR *v9; // r15
  int v10; // esi
  int v11; // edi
  unsigned int v12; // edi
  LPCWSTR *v13; // rsi
  struct IXMLDOMNode *v14; // rbx
  unsigned int v15; // eax
  int v16; // esi
  unsigned int v17; // esi
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF
  int v20; // [rsp+98h] [rbp+38h] BYREF
  struct IXMLDOMNode *v21; // [rsp+A0h] [rbp+40h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  v4 = v3[6];
  v3[1] &= ~8u;
  v3[16] = 0;
  v3[6] = v4 & 0xFFFFFFCF | 0x10;
  if ( (unsigned int)XcGetSingleNode(v5, L"WLANProfileV3:MacRandomization", &v21) == 1168 )
  {
    NodeDWORDValue = 0;
  }
  else
  {
    *((_DWORD *)a2 + 1) |= 8u;
    v7 = v21;
    VariantInit(&pvarg);
    NodeTypedValue = XcGetNodeTypedValue(v7, L"WLANProfileV3:enableRandomization", &pvarg);
    v9 = (LPCWSTR *)&off_180256EE0;
    NodeDWORDValue = NodeTypedValue;
    if ( NodeTypedValue == 1168 )
    {
      v10 = 0;
      NodeDWORDValue = 0;
      v11 = 0;
    }
    else if ( NodeTypedValue )
    {
LABEL_9:
      v10 = v20;
      v11 = v20;
    }
    else
    {
      NodeDWORDValue = 1206;
      v12 = 0;
      v13 = (LPCWSTR *)&off_180256EE0;
      while ( lstrcmpW(*v13, pvarg.bstrVal) )
      {
        ++v12;
        v13 += 2;
        if ( v12 >= 4 )
          goto LABEL_9;
      }
      NodeDWORDValue = 0;
      v10 = *((_DWORD *)&off_180256EE0 + 4 * v12 + 2);
      v11 = 1;
    }
    VariantClear(&pvarg);
    if ( !NodeDWORDValue )
    {
      if ( v11 && v10 )
        *((_DWORD *)a2 + 6) &= ~0x10u;
      v14 = v21;
      VariantInit(&pvarg);
      v15 = XcGetNodeTypedValue(v14, L"WLANProfileV3:randomizeEveryday", &pvarg);
      NodeDWORDValue = v15;
      if ( v15 == 1168 )
      {
        v16 = 0;
        NodeDWORDValue = 0;
        v11 = 0;
      }
      else if ( v15 )
      {
LABEL_21:
        v16 = v20;
      }
      else
      {
        NodeDWORDValue = 1206;
        v17 = 0;
        while ( lstrcmpW(*v9, pvarg.bstrVal) )
        {
          ++v17;
          v9 += 2;
          if ( v17 >= 4 )
            goto LABEL_21;
        }
        NodeDWORDValue = 0;
        v16 = *((_DWORD *)&off_180256EE0 + 4 * v17 + 2);
        v11 = 1;
      }
      VariantClear(&pvarg);
      if ( !NodeDWORDValue )
      {
        if ( v11 && v16 )
          *((_DWORD *)a2 + 6) |= 0x20u;
        NodeDWORDValue = XcGetNodeDWORDValue(
                           v21,
                           L"WLANProfileV3:randomizationSeed",
                           (unsigned int *)a2 + 16,
                           0,
                           0xFFFFFFFF,
                           1,
                           0,
                           &v20);
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v21);
  return NodeDWORDValue;
}
