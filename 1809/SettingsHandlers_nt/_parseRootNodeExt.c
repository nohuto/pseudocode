/*
 * XREFs of _parseRootNodeExt @ 0x18023C960
 * Callers:
 *     <none>
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _decryptData @ 0x180239FC0 (_decryptData.c)
 *     _getOptNodeStringValue @ 0x18023BD34 (_getOptNodeStringValue.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z @ 0x18023C31C (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z.c)
 *     _validateSubId @ 0x18023D604 (_validateSubId.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18023E7C8 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x18023E8C8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18023E9D4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x18023EB9C (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F424 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

unsigned int __fastcall parseRootNodeExt(struct IXMLDOMNode *a1, unsigned __int16 *a2, int a3, unsigned int a4)
{
  const unsigned __int16 *v5; // rdx
  unsigned int result; // eax
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rdx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  unsigned __int16 *v15; // r15
  DWORD NodeStringValue; // r14d
  const unsigned __int16 *v17; // rdx
  unsigned int SingleNode; // eax
  unsigned int NodeHexBinaryValue; // ebx
  const unsigned __int16 *v20; // rdx
  const unsigned __int16 *v21; // rdx
  const unsigned __int16 *v22; // rdx
  unsigned __int16 *v23; // r14
  const unsigned __int16 *v24; // rdx
  const unsigned __int16 *v25; // rdx
  unsigned int NodeTypedValue; // eax
  int v27; // r15d
  LPCWSTR *v28; // r14
  unsigned int v29; // ebx
  unsigned __int16 *v30; // r15
  unsigned int NodeDWORDValue; // ecx
  void *lpMem; // [rsp+40h] [rbp-58h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-50h] BYREF
  struct IXMLDOMNode *v34; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v35; // [rsp+B8h] [rbp+20h] BYREF

  v5 = L"MBNProfileV4:Name";
  if ( !a4 )
    v5 = L"MBNProfile:Name";
  result = XcGetNodeStringValue(a1, v5, a2, 0x100uLL, 0, 0LL, 0LL);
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
             (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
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
             (const struct _XC_STRING_VALUE_MAPPING *)&off_1803D74E0,
             4u,
             (unsigned int *)a2 + 769,
             1,
             0,
             0LL);
  if ( result )
    return result;
  if ( a3 )
  {
    Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v34);
    lpMem = 0LL;
    v17 = L"MBNProfileV4:SubscriberID";
    if ( !a4 )
      v17 = L"MBNProfile:SubscriberID";
    SingleNode = XcGetSingleNode(a1, v17, &v34);
    NodeHexBinaryValue = SingleNode;
    if ( SingleNode == 1168 )
    {
      if ( a4 )
      {
        v15 = a2 + 1540;
        NodeStringValue = 0;
        a2[1540] = 0;
LABEL_28:
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v34);
        goto LABEL_29;
      }
    }
    else if ( !SingleNode )
    {
      NodeHexBinaryValue = XcGetNodeHexBinaryValue(v34, L".", (unsigned __int8 **)&lpMem, &v35);
      if ( !NodeHexBinaryValue )
      {
        v15 = a2 + 1540;
        NodeStringValue = decryptData((BYTE *)lpMem, v35, a2 + 1540, 0x20u);
        Xc_Process_user_free(lpMem);
        goto LABEL_28;
      }
    }
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v34);
    return NodeHexBinaryValue;
  }
  v14 = L"MBNProfileV4:SubscriberID";
  if ( !a4 )
    v14 = L"MBNProfile:SubscriberID";
  v15 = a2 + 1540;
  NodeStringValue = XcGetNodeStringValue(a1, v14, a2 + 1540, 0x10uLL, a4 != 0, 0LL, 0LL);
LABEL_29:
  if ( NodeStringValue )
    return NodeStringValue;
  result = validateSubId(v15);
  if ( result )
    return result;
  v20 = L"MBNProfileV4:SimIccID";
  if ( !a4 )
    v20 = L"MBNProfile:SimIccID";
  result = XcGetNodeStringValue(a1, v20, a2 + 1556, 0x15uLL, a4 == 0, 0LL, 0LL);
  if ( result )
    return result;
  v21 = L"MBNProfileV4:HomeProviderName";
  if ( !a4 )
    v21 = L"MBNProfile:HomeProviderName";
  result = XcGetNodeStringValue(a1, v21, a2 + 1577, 0x15uLL, 1, 0LL, 0LL);
  if ( result )
    return result;
  v22 = L"MBNProfileV4:ConnectionMode";
  v23 = a2 + 1600;
  if ( !a4 )
    v22 = L"MBNProfile:ConnectionMode";
  result = XcGetNodeEnumValue(
             a1,
             v22,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_1803D7520,
             3u,
             (unsigned int *)a2 + 800,
             1,
             0,
             0LL);
  if ( result )
    return result;
  v24 = L"MBNProfileV4:Context";
  if ( !a4 )
    v24 = L"MBNProfile:Context";
  result = _parseNode(
             a1,
             v24,
             1,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))_parseContextNode,
             (struct WWAN_PROFILE *)a2,
             0,
             a4);
  if ( result )
    return result;
  v25 = L"MBNProfileV4:DataRoamingPartners";
  if ( !a4 )
    v25 = L"MBNProfile:DataRoamingPartners";
  result = _parseNode(
             a1,
             v25,
             1,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseDataRoamingProviderListNode,
             (struct WWAN_PROFILE *)a2,
             0,
             a4);
  if ( result )
    return result;
  if ( a4 )
  {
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
    v27 = NodeTypedValue;
    if ( NodeTypedValue == 1168 )
    {
      *((_DWORD *)a2 + 1214) = 0;
    }
    else
    {
      if ( NodeTypedValue )
        goto LABEL_60;
      v27 = 1206;
      v28 = (LPCWSTR *)&off_1803D74A8;
      v29 = 0;
      while ( lstrcmpW(*v28, pvarg.bstrVal) )
      {
        ++v29;
        v28 += 2;
        if ( v29 >= 3 )
        {
          v23 = a2 + 1600;
          goto LABEL_60;
        }
      }
      v23 = a2 + 1600;
      *((_DWORD *)a2 + 1214) = *((_DWORD *)&off_1803D74A8 + 4 * v29 + 2);
    }
    v27 = 0;
LABEL_60:
    VariantClear(&pvarg);
    if ( v27 )
      return v27;
    result = XcGetNodeEnumValue(
               a1,
               L"MBNProfileV4:IsProvisioningProfile",
               (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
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
               (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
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
               (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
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
               (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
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
  }
  result = XcGetNodeEnumValue(
             a1,
             L"MBNProfileV2:IsPurchaseProfile",
             (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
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
      v30 = a2 + 2314;
      result = XcGetNodeEnumValue(
                 a1,
                 L"MBNProfileV3:IsAdditionalPdpContextProfile",
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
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
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
                   4u,
                   (unsigned int *)a2 + 1158,
                   1,
                   0,
                   0LL);
        if ( !result )
        {
          if ( (*(_DWORD *)v30 || *((_DWORD *)a2 + 1158) || *((_DWORD *)a2 + 1215) || *((_DWORD *)a2 + 1218))
            && (*((_DWORD *)a2 + 768) || *(_DWORD *)v23) )
          {
            return 1206;
          }
          result = XcGetNodeEnumValue(
                     a1,
                     L"MBNProfileV5:FollowInternetConnectionEnablementPolicy",
                     (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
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
                     (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
                     4u,
                     (unsigned int *)a2 + 1355,
                     1,
                     0,
                     0LL);
          if ( result )
            return result;
          if ( (*((_DWORD *)a2 + 1354) || *((_DWORD *)a2 + 1355)) && (!*(_DWORD *)v30 || !a4) )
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
                       (const struct _XC_STRING_VALUE_MAPPING *)&off_18029FF60,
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
                                 (int *)&v35);
              if ( NodeDWORDValue || !v35 || (unsigned int)(*((_DWORD *)a2 + 1357) - 1) <= 0xFFFE )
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
