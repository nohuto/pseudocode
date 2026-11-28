/*
 * XREFs of ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180235294
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18020527C (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180201D48 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180201F98 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180202098 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802030DC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180203154 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180234D70 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802350A8 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XoParseOnexProfile(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE **a2, unsigned int *a3)
{
  unsigned int SingleNode; // eax
  unsigned int LastError; // edi
  struct _ONEX_CONNECTION_PROFILE *v7; // rax
  struct _ONEX_CONNECTION_PROFILE *v8; // rbx
  unsigned int *v9; // r8
  unsigned int v11; // [rsp+40h] [rbp-20h] BYREF
  struct IXMLDOMNode *v12; // [rsp+48h] [rbp-18h] BYREF
  struct _ONEX_CONNECTION_PROFILE *v13[2]; // [rsp+50h] [rbp-10h] BYREF
  int v14; // [rsp+A8h] [rbp+48h] BYREF

  v13[1] = (struct _ONEX_CONNECTION_PROFILE *)-2LL;
  v12 = 0LL;
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"OneX:OneX", &v12);
  LastError = SingleNode;
  if ( SingleNode == 1168 )
  {
    LastError = 0;
    *a2 = 0LL;
    goto LABEL_26;
  }
  if ( !SingleNode )
  {
    v7 = (struct _ONEX_CONNECTION_PROFILE *)Xc_Process_user_allocate(0x68uLL);
    v8 = v7;
    v13[0] = v7;
    if ( !v7 )
    {
      LastError = GetLastError();
      goto LABEL_23;
    }
    *(_DWORD *)v7 = 1;
    *((_DWORD *)v7 + 1) = 104;
    LastError = XcGetNodeEnumValue(
                  v12,
                  (const OLECHAR *)L"OneX:cacheUserData",
                  (LPCWSTR *)&off_180293FE0,
                  4u,
                  &v11,
                  1,
                  1u,
                  &v14);
    if ( !LastError )
    {
      if ( v14 )
      {
        *((_DWORD *)v8 + 2) |= 1u;
        if ( !v11 )
          *((_DWORD *)v8 + 3) |= 2u;
      }
      LastError = XcGetNodeDWORDValue(
                    v12,
                    (const OLECHAR *)L"OneX:heldPeriod",
                    (unsigned int *)v8 + 6,
                    1u,
                    0xE10u,
                    1,
                    0xFFFFFFFF,
                    &v14);
      if ( !LastError )
      {
        *((_DWORD *)v8 + 2) &= ~8u;
        *((_DWORD *)v8 + 2) |= 8 * (v14 & 1);
        LastError = XcGetNodeDWORDValue(
                      v12,
                      (const OLECHAR *)L"OneX:authPeriod",
                      (unsigned int *)v8 + 7,
                      1u,
                      0xE10u,
                      1,
                      0xFFFFFFFF,
                      &v14);
        if ( !LastError )
        {
          *((_DWORD *)v8 + 2) &= ~0x10u;
          *((_DWORD *)v8 + 2) |= 16 * (v14 & 1);
          LastError = XcGetNodeDWORDValue(
                        v12,
                        (const OLECHAR *)L"OneX:startPeriod",
                        (unsigned int *)v8 + 8,
                        1u,
                        0xE10u,
                        1,
                        0xFFFFFFFF,
                        &v14);
          if ( !LastError )
          {
            *((_DWORD *)v8 + 2) &= ~0x20u;
            *((_DWORD *)v8 + 2) |= 32 * (v14 & 1);
            LastError = XcGetNodeDWORDValue(
                          v12,
                          (const OLECHAR *)L"OneX:maxStart",
                          (unsigned int *)v8 + 9,
                          1u,
                          0x64u,
                          1,
                          0xFFFFFFFF,
                          &v14);
            if ( !LastError )
            {
              *((_DWORD *)v8 + 2) &= ~0x40u;
              *((_DWORD *)v8 + 2) |= (v14 & 1) << 6;
              LastError = XcGetNodeDWORDValue(
                            v12,
                            (const OLECHAR *)L"OneX:maxAuthFailures",
                            (unsigned int *)v8 + 10,
                            1u,
                            0x64u,
                            1,
                            0xFFFFFFFF,
                            &v14);
              if ( !LastError )
              {
                *((_DWORD *)v8 + 2) &= ~0x80u;
                *((_DWORD *)v8 + 2) |= (v14 & 1) << 7;
                LastError = XcGetNodeEnumValue(
                              v12,
                              (const OLECHAR *)L"OneX:supplicantMode",
                              (LPCWSTR *)&off_1802944A0,
                              3u,
                              (unsigned int *)v8 + 4,
                              1,
                              3u,
                              &v14);
                if ( !LastError )
                {
                  *((_DWORD *)v8 + 2) &= ~2u;
                  *((_DWORD *)v8 + 2) |= 2 * (v14 & 1);
                  LastError = XcGetNodeEnumValue(
                                v12,
                                (const OLECHAR *)L"OneX:authMode",
                                (LPCWSTR *)&off_180294460,
                                4u,
                                (unsigned int *)v8 + 5,
                                1,
                                5u,
                                &v14);
                  if ( !LastError )
                  {
                    *((_DWORD *)v8 + 2) &= ~4u;
                    *((_DWORD *)v8 + 2) |= 4 * (v14 & 1);
                    LastError = XopParseSingleSignOn(v12, v8, v9);
                    if ( !LastError )
                    {
                      if ( v8 == (struct _ONEX_CONNECTION_PROFILE *)-60LL
                        || (*((_DWORD *)v8 + 15) = 32, v8 == (struct _ONEX_CONNECTION_PROFILE *)-64LL) )
                      {
                        LastError = 87;
                      }
                      else
                      {
                        *((_DWORD *)v8 + 16) = 72;
                        LastError = XopParseEapConfig(v12, v13, a3);
                        v8 = v13[0];
                        if ( !LastError )
                        {
                          *a2 = v13[0];
LABEL_23:
                          if ( !LastError )
                            goto LABEL_26;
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
    if ( v8 )
      Xc_Process_user_free(v8);
  }
LABEL_26:
  if ( v12 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v12->Release)(v12);
  return LastError;
}
