/*
 * XREFs of _parseRootNodeExt @ 0x18020E2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _decryptData @ 0x18020BA00 (_decryptData.c)
 *     _getOptNodeStringValue @ 0x18020D6A8 (_getOptNodeStringValue.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z @ 0x18020DC7C (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z.c)
 *     _validateSubId @ 0x18020EEDC (_validateSubId.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x1802100A0 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802101A0 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802102AC (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x180210474 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021059C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180210944 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180210CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

unsigned int __fastcall parseRootNodeExt(struct IXMLDOMNode *a1, unsigned __int16 *a2, int a3, unsigned int a4)
{
  const unsigned __int16 *v7; // rdx
  unsigned int result; // eax
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rdx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  unsigned __int16 *v15; // r15
  DWORD NodeHexBinaryValue; // r14d
  const unsigned __int16 *v17; // rdx
  unsigned int SingleNode; // eax
  const unsigned __int16 *v19; // rdx
  const unsigned __int16 *v20; // rdx
  const unsigned __int16 *v21; // rdx
  unsigned __int16 *v22; // r15
  const unsigned __int16 *v23; // rdx
  const unsigned __int16 *v24; // rdx
  unsigned int NodeTypedValue; // eax
  LPCWSTR *v26; // r12
  unsigned int v27; // r15d
  __int64 v28; // rax
  unsigned __int16 *v29; // r12
  unsigned int NodeDWORDValue; // ecx
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-18h] BYREF
  struct IXMLDOMNode *v33; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v34; // [rsp+B8h] [rbp+58h] BYREF

  v7 = L"MBNProfileV4:Name";
  if ( !a4 )
    v7 = L"MBNProfile:Name";
  result = XcGetNodeStringValue(a1, v7, a2, 0x100uLL, 0, 0LL, 0LL);
  if ( result )
    return result;
  v10 = L"MBNProfileV4:Description";
  if ( !a4 )
    v10 = L"MBNProfile:Description";
  result = getOptNodeStringValue((__int64)a1, (__int64)v10, a2 + 256, 0x100uLL, 0LL);
  if ( result )
    return result;
  v11 = L"MBNProfileV4:ICONFilePath";
  if ( !a4 )
    v11 = L"MBNProfile:ICONFilePath";
  result = getOptNodeStringValue((__int64)a1, (__int64)v11, a2 + 512, 0x400uLL, 0LL);
  if ( result )
    return result;
  v12 = L"MBNProfileV4:IsDefault";
  if ( !a4 )
    v12 = L"MBNProfile:IsDefault";
  result = XcGetNodeEnumValue(
             a1,
             v12,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
             4u,
             (unsigned int *)a2 + 768,
             0,
             0,
             0LL);
  if ( result )
    return result;
  v13 = L"MBNProfileV4:ProfileCreationType";
  if ( !a4 )
    v13 = L"MBNProfile:ProfileCreationType";
  result = XcGetNodeEnumValue(
             a1,
             v13,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_18035CB50,
             4u,
             (unsigned int *)a2 + 769,
             1,
             0,
             0LL);
  if ( result )
    return result;
  if ( a3 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
    lpMem = 0LL;
    v17 = L"MBNProfileV4:SubscriberID";
    if ( !a4 )
      v17 = L"MBNProfile:SubscriberID";
    SingleNode = XcGetSingleNode(a1, v17, &v33);
    NodeHexBinaryValue = SingleNode;
    if ( SingleNode == 1168 )
    {
      if ( a4 )
      {
        v15 = a2 + 1540;
        NodeHexBinaryValue = 0;
        a2[1540] = 0;
LABEL_28:
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v33);
        goto LABEL_29;
      }
    }
    else if ( !SingleNode )
    {
      NodeHexBinaryValue = XcGetNodeHexBinaryValue(v33, L".", (unsigned __int8 **)&lpMem, &v34);
      if ( !NodeHexBinaryValue )
      {
        v15 = a2 + 1540;
        NodeHexBinaryValue = decryptData((BYTE *)lpMem, v34, a2 + 1540, 0x20u);
        Xc_Process_user_free(lpMem);
        goto LABEL_28;
      }
    }
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v33);
    return NodeHexBinaryValue;
  }
  v14 = L"MBNProfileV4:SubscriberID";
  if ( !a4 )
    v14 = L"MBNProfile:SubscriberID";
  v15 = a2 + 1540;
  NodeHexBinaryValue = XcGetNodeStringValue(a1, v14, a2 + 1540, 0x10uLL, a4 != 0, 0LL, 0LL);
LABEL_29:
  if ( NodeHexBinaryValue )
    return NodeHexBinaryValue;
  result = validateSubId(v15);
  if ( result )
    return result;
  v19 = L"MBNProfileV4:SimIccID";
  if ( !a4 )
    v19 = L"MBNProfile:SimIccID";
  result = XcGetNodeStringValue(a1, v19, a2 + 1556, 0x15uLL, a4 == 0, 0LL, 0LL);
  if ( result )
    return result;
  v20 = L"MBNProfileV4:HomeProviderName";
  if ( !a4 )
    v20 = L"MBNProfile:HomeProviderName";
  result = XcGetNodeStringValue(a1, v20, a2 + 1577, 0x15uLL, 1, 0LL, 0LL);
  if ( result )
    return result;
  v21 = L"MBNProfileV4:ConnectionMode";
  v22 = a2 + 1600;
  if ( !a4 )
    v21 = L"MBNProfile:ConnectionMode";
  result = XcGetNodeEnumValue(
             a1,
             v21,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_18035CB90,
             3u,
             (unsigned int *)a2 + 800,
             1,
             0,
             0LL);
  if ( result )
    return result;
  v23 = L"MBNProfileV4:Context";
  if ( !a4 )
    v23 = L"MBNProfile:Context";
  result = _parseNode(
             a1,
             v23,
             1,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))_parseContextNode,
             (struct WWAN_PROFILE *)a2,
             0,
             a4);
  if ( result )
    return result;
  v24 = L"MBNProfileV4:DataRoamingPartners";
  if ( !a4 )
    v24 = L"MBNProfile:DataRoamingPartners";
  result = _parseNode(
             a1,
             v24,
             1,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseDataRoamingProviderListNode,
             (struct WWAN_PROFILE *)a2,
             0,
             a4);
  if ( result )
    return result;
  if ( !a4 )
    goto LABEL_65;
  result = _parseNode(
             a1,
             L"MBNProfileV4:PurposeGroups",
             1,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parsePurposeGroupsNode,
             (struct WWAN_PROFILE *)a2,
             0,
             a4);
  if ( result )
    return result;
  result = _parseNode(
             a1,
             L"MBNProfileV4:ProfileConditionedOn",
             1,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseProfileConditionsNode,
             (struct WWAN_PROFILE *)a2,
             0,
             a4);
  if ( result )
    return result;
  result = XcGetNodeDWORDValue(a1, L"MBNProfileV4:ApnID", (unsigned int *)a2 + 1213, 0, 0xFFFFFFFF, 1, 0, 0LL);
  if ( result )
    return result;
  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, L"MBNProfileV4:AdminRoamControl", &pvarg);
  NodeHexBinaryValue = NodeTypedValue;
  if ( NodeTypedValue == 1168 )
  {
    *((_DWORD *)a2 + 1214) = 0;
  }
  else
  {
    if ( NodeTypedValue )
      goto LABEL_59;
    NodeHexBinaryValue = 1206;
    v26 = (LPCWSTR *)&off_18035CBC0;
    v27 = 0;
    while ( lstrcmpW(*v26, pvarg.bstrVal) )
    {
      ++v27;
      v26 += 2;
      if ( v27 >= 3 )
      {
        v22 = a2 + 1600;
        goto LABEL_59;
      }
    }
    v28 = 2LL * v27;
    v22 = a2 + 1600;
    *((_DWORD *)a2 + 1214) = *((_DWORD *)&off_18035CBC0 + 2 * v28 + 2);
  }
  NodeHexBinaryValue = 0;
LABEL_59:
  VariantClear(&pvarg);
  if ( NodeHexBinaryValue )
    return NodeHexBinaryValue;
  result = XcGetNodeEnumValue(
             a1,
             L"MBNProfileV4:IsProvisioningProfile",
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
             4u,
             (unsigned int *)a2 + 1215,
             1,
             0,
             0LL);
  if ( result )
    return result;
  result = XcGetNodeEnumValue(
             a1,
             L"MBNProfileV4:AdminEnable",
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
             4u,
             (unsigned int *)a2 + 1216,
             1,
             1u,
             0LL);
  if ( result )
    return result;
  result = XcGetNodeEnumValue(
             a1,
             L"MBNProfileV4:IsExclusiveToOther",
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
             4u,
             (unsigned int *)a2 + 1217,
             1,
             0,
             0LL);
  if ( result )
    return result;
  result = XcGetNodeEnumValue(
             a1,
             L"MBNProfileV4:IsLongStandingAdditionalPdpContextProfile",
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
             4u,
             (unsigned int *)a2 + 1218,
             1,
             0,
             0LL);
  if ( result )
    return result;
  result = _parseNode(
             a1,
             L"MBNProfileV4:MmsConfiguration",
             1,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseMmsConfigurationNode,
             (struct WWAN_PROFILE *)a2,
             0,
             a4);
  if ( result )
    return result;
LABEL_65:
  result = XcGetNodeEnumValue(
             a1,
             L"MBNProfileV2:IsPurchaseProfile",
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
             4u,
             (unsigned int *)a2 + 1122,
             1,
             0,
             0LL);
  if ( !result )
  {
    result = XcGetNodeStringValue(a1, L"MBNProfileV2:DisplayProviderName", a2 + 2248, 0x15uLL, 1, 0LL, 0LL);
    if ( !result )
    {
      v29 = a2 + 2314;
      result = XcGetNodeEnumValue(
                 a1,
                 L"MBNProfileV3:IsAdditionalPdpContextProfile",
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
                 4u,
                 (unsigned int *)a2 + 1157,
                 1,
                 0,
                 0LL);
      if ( !result )
      {
        result = XcGetNodeEnumValue(
                   a1,
                   L"MBNProfileV3:IsTetheringProfile",
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
                   4u,
                   (unsigned int *)a2 + 1158,
                   1,
                   0,
                   0LL);
        if ( !result )
        {
          if ( (*(_DWORD *)v29 || *((_DWORD *)a2 + 1158) || *((_DWORD *)a2 + 1215) || *((_DWORD *)a2 + 1218))
            && (*((_DWORD *)a2 + 768) || *(_DWORD *)v22) )
          {
            return 1206;
          }
          result = XcGetNodeEnumValue(
                     a1,
                     L"MBNProfileV5:FollowInternetConnectionEnablementPolicy",
                     (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
                     4u,
                     (unsigned int *)a2 + 1354,
                     1,
                     0,
                     0LL);
          if ( result )
            return result;
          result = XcGetNodeEnumValue(
                     a1,
                     L"MBNProfileV5:FollowInternetConnectionRoamingPolicy",
                     (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
                     4u,
                     (unsigned int *)a2 + 1355,
                     1,
                     0,
                     0LL);
          if ( result )
            return result;
          if ( (*((_DWORD *)a2 + 1354) || *((_DWORD *)a2 + 1355)) && (!*(_DWORD *)v29 || !a4) )
            return 1206;
          result = XcGetNodeStringValue(
                     a1,
                     L"MBNProfileV6:DisplayProviderNameLong",
                     a2 + 2248,
                     0x41uLL,
                     1,
                     a2 + 2248,
                     (int *)a2 + 1123);
          if ( !result )
          {
            result = XcGetNodeEnumValue(
                       a1,
                       L"MBNProfileV7:IsBasedOnModemProvisionedContext",
                       (const struct _XC_STRING_VALUE_MAPPING *)&off_180255E50,
                       4u,
                       (unsigned int *)a2 + 1356,
                       1,
                       0,
                       0LL);
            NodeDWORDValue = result;
            if ( !result )
            {
              if ( *((_DWORD *)a2 + 769) != 3 )
                return NodeDWORDValue;
              if ( *((_DWORD *)a2 + 1122) )
                return NodeDWORDValue;
              NodeDWORDValue = XcGetNodeDWORDValue(
                                 a1,
                                 L"MBNProfileV8:AutoConnectOrder",
                                 (unsigned int *)a2 + 1357,
                                 0,
                                 0xFFFFFFFF,
                                 1,
                                 0xFFFFFFFF,
                                 (int *)&v34);
              if ( NodeDWORDValue || !v34 || (unsigned int)(*((_DWORD *)a2 + 1357) - 1) <= 0xFFFE )
                return NodeDWORDValue;
              return 1206;
            }
          }
        }
      }
    }
  }
  return result;
}
