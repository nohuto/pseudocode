/*
 * XREFs of ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022F990
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x180213F54 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180210F90 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180211B58 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180211BD0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022FE64 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180230198 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     GetAlignedSize @ 0x1802304A8 (GetAlignedSize.c)
 */

__int64 __fastcall XoParseOnexProfile(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE **a2, unsigned int *a3)
{
  struct IXMLDOMNode *v5; // r9
  unsigned int SingleNode; // eax
  unsigned int LastError; // ebx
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
  unsigned int v29; // eax
  struct IXMLDOMNode *v31; // [rsp+40h] [rbp-30h] BYREF
  struct _ONEX_CONNECTION_PROFILE *v32; // [rsp+48h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF
  int v34; // [rsp+B8h] [rbp+48h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v31);
  SingleNode = XcGetSingleNode(v5, L"OneX:OneX", &v31);
  LastError = SingleNode;
  if ( SingleNode == 1168 )
  {
    LastError = 0;
    *a2 = 0LL;
    goto LABEL_49;
  }
  if ( SingleNode )
    goto LABEL_49;
  v8 = (struct _ONEX_CONNECTION_PROFILE *)Xc_Process_user_allocate(0x68uLL);
  v32 = v8;
  v9 = v8;
  if ( !v8 )
  {
    LastError = GetLastError();
    goto LABEL_46;
  }
  *(_DWORD *)v8 = 1;
  *((_DWORD *)v8 + 1) = 104;
  v10 = v31;
  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(v10, L"OneX:cacheUserData", &pvarg);
  LastError = NodeTypedValue;
  if ( NodeTypedValue == 1168 )
  {
    LastError = 0;
    v12 = 1;
    v34 = 0;
  }
  else if ( NodeTypedValue )
  {
LABEL_12:
    v12 = v34;
  }
  else
  {
    LastError = 1206;
    v13 = (LPCWSTR *)&off_180256EE0;
    v14 = 0;
    while ( lstrcmpW(*v13, pvarg.bstrVal) )
    {
      ++v14;
      v13 += 2;
      if ( v14 >= 4 )
        goto LABEL_12;
    }
    v34 = 1;
    LastError = 0;
    v12 = *((_DWORD *)&off_180256EE0 + 4 * v14 + 2);
  }
  VariantClear(&pvarg);
  if ( !LastError )
  {
    if ( v34 )
    {
      *((_DWORD *)v9 + 2) |= 1u;
      if ( !v12 )
        *((_DWORD *)v9 + 3) |= 2u;
    }
    LastError = XcGetNodeDWORDValue(v31, L"OneX:heldPeriod", (unsigned int *)v9 + 6, 1u, 0xE10u, 1, 0xFFFFFFFF, &v34);
    if ( !LastError )
    {
      v15 = v34;
      *((_DWORD *)v9 + 2) &= ~8u;
      *((_DWORD *)v9 + 2) |= 8 * (v15 & 1);
      LastError = XcGetNodeDWORDValue(v31, L"OneX:authPeriod", (unsigned int *)v9 + 7, 1u, 0xE10u, 1, 0xFFFFFFFF, &v34);
      if ( !LastError )
      {
        v16 = v34;
        *((_DWORD *)v9 + 2) &= ~0x10u;
        *((_DWORD *)v9 + 2) |= 16 * (v16 & 1);
        LastError = XcGetNodeDWORDValue(
                      v31,
                      L"OneX:startPeriod",
                      (unsigned int *)v9 + 8,
                      1u,
                      0xE10u,
                      1,
                      0xFFFFFFFF,
                      &v34);
        if ( !LastError )
        {
          v17 = v34;
          *((_DWORD *)v9 + 2) &= ~0x20u;
          *((_DWORD *)v9 + 2) |= 32 * (v17 & 1);
          LastError = XcGetNodeDWORDValue(v31, L"OneX:maxStart", (unsigned int *)v9 + 9, 1u, 0x64u, 1, 0xFFFFFFFF, &v34);
          if ( !LastError )
          {
            v18 = v34;
            *((_DWORD *)v9 + 2) &= ~0x40u;
            *((_DWORD *)v9 + 2) |= (v18 & 1) << 6;
            LastError = XcGetNodeDWORDValue(
                          v31,
                          L"OneX:maxAuthFailures",
                          (unsigned int *)v9 + 10,
                          1u,
                          0x64u,
                          1,
                          0xFFFFFFFF,
                          &v34);
            if ( !LastError )
            {
              *((_DWORD *)v9 + 2) &= ~0x80u;
              v19 = v34;
              *((_DWORD *)v9 + 2) |= (v34 & 1) << 7;
              v20 = v31;
              VariantInit(&pvarg);
              v21 = XcGetNodeTypedValue(v20, L"OneX:supplicantMode", &pvarg);
              LastError = v21;
              if ( v21 == 1168 )
              {
                LastError = 0;
                *((_DWORD *)v9 + 4) = 3;
                v19 = 0;
              }
              else if ( !v21 )
              {
                LastError = 1206;
                v22 = (LPCWSTR *)&off_18026BE98;
                v23 = 0;
                while ( lstrcmpW(*v22, pvarg.bstrVal) )
                {
                  ++v23;
                  v22 += 2;
                  if ( v23 >= 3 )
                    goto LABEL_31;
                }
                LastError = 0;
                *((_DWORD *)v9 + 4) = *((_DWORD *)&off_18026BE98 + 4 * v23 + 2);
                v19 = 1;
              }
LABEL_31:
              VariantClear(&pvarg);
              if ( !LastError )
              {
                *((_DWORD *)v9 + 2) &= ~2u;
                *((_DWORD *)v9 + 2) |= 2 * (v19 & 1);
                v24 = v31;
                VariantInit(&pvarg);
                v25 = XcGetNodeTypedValue(v24, L"OneX:authMode", &pvarg);
                LastError = v25;
                if ( v25 == 1168 )
                {
                  LastError = 0;
                  *((_DWORD *)v9 + 5) = 5;
                  v19 = 0;
                }
                else if ( !v25 )
                {
                  LastError = 1206;
                  v26 = (LPCWSTR *)&off_18026BED0;
                  v27 = 0;
                  while ( lstrcmpW(*v26, pvarg.bstrVal) )
                  {
                    ++v27;
                    v26 += 2;
                    if ( v27 >= 4 )
                      goto LABEL_40;
                  }
                  LastError = 0;
                  *((_DWORD *)v9 + 5) = *((_DWORD *)&off_18026BED0 + 4 * v27 + 2);
                  v19 = 1;
                }
LABEL_40:
                VariantClear(&pvarg);
                if ( !LastError )
                {
                  *((_DWORD *)v9 + 2) &= ~4u;
                  *((_DWORD *)v9 + 2) |= 4 * (v19 & 1);
                  LastError = XopParseSingleSignOn(v31, v9, v28);
                  if ( !LastError )
                  {
                    LastError = GetAlignedSize(32LL, (char *)v9 + 60);
                    if ( !LastError )
                    {
                      LastError = GetAlignedSize(68LL, (char *)v9 + 64);
                      if ( !LastError )
                      {
                        v29 = XopParseEapConfig(v31, &v32, a3);
                        v9 = v32;
                        LastError = v29;
                        if ( !v29 )
                        {
                          *a2 = v32;
LABEL_46:
                          if ( !LastError )
                            goto LABEL_49;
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
  }
  if ( v9 )
    Xc_Process_user_free(v9);
LABEL_49:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v31);
  return LastError;
}
