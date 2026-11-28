/*
 * XREFs of ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180211614
 * Callers:
 *     WpParseProfileNode @ 0x1802110FC (WpParseProfileNode.c)
 * Callees:
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x180210474 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021059C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180210C68 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11ACProfile @ 0x1802114C0 (WcFreeDot11ACProfile.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x180211C80 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180211E4C (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1802123CC (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1802126F4 (-XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x180212908 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x180213064 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 */

__int64 __fastcall XwParseWlanProfile(struct IXMLDOMNode *a1, struct _PM_PROFILE *a2, unsigned int *a3)
{
  struct _PM_PROFILE *v4; // r12
  unsigned int NodeStringValue; // edi
  _DWORD *v7; // rax
  int *v8; // r9
  _DWORD *v9; // rsi
  unsigned int v10; // ebx
  unsigned int v11; // eax
  LPCWSTR *v12; // r15
  unsigned int v13; // ebx
  unsigned int NodeTypedValue; // eax
  int v15; // ebx
  int v16; // r15d
  LPCWSTR *v17; // r15
  unsigned int v18; // ebx
  unsigned int v19; // eax
  int v20; // ebx
  LPCWSTR *v21; // r12
  unsigned int v22; // ebx
  struct _DOT11_MSM_CONNECTIVITY_SETTINGS *v23; // rax
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF

  v4 = a2;
  if ( a3 )
    *a3 = 0;
  NodeStringValue = XcGetNodeStringValue(a1, L"WLANProfile:name", (unsigned __int16 *)a2 + 12, 0x100uLL, 0, 0LL, 0LL);
  if ( !NodeStringValue )
  {
    v7 = Xc_Process_user_allocate(0x48uLL);
    v9 = v7;
    if ( !v7 )
    {
LABEL_5:
      NodeStringValue = GetLastError();
      goto LABEL_47;
    }
    *v7 = 1;
    v7[6] = 5;
    v7[5] = 4;
    v10 = XwpParseSSIDConfig(a1, (struct _DOT11_AC_PROFILE *)v7, a3, v8);
    v11 = XwpParseHotspot2Config(a1, (struct _DOT11_AC_PROFILE *)v9);
    NodeStringValue = v11;
    if ( !v10 || !v11 )
    {
      VariantInit(&pvarg);
      NodeStringValue = XcGetNodeTypedValue(a1, L"WLANProfile:connectionType", &pvarg);
      if ( NodeStringValue == 1168 )
        NodeStringValue = 1206;
      if ( !NodeStringValue )
      {
        NodeStringValue = 1206;
        v12 = (LPCWSTR *)&off_18026AB80;
        v13 = 0;
        while ( lstrcmpW(*v12, pvarg.bstrVal) )
        {
          ++v13;
          v12 += 2;
          if ( v13 >= 2 )
            goto LABEL_16;
        }
        NodeStringValue = 0;
        v9[4] = *((_DWORD *)&off_18026AB80 + 4 * v13 + 2);
      }
LABEL_16:
      VariantClear(&pvarg);
      if ( !NodeStringValue )
      {
        VariantInit(&pvarg);
        NodeTypedValue = XcGetNodeTypedValue(a1, L"WLANProfile:connectionMode", &pvarg);
        NodeStringValue = NodeTypedValue;
        if ( NodeTypedValue == 1168 )
        {
          NodeStringValue = 0;
          v15 = 1;
          v16 = 0;
        }
        else if ( NodeTypedValue )
        {
LABEL_23:
          v15 = (int)a2;
          v16 = (int)a2;
        }
        else
        {
          NodeStringValue = 1206;
          v17 = (LPCWSTR *)&off_18026ABA0;
          v18 = 0;
          while ( lstrcmpW(*v17, pvarg.bstrVal) )
          {
            ++v18;
            v17 += 2;
            if ( v18 >= 2 )
              goto LABEL_23;
          }
          NodeStringValue = 0;
          v15 = *((_DWORD *)&off_18026ABA0 + 4 * v18 + 2);
          v16 = 1;
        }
        VariantClear(&pvarg);
        if ( !NodeStringValue )
        {
          if ( v16 )
          {
            v9[1] |= 1u;
            if ( !v15 )
              v9[6] &= ~1u;
          }
          VariantInit(&pvarg);
          v19 = XcGetNodeTypedValue(a1, L"WLANProfile:autoSwitch", &pvarg);
          NodeStringValue = v19;
          if ( v19 == 1168 )
          {
            NodeStringValue = 0;
            v20 = 1;
            v16 = 0;
          }
          else if ( v19 )
          {
LABEL_36:
            v20 = (int)a2;
          }
          else
          {
            NodeStringValue = 1206;
            v21 = (LPCWSTR *)&off_180255E50;
            v22 = 0;
            while ( lstrcmpW(*v21, pvarg.bstrVal) )
            {
              ++v22;
              v21 += 2;
              if ( v22 >= 4 )
              {
                v4 = a2;
                goto LABEL_36;
              }
            }
            v4 = a2;
            NodeStringValue = 0;
            v20 = *((_DWORD *)&off_180255E50 + 4 * v22 + 2);
            v16 = 1;
          }
          VariantClear(&pvarg);
          if ( !NodeStringValue )
          {
            if ( v16 )
            {
              v9[1] |= 2u;
              if ( !v20 )
                v9[6] &= ~4u;
            }
            v23 = (struct _DOT11_MSM_CONNECTIVITY_SETTINGS *)Xc_Process_user_allocate(0x1C0uLL);
            *((_QWORD *)v9 + 4) = v23;
            if ( !v23 )
              goto LABEL_5;
            NodeStringValue = XwpParseConnectivitySettings(a1, v23);
            if ( !NodeStringValue )
            {
              NodeStringValue = XwpParseSecuritySettings(
                                  a1,
                                  (struct _DOT11_MSM_SECURITY_SETTINGS *)(*((_QWORD *)v9 + 4) + 416LL),
                                  a3);
              if ( !NodeStringValue )
              {
                NodeStringValue = XwpParseIHVSettings(a1, *((struct _DOT11_MSM_PROFILE **)v9 + 4));
                if ( !NodeStringValue )
                {
                  NodeStringValue = XwpParseRandomMACConfig(a1, (struct _DOT11_AC_PROFILE *)v9);
                  if ( !NodeStringValue )
                  {
                    *((_QWORD *)v4 + 69) = v9;
LABEL_47:
                    if ( !NodeStringValue )
                      return NodeStringValue;
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( v9 )
      WcFreeDot11ACProfile(v9);
  }
  return NodeStringValue;
}
