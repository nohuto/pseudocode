/*
 * XREFs of _generateProfileConditionsNode @ 0x1801FE484
 * Callers:
 *     _generateRootNode @ 0x1801FE95C (_generateRootNode.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802029CC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x180202E38 (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall generateProfileConditionsNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        __int64 a3,
        unsigned int a4)
{
  OLECHAR *v7; // rbp
  unsigned int v8; // esi
  struct IXMLDOMNode *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  struct IXMLDOMNode **v13; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode *v14; // [rsp+80h] [rbp+18h] BYREF

  if ( !*(_QWORD *)a3 && !*(_DWORD *)(a3 + 8) && !*(_DWORD *)(a3 + 44) && !*(_WORD *)(a3 + 12) )
    return 0LL;
  v14 = 0LL;
  v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  v8 = XcAddChildElement(a1, a2, (OLECHAR *)L"ProfileConditionedOn", v7, 0LL, &v14);
  v9 = v14;
  if ( !v8
    && (!*(_DWORD *)a3
     || (v8 = XcAddChildElementEnum(
                a1,
                v14,
                (OLECHAR *)L"CellularClass",
                v7,
                *(_DWORD *)a3,
                (const struct _XC_STRING_VALUE_MAPPING *)&off_18038AD40,
                2u,
                v13)) == 0) )
  {
    v10 = *(_DWORD *)(a3 + 4);
    if ( !v10
      || (v8 = XcAddChildElementEnum(
                 a1,
                 v9,
                 (OLECHAR *)L"RATApplicability",
                 v7,
                 v10,
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_18038ADC0,
                 2u,
                 v13)) == 0 )
    {
      v11 = *(_DWORD *)(a3 + 8);
      if ( (!v11
         || (v8 = XcAddChildElementEnum(
                    a1,
                    v9,
                    (OLECHAR *)L"RoamApplicability",
                    v7,
                    v11,
                    (const struct _XC_STRING_VALUE_MAPPING *)&off_18038AD60,
                    6u,
                    v13)) == 0)
        && (!*(_WORD *)(a3 + 12)
         || (v8 = XcAddChildElement(a1, v9, (OLECHAR *)L"IMSI", v7, (OLECHAR *)(a3 + 12), 0LL)) == 0) )
      {
        v12 = *(_DWORD *)(a3 + 44);
        if ( v12 )
          v8 = XcAddChildElementEnum(
                 a1,
                 v9,
                 (OLECHAR *)L"IwlanApplicability",
                 v7,
                 v12,
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_18038ADE0,
                 3u,
                 v13);
      }
    }
  }
  if ( v9 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
  return v8;
}
