/*
 * XREFs of ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180203F84
 * Callers:
 *     WpParseProfileNode @ 0x180201B94 (WpParseProfileNode.c)
 * Callees:
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180200788 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x180200894 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802017CC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11ACProfile @ 0x180202094 (WcFreeDot11ACProfile.c)
 *     ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180202460 (-XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802025BC (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180202AF4 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x180203244 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18020396C (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x180203C78 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 */

__int64 __fastcall XwParseWlanProfile(struct IXMLDOMNode *a1, struct _PM_PROFILE *a2, struct IXMLDOMNode *a3)
{
  unsigned int NodeStringValue; // esi
  _DWORD *v7; // rax
  int *v8; // r9
  _DWORD *v9; // rdi
  int v10; // ebx
  unsigned int v11; // eax
  struct _DOT11_MSM_CONNECTIVITY_SETTINGS *v12; // rax
  int v14; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+18h] BYREF

  if ( a3 )
    LODWORD(a3->__vftable) = 0;
  NodeStringValue = XcGetNodeStringValue(
                      a1,
                      (const OLECHAR *)L"WLANProfile:name",
                      (char *)a2 + 24,
                      0x100uLL,
                      0,
                      0LL,
                      0LL);
  if ( !NodeStringValue )
  {
    v7 = Xc_Process_user_allocate(0x48uLL);
    v9 = v7;
    if ( !v7 )
    {
LABEL_5:
      NodeStringValue = GetLastError();
      goto LABEL_23;
    }
    v7[6] = 5;
    *v7 = 1;
    v7[5] = 4;
    v10 = XwpParseSSIDConfig(a1, (struct _DOT11_AC_PROFILE *)v7, a3, v8);
    v11 = XwpParseHotspot2Config(a1, (struct _DOT11_AC_PROFILE *)v9);
    NodeStringValue = v11;
    if ( !v10 || !v11 )
    {
      NodeStringValue = XcGetNodeEnumValue(
                          a1,
                          (const OLECHAR *)L"WLANProfile:connectionType",
                          (LPCWSTR *)&off_180292DD0,
                          2u,
                          v9 + 4,
                          0,
                          0,
                          0LL);
      if ( !NodeStringValue )
      {
        NodeStringValue = XcGetNodeEnumValue(
                            a1,
                            (const OLECHAR *)L"WLANProfile:connectionMode",
                            (LPCWSTR *)&off_180292DB0,
                            2u,
                            &v15,
                            1,
                            1u,
                            &v14);
        if ( !NodeStringValue )
        {
          if ( v14 )
          {
            v9[1] |= 1u;
            if ( !v15 )
              v9[6] &= ~1u;
          }
          NodeStringValue = XcGetNodeEnumValue(
                              a1,
                              (const OLECHAR *)L"WLANProfile:autoSwitch",
                              (LPCWSTR *)&off_180292CF0,
                              4u,
                              &v15,
                              1,
                              1u,
                              &v14);
          if ( !NodeStringValue )
          {
            if ( v14 )
            {
              v9[1] |= 2u;
              if ( !v15 )
                v9[6] &= ~4u;
            }
            v12 = (struct _DOT11_MSM_CONNECTIVITY_SETTINGS *)Xc_Process_user_allocate(0x1C0uLL);
            *((_QWORD *)v9 + 4) = v12;
            if ( !v12 )
              goto LABEL_5;
            NodeStringValue = XwpParseConnectivitySettings(a1, v12);
            if ( !NodeStringValue )
            {
              NodeStringValue = XwpParseSecuritySettings(
                                  a1,
                                  (struct _DOT11_MSM_SECURITY_SETTINGS *)(*((_QWORD *)v9 + 4) + 416LL),
                                  (unsigned int *)a3);
              if ( !NodeStringValue )
              {
                NodeStringValue = XwpParseIHVSettings(a1, *((struct _DOT11_MSM_PROFILE **)v9 + 4));
                if ( !NodeStringValue )
                {
                  NodeStringValue = XwpParseRandomMACConfig(a1, (struct _DOT11_AC_PROFILE *)v9);
                  if ( !NodeStringValue )
                  {
                    *((_QWORD *)a2 + 69) = v9;
LABEL_23:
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
