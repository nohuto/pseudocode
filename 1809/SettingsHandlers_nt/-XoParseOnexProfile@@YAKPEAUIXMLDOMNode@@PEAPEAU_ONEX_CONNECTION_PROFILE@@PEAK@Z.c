/*
 * XREFs of ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802682E0
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18024191C (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18023E7C8 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F3AC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F424 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802687E8 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180268B34 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     GetAlignedSize @ 0x180268E74 (GetAlignedSize.c)
 */

__int64 __fastcall XoParseOnexProfile(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE **a2, unsigned int *a3)
{
  struct IXMLDOMNode *v5; // r9
  unsigned int SingleNode; // eax
  unsigned int NodeDWORDValue; // ebx
  struct _ONEX_CONNECTION_PROFILE *v8; // rax
  struct _ONEX_CONNECTION_PROFILE *v9; // rdi
  struct IXMLDOMNode *v10; // rbx
  unsigned int NodeTypedValue; // eax
  int v12; // esi
  LPCWSTR *v13; // r14
  unsigned int v14; // esi
  char v15; // al
  char v16; // al
  char v17; // al
  char v18; // al
  char v19; // si
  struct IXMLDOMNode *v20; // rbx
  unsigned int v21; // eax
  LPCWSTR *v22; // r15
  unsigned int v23; // r14d
  struct IXMLDOMNode *v24; // rbx
  unsigned int v25; // eax
  LPCWSTR *v26; // r15
  unsigned int v27; // r14d
  unsigned int *v28; // r8
  struct IXMLDOMNode *v30; // [rsp+40h] [rbp-38h] BYREF
  struct _ONEX_CONNECTION_PROFILE *v31; // [rsp+48h] [rbp-30h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-28h] BYREF
  int v33; // [rsp+B8h] [rbp+40h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v30);
  SingleNode = XcGetSingleNode(v5, L"OneX:OneX", &v30);
  NodeDWORDValue = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeDWORDValue = 0;
    *a2 = 0LL;
  }
  else if ( !SingleNode )
  {
    v8 = (struct _ONEX_CONNECTION_PROFILE *)Xc_Process_user_allocate(0x68uLL);
    v31 = v8;
    v9 = v8;
    if ( v8 )
    {
      *(_DWORD *)v8 = 1;
      *((_DWORD *)v8 + 1) = 104;
      v10 = v30;
      VariantInit(&pvarg);
      NodeTypedValue = XcGetNodeTypedValue(v10, L"OneX:cacheUserData", &pvarg);
      NodeDWORDValue = NodeTypedValue;
      if ( NodeTypedValue == 1168 )
      {
        NodeDWORDValue = 0;
        v12 = 1;
        v33 = 0;
      }
      else if ( NodeTypedValue )
      {
LABEL_12:
        v12 = v33;
      }
      else
      {
        NodeDWORDValue = 1206;
        v13 = (LPCWSTR *)&off_18029FF60;
        v14 = 0;
        while ( lstrcmpW(*v13, pvarg.bstrVal) )
        {
          ++v14;
          v13 += 2;
          if ( v14 >= 4 )
            goto LABEL_12;
        }
        v33 = 1;
        NodeDWORDValue = 0;
        v12 = *((_DWORD *)&off_18029FF60 + 4 * v14 + 2);
      }
      VariantClear(&pvarg);
      if ( !NodeDWORDValue )
      {
        if ( v33 )
        {
          *((_DWORD *)v9 + 2) |= 1u;
          if ( !v12 )
            *((_DWORD *)v9 + 3) |= 2u;
        }
        NodeDWORDValue = XcGetNodeDWORDValue(
                           v30,
                           L"OneX:heldPeriod",
                           (unsigned int *)v9 + 6,
                           1u,
                           0xE10u,
                           1,
                           0xFFFFFFFF,
                           &v33);
        if ( !NodeDWORDValue )
        {
          v15 = v33;
          *((_DWORD *)v9 + 2) &= ~8u;
          *((_DWORD *)v9 + 2) |= 8 * (v15 & 1);
          NodeDWORDValue = XcGetNodeDWORDValue(
                             v30,
                             L"OneX:authPeriod",
                             (unsigned int *)v9 + 7,
                             1u,
                             0xE10u,
                             1,
                             0xFFFFFFFF,
                             &v33);
          if ( !NodeDWORDValue )
          {
            v16 = v33;
            *((_DWORD *)v9 + 2) &= ~0x10u;
            *((_DWORD *)v9 + 2) |= 16 * (v16 & 1);
            NodeDWORDValue = XcGetNodeDWORDValue(
                               v30,
                               L"OneX:startPeriod",
                               (unsigned int *)v9 + 8,
                               1u,
                               0xE10u,
                               1,
                               0xFFFFFFFF,
                               &v33);
            if ( !NodeDWORDValue )
            {
              v17 = v33;
              *((_DWORD *)v9 + 2) &= ~0x20u;
              *((_DWORD *)v9 + 2) |= 32 * (v17 & 1);
              NodeDWORDValue = XcGetNodeDWORDValue(
                                 v30,
                                 L"OneX:maxStart",
                                 (unsigned int *)v9 + 9,
                                 1u,
                                 0x64u,
                                 1,
                                 0xFFFFFFFF,
                                 &v33);
              if ( !NodeDWORDValue )
              {
                v18 = v33;
                *((_DWORD *)v9 + 2) &= ~0x40u;
                *((_DWORD *)v9 + 2) |= (v18 & 1) << 6;
                NodeDWORDValue = XcGetNodeDWORDValue(
                                   v30,
                                   L"OneX:maxAuthFailures",
                                   (unsigned int *)v9 + 10,
                                   1u,
                                   0x64u,
                                   1,
                                   0xFFFFFFFF,
                                   &v33);
                if ( !NodeDWORDValue )
                {
                  *((_DWORD *)v9 + 2) &= ~0x80u;
                  v19 = v33;
                  *((_DWORD *)v9 + 2) |= (v33 & 1) << 7;
                  v20 = v30;
                  VariantInit(&pvarg);
                  v21 = XcGetNodeTypedValue(v20, L"OneX:supplicantMode", &pvarg);
                  NodeDWORDValue = v21;
                  if ( v21 == 1168 )
                  {
                    NodeDWORDValue = 0;
                    *((_DWORD *)v9 + 4) = 3;
                    v19 = 0;
                  }
                  else if ( !v21 )
                  {
                    NodeDWORDValue = 1206;
                    v22 = (LPCWSTR *)&off_1802BAAB8;
                    v23 = 0;
                    while ( lstrcmpW(*v22, pvarg.bstrVal) )
                    {
                      ++v23;
                      v22 += 2;
                      if ( v23 >= 3 )
                        goto LABEL_31;
                    }
                    NodeDWORDValue = 0;
                    v19 = 1;
                    *((_DWORD *)v9 + 4) = *((_DWORD *)&off_1802BAAB8 + 4 * v23 + 2);
                  }
LABEL_31:
                  VariantClear(&pvarg);
                  if ( !NodeDWORDValue )
                  {
                    *((_DWORD *)v9 + 2) &= ~2u;
                    *((_DWORD *)v9 + 2) |= 2 * (v19 & 1);
                    v24 = v30;
                    VariantInit(&pvarg);
                    v25 = XcGetNodeTypedValue(v24, L"OneX:authMode", &pvarg);
                    NodeDWORDValue = v25;
                    if ( v25 == 1168 )
                    {
                      NodeDWORDValue = 0;
                      *((_DWORD *)v9 + 5) = 5;
                      v19 = 0;
                    }
                    else if ( !v25 )
                    {
                      NodeDWORDValue = 1206;
                      v26 = (LPCWSTR *)&off_1802BAAF0;
                      v27 = 0;
                      while ( lstrcmpW(*v26, pvarg.bstrVal) )
                      {
                        ++v27;
                        v26 += 2;
                        if ( v27 >= 4 )
                          goto LABEL_40;
                      }
                      NodeDWORDValue = 0;
                      v19 = 1;
                      *((_DWORD *)v9 + 5) = *((_DWORD *)&off_1802BAAF0 + 4 * v27 + 2);
                    }
LABEL_40:
                    VariantClear(&pvarg);
                    if ( !NodeDWORDValue )
                    {
                      *((_DWORD *)v9 + 2) &= ~4u;
                      *((_DWORD *)v9 + 2) |= 4 * (v19 & 1);
                      NodeDWORDValue = XopParseSingleSignOn(v30, v9, v28);
                      if ( !NodeDWORDValue )
                      {
                        NodeDWORDValue = GetAlignedSize(32LL, (char *)v9 + 60);
                        if ( !NodeDWORDValue )
                        {
                          NodeDWORDValue = GetAlignedSize(68LL, (char *)v9 + 64);
                          if ( !NodeDWORDValue )
                          {
                            NodeDWORDValue = XopParseEapConfig(v30, &v31, a3);
                            if ( !NodeDWORDValue )
                            {
                              *a2 = v31;
                              goto LABEL_49;
                            }
                            v9 = v31;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      if ( v9 )
        Xc_Process_user_free(v9);
    }
    else
    {
      NodeDWORDValue = GetLastError();
    }
  }
LABEL_49:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v30);
  return NodeDWORDValue;
}
