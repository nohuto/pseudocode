/*
 * XREFs of ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x18023FE24
 * Callers:
 *     WpParseProfileNode @ 0x18023F954 (WpParseProfileNode.c)
 * Callees:
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x18023ED94 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023EEAC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F54C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11ACProfile @ 0x18023FCE8 (WcFreeDot11ACProfile.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1802404F4 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1802406D0 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x180240BE8 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180240F18 (-XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x180241148 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x180241858 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 */

unsigned int __fastcall XwParseWlanProfile(struct IXMLDOMNode *a1, struct _PM_PROFILE *a2, unsigned int *a3)
{
  unsigned int result; // eax
  _DWORD *v7; // rax
  int *v8; // r9
  _DWORD *v9; // rsi
  unsigned int v10; // ebx
  unsigned int v11; // eax
  DWORD LastError; // edi
  DWORD NodeTypedValue; // eax
  LPCWSTR *v14; // r15
  unsigned int v15; // ebx
  DWORD v16; // eax
  int v17; // ebp
  int v18; // ebx
  LPCWSTR *v19; // r15
  unsigned int v20; // ebx
  DWORD v21; // eax
  int v22; // ebp
  LPCWSTR *v23; // r15
  unsigned int v24; // ebp
  struct _DOT11_MSM_CONNECTIVITY_SETTINGS *v25; // rax
  VARIANTARG pvarg; // [rsp+40h] [rbp-48h] BYREF
  int v27; // [rsp+98h] [rbp+10h]

  if ( a3 )
    *a3 = 0;
  result = XcGetNodeStringValue(a1, L"WLANProfile:name", (unsigned __int16 *)a2 + 12, 0x100uLL, 0, 0LL, 0LL);
  if ( !result )
  {
    v7 = Xc_Process_user_allocate(0x48uLL);
    v9 = v7;
    if ( v7 )
    {
      *v7 = 1;
      v7[6] = 5;
      v7[5] = 4;
      v10 = XwpParseSSIDConfig(a1, (struct _DOT11_AC_PROFILE *)v7, a3, v8);
      v11 = XwpParseHotspot2Config(a1, (struct _DOT11_AC_PROFILE *)v9);
      LastError = v11;
      if ( v10 && v11 )
        goto LABEL_41;
      VariantInit(&pvarg);
      NodeTypedValue = XcGetNodeTypedValue(a1, L"WLANProfile:connectionType", &pvarg);
      LastError = NodeTypedValue;
      if ( NodeTypedValue == 1168 )
      {
        LastError = 1206;
      }
      else if ( !NodeTypedValue )
      {
        LastError = 1206;
        v14 = (LPCWSTR *)&off_1802BFD50;
        v15 = 0;
        while ( lstrcmpW(*v14, pvarg.bstrVal) )
        {
          ++v15;
          v14 += 2;
          if ( v15 >= 2 )
            goto LABEL_15;
        }
        LastError = 0;
        v9[4] = *((_DWORD *)&off_1802BFD50 + 4 * v15 + 2);
      }
LABEL_15:
      VariantClear(&pvarg);
      if ( LastError )
        goto LABEL_41;
      VariantInit(&pvarg);
      v16 = XcGetNodeTypedValue(a1, L"WLANProfile:connectionMode", &pvarg);
      LastError = v16;
      if ( v16 == 1168 )
      {
        LastError = 0;
        v17 = 1;
        v18 = 0;
      }
      else if ( v16 )
      {
LABEL_22:
        v17 = v27;
        v18 = v27;
      }
      else
      {
        LastError = 1206;
        v19 = (LPCWSTR *)&off_1802BFD70;
        v20 = 0;
        while ( lstrcmpW(*v19, pvarg.bstrVal) )
        {
          ++v20;
          v19 += 2;
          if ( v20 >= 2 )
            goto LABEL_22;
        }
        LastError = 0;
        v17 = *((_DWORD *)&off_1802BFD70 + 4 * v20 + 2);
        v18 = 1;
      }
      VariantClear(&pvarg);
      if ( LastError )
        goto LABEL_41;
      if ( v18 )
      {
        v9[1] |= 1u;
        if ( !v17 )
          v9[6] &= ~1u;
      }
      VariantInit(&pvarg);
      v21 = XcGetNodeTypedValue(a1, L"WLANProfile:autoSwitch", &pvarg);
      LastError = v21;
      if ( v21 == 1168 )
      {
        LastError = 0;
        v22 = 1;
        v18 = 0;
      }
      else if ( v21 )
      {
LABEL_34:
        v22 = v27;
      }
      else
      {
        LastError = 1206;
        v23 = (LPCWSTR *)&off_18029C6D0;
        v24 = 0;
        while ( lstrcmpW(*v23, pvarg.bstrVal) )
        {
          ++v24;
          v23 += 2;
          if ( v24 >= 4 )
            goto LABEL_34;
        }
        LastError = 0;
        v22 = *((_DWORD *)&off_18029C6D0 + 4 * v24 + 2);
        v18 = 1;
      }
      VariantClear(&pvarg);
      if ( LastError )
        goto LABEL_41;
      if ( v18 )
      {
        v9[1] |= 2u;
        if ( !v22 )
          v9[6] &= ~4u;
      }
      v25 = (struct _DOT11_MSM_CONNECTIVITY_SETTINGS *)Xc_Process_user_allocate(0x1C0uLL);
      *((_QWORD *)v9 + 4) = v25;
      if ( v25 )
      {
        LastError = XwpParseConnectivitySettings(a1, v25);
        if ( !LastError )
        {
          LastError = XwpParseSecuritySettings(
                        a1,
                        (struct _DOT11_MSM_SECURITY_SETTINGS *)(*((_QWORD *)v9 + 4) + 416LL),
                        a3);
          if ( !LastError )
          {
            LastError = XwpParseIHVSettings(a1, *((struct _DOT11_MSM_PROFILE **)v9 + 4));
            if ( !LastError )
            {
              result = XwpParseRandomMACConfig(a1, (struct _DOT11_AC_PROFILE *)v9);
              LastError = result;
              if ( !result )
              {
                *((_QWORD *)a2 + 69) = v9;
                return result;
              }
            }
          }
        }
        goto LABEL_41;
      }
    }
    LastError = GetLastError();
    if ( !LastError )
      return LastError;
LABEL_41:
    if ( v9 )
      WcFreeDot11ACProfile(v9);
    return LastError;
  }
  return result;
}
