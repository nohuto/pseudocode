/*
 * XREFs of ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18024191C
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x18023FD3C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18023E7C8 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F3AC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11MsmSecProfile @ 0x18023FCF4 (WcFreeDot11MsmSecProfile.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802400DC (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180241D14 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802682E0 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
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
  unsigned int v26; // [rsp+40h] [rbp-38h] BYREF
  struct IXMLDOMNode *v27; // [rsp+48h] [rbp-30h] BYREF
  struct _ONEX_CONNECTION_PROFILE *v28; // [rsp+50h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-20h] BYREF
  int v30; // [rsp+B8h] [rbp+40h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v27);
  v28 = 0LL;
  SingleNode = XcGetSingleNode(v5, L"WLANProfile:MSM/WLANProfile:security", &v27);
  LastError = SingleNode;
  if ( SingleNode != 1168 )
  {
    if ( SingleNode )
      goto LABEL_52;
    v8 = (struct DOT11_MSMSEC_CONNECTION_PROFILE *)Xc_Process_user_allocate(0x98uLL);
    v10 = v8;
    if ( !v8 )
    {
      LastError = GetLastError();
      goto LABEL_52;
    }
    LastError = XwpParseAuthEncryptionPair(v27, v8, v9);
    if ( LastError )
      goto LABEL_51;
    if ( !*((_DWORD *)v10 + 4) )
    {
LABEL_45:
      if ( !*((_DWORD *)v10 + 8) && *((_DWORD *)v10 + 4) )
      {
LABEL_50:
        *(_QWORD *)a2 = v10;
        goto LABEL_52;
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
        goto LABEL_50;
      }
LABEL_51:
      WcFreeDot11MsmSecProfile(v10);
      goto LABEL_52;
    }
    LastError = XwpParseSharedKey(v27, v10, a3);
    if ( LastError )
      goto LABEL_51;
    LastError = XcGetNodeDWORDValue(v27, L"WLANProfile:keyIndex", &v26, 0, 3u, 1, 0, &v30);
    if ( LastError )
      goto LABEL_51;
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
    }
    else
    {
      if ( NodeTypedValue )
      {
LABEL_21:
        VariantClear(&pvarg);
        if ( LastError )
          goto LABEL_51;
        if ( v11 )
          *(_DWORD *)v10 |= 0x20u;
        LastError = XcGetNodeDWORDValue(v27, L"WLANProfile:PMKCacheTTL", &v26, 5u, 0x5A0u, 1, 0, &v30);
        if ( LastError )
          goto LABEL_51;
        if ( v30 )
        {
          *(_DWORD *)v10 |= 0x80u;
          *((_DWORD *)v10 + 30) = 60 * v26;
        }
        LastError = XcGetNodeDWORDValue(v27, L"WLANProfile:PMKCacheSize", &v26, 1u, 0xFFu, 1, 0, &v30);
        if ( LastError )
          goto LABEL_51;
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
        }
        else
        {
          if ( v20 )
            goto LABEL_39;
          LastError = 1206;
          v21 = (LPCWSTR *)&off_1802B9A40;
          v22 = 0;
          while ( lstrcmpW(*v21, pvarg.bstrVal) )
          {
            ++v22;
            v21 += 2;
            if ( v22 >= 2 )
              goto LABEL_39;
          }
          v17 = 1;
          LastError = 0;
          *((_DWORD *)v10 + 26) = *((_DWORD *)&off_1802B9A40 + 4 * v22 + 2);
        }
        v30 = v17;
LABEL_39:
        VariantClear(&pvarg);
        if ( LastError )
          goto LABEL_51;
        if ( v17 )
          *(_DWORD *)v10 |= 8u;
        LastError = XcGetNodeDWORDValue(v27, L"WLANProfile:preAuthThrottle", &v26, 1u, 0x10u, 1, 0, &v30);
        if ( LastError )
          goto LABEL_51;
        if ( v30 )
        {
          v23 = v26;
          *(_DWORD *)v10 |= 0x10u;
          *((_DWORD *)v10 + 27) = v23;
        }
        goto LABEL_45;
      }
      LastError = 1206;
      v15 = (LPCWSTR *)&off_1802B9A60;
      v16 = 0;
      while ( lstrcmpW(*v15, pvarg.bstrVal) )
      {
        ++v16;
        v15 += 2;
        if ( v16 >= 2 )
          goto LABEL_21;
      }
      v11 = 1;
      LastError = 0;
      *((_DWORD *)v10 + 28) = *((_DWORD *)&off_1802B9A60 + 4 * v16 + 2);
    }
    v30 = v11;
    goto LABEL_21;
  }
  LastError = 0;
LABEL_52:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v27);
  return LastError;
}
