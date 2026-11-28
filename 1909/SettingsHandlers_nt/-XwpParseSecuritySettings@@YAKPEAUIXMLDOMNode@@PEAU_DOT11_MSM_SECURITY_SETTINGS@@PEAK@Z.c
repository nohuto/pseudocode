/*
 * XREFs of ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x180213F54
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180212504 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180210F90 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180211B58 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11MsmSecProfile @ 0x1802124BC (WcFreeDot11MsmSecProfile.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18021287C (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180214338 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022F990 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 */

__int64 __fastcall XwpParseSecuritySettings(
        struct IXMLDOMNode *a1,
        struct _DOT11_MSM_SECURITY_SETTINGS *a2,
        unsigned int *a3)
{
  struct IXMLDOMNode *v5; // r9
  unsigned int SingleNode; // eax
  unsigned int LastError; // ebx
  struct DOT11_MSMSEC_CONNECTION_PROFILE *v8; // rax
  unsigned int *v9; // r8
  struct DOT11_MSMSEC_CONNECTION_PROFILE *v10; // rdi
  int v11; // esi
  unsigned int v12; // eax
  struct IXMLDOMNode *v13; // rbx
  unsigned int NodeTypedValue; // eax
  LPCWSTR *v15; // r15
  unsigned int v16; // r14d
  int v17; // esi
  unsigned int v18; // eax
  struct IXMLDOMNode *v19; // rbx
  unsigned int v20; // eax
  LPCWSTR *v21; // r15
  unsigned int v22; // r14d
  unsigned int v23; // eax
  struct _ONEX_CONNECTION_PROFILE *v24; // rcx
  unsigned int v26; // [rsp+40h] [rbp-30h] BYREF
  struct IXMLDOMNode *v27; // [rsp+48h] [rbp-28h] BYREF
  struct _ONEX_CONNECTION_PROFILE *v28; // [rsp+50h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-18h] BYREF
  int v30; // [rsp+B8h] [rbp+48h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v27);
  v28 = 0LL;
  SingleNode = XcGetSingleNode(v5, L"WLANProfile:MSM/WLANProfile:security", &v27);
  LastError = SingleNode;
  if ( SingleNode == 1168 )
  {
    LastError = 0;
    goto LABEL_52;
  }
  if ( SingleNode )
    goto LABEL_52;
  v8 = (struct DOT11_MSMSEC_CONNECTION_PROFILE *)Xc_Process_user_allocate(0x98uLL);
  v10 = v8;
  if ( !v8 )
  {
    LastError = GetLastError();
    goto LABEL_49;
  }
  LastError = XwpParseAuthEncryptionPair(v27, v8, v9);
  if ( !LastError )
  {
    if ( *((_DWORD *)v10 + 4) )
    {
      LastError = XwpParseSharedKey(v27, v10, a3);
      if ( LastError )
        goto LABEL_50;
      LastError = XcGetNodeDWORDValue(v27, L"WLANProfile:keyIndex", &v26, 0, 3u, 1, 0, &v30);
      if ( LastError )
        goto LABEL_50;
      v11 = v30;
      if ( v30 )
      {
        v12 = v26;
        *(_DWORD *)v10 |= 4u;
        *((_DWORD *)v10 + 14) = v12;
      }
      v13 = v27;
      VariantInit(&pvarg);
      NodeTypedValue = XcGetNodeTypedValue(v13, L"WLANProfile:PMKCacheMode", &pvarg);
      LastError = NodeTypedValue;
      if ( NodeTypedValue == 1168 )
      {
        LastError = 0;
        *((_DWORD *)v10 + 28) = 2;
        v11 = 0;
        v30 = 0;
      }
      else if ( !NodeTypedValue )
      {
        LastError = 1206;
        v15 = (LPCWSTR *)&off_18026BCF0;
        v16 = 0;
        while ( lstrcmpW(*v15, pvarg.bstrVal) )
        {
          ++v16;
          v15 += 2;
          if ( v16 >= 2 )
            goto LABEL_20;
        }
        LastError = 0;
        *((_DWORD *)v10 + 28) = *((_DWORD *)&off_18026BCF0 + 4 * v16 + 2);
        v11 = 1;
        v30 = 1;
      }
LABEL_20:
      VariantClear(&pvarg);
      if ( LastError )
        goto LABEL_50;
      if ( v11 )
        *(_DWORD *)v10 |= 0x20u;
      LastError = XcGetNodeDWORDValue(v27, L"WLANProfile:PMKCacheTTL", &v26, 5u, 0x5A0u, 1, 0, &v30);
      if ( LastError )
        goto LABEL_50;
      if ( v30 )
      {
        *(_DWORD *)v10 |= 0x80u;
        *((_DWORD *)v10 + 30) = 60 * v26;
      }
      LastError = XcGetNodeDWORDValue(v27, L"WLANProfile:PMKCacheSize", &v26, 1u, 0xFFu, 1, 0, &v30);
      if ( LastError )
        goto LABEL_50;
      v17 = v30;
      if ( v30 )
      {
        v18 = v26;
        *(_DWORD *)v10 |= 0x40u;
        *((_DWORD *)v10 + 29) = v18;
      }
      v19 = v27;
      VariantInit(&pvarg);
      v20 = XcGetNodeTypedValue(v19, L"WLANProfile:preAuthMode", &pvarg);
      LastError = v20;
      if ( v20 == 1168 )
      {
        LastError = 0;
        *((_DWORD *)v10 + 26) = 1;
        v17 = 0;
        v30 = 0;
      }
      else if ( !v20 )
      {
        LastError = 1206;
        v21 = (LPCWSTR *)&off_18026BCD0;
        v22 = 0;
        while ( lstrcmpW(*v21, pvarg.bstrVal) )
        {
          ++v22;
          v21 += 2;
          if ( v22 >= 2 )
            goto LABEL_37;
        }
        LastError = 0;
        *((_DWORD *)v10 + 26) = *((_DWORD *)&off_18026BCD0 + 4 * v22 + 2);
        v17 = 1;
        v30 = 1;
      }
LABEL_37:
      VariantClear(&pvarg);
      if ( LastError )
        goto LABEL_50;
      if ( v17 )
        *(_DWORD *)v10 |= 8u;
      LastError = XcGetNodeDWORDValue(v27, L"WLANProfile:preAuthThrottle", &v26, 1u, 0x10u, 1, 0, &v30);
      if ( LastError )
        goto LABEL_50;
      if ( v30 )
      {
        v23 = v26;
        *(_DWORD *)v10 |= 0x10u;
        *((_DWORD *)v10 + 27) = v23;
      }
    }
    if ( !*((_DWORD *)v10 + 8) && *((_DWORD *)v10 + 4) )
    {
LABEL_48:
      *(_QWORD *)a2 = v10;
LABEL_49:
      if ( !LastError )
        goto LABEL_52;
      goto LABEL_50;
    }
    LastError = XoParseOnexProfile(v27, &v28, a3);
    if ( !LastError )
    {
      v24 = v28;
      if ( v28 )
      {
        *((_DWORD *)v10 + 10) = *((_DWORD *)v28 + 1);
        *((_QWORD *)v10 + 6) = v24;
      }
      goto LABEL_48;
    }
  }
LABEL_50:
  if ( v10 )
    WcFreeDot11MsmSecProfile(v10);
LABEL_52:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v27);
  return LastError;
}
