/*
 * XREFs of ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180240F68
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x18023FD3C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18023E7C8 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall XwpParseRandomMACConfig(struct IXMLDOMNode *a1, struct _DOT11_AC_PROFILE *a2)
{
  _DWORD *v3; // rdx
  int v4; // eax
  struct IXMLDOMNode *v5; // r9
  unsigned int NodeDWORDValue; // ebx
  struct IXMLDOMNode *v7; // rbx
  unsigned int NodeTypedValue; // eax
  int v9; // ebp
  int v10; // edi
  unsigned int v11; // edi
  LPCWSTR *v12; // r14
  struct IXMLDOMNode *v13; // rbx
  unsigned int v14; // eax
  int v15; // ebp
  unsigned int v16; // ebp
  LPCWSTR *v17; // r14
  VARIANTARG pvarg; // [rsp+40h] [rbp-48h] BYREF
  int v20; // [rsp+98h] [rbp+10h] BYREF
  struct IXMLDOMNode *v21; // [rsp+A0h] [rbp+18h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v21);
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
    NodeDWORDValue = NodeTypedValue;
    if ( NodeTypedValue == 1168 )
    {
      v9 = 0;
      NodeDWORDValue = 0;
      v10 = 0;
    }
    else if ( NodeTypedValue )
    {
LABEL_9:
      v9 = v20;
      v10 = v20;
    }
    else
    {
      NodeDWORDValue = 1206;
      v11 = 0;
      v12 = (LPCWSTR *)&off_18029FF60;
      while ( lstrcmpW(*v12, pvarg.bstrVal) )
      {
        ++v11;
        v12 += 2;
        if ( v11 >= 4 )
          goto LABEL_9;
      }
      NodeDWORDValue = 0;
      v9 = *((_DWORD *)&off_18029FF60 + 4 * v11 + 2);
      v10 = 1;
    }
    VariantClear(&pvarg);
    if ( !NodeDWORDValue )
    {
      if ( v10 && v9 )
        *((_DWORD *)a2 + 6) &= ~0x10u;
      v13 = v21;
      VariantInit(&pvarg);
      v14 = XcGetNodeTypedValue(v13, L"WLANProfileV3:randomizeEveryday", &pvarg);
      NodeDWORDValue = v14;
      if ( v14 == 1168 )
      {
        v15 = 0;
        NodeDWORDValue = 0;
        v10 = 0;
      }
      else if ( v14 )
      {
LABEL_21:
        v15 = v20;
      }
      else
      {
        NodeDWORDValue = 1206;
        v16 = 0;
        v17 = (LPCWSTR *)&off_18029FF60;
        while ( lstrcmpW(*v17, pvarg.bstrVal) )
        {
          ++v16;
          v17 += 2;
          if ( v16 >= 4 )
            goto LABEL_21;
        }
        NodeDWORDValue = 0;
        v15 = *((_DWORD *)&off_18029FF60 + 4 * v16 + 2);
        v10 = 1;
      }
      VariantClear(&pvarg);
      if ( !NodeDWORDValue )
      {
        if ( v10 && v15 )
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
