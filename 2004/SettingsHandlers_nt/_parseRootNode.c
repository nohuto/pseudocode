/*
 * XREFs of _parseRootNode @ 0x1801FCF80
 * Callers:
 *     <none>
 * Callees:
 *     _getOptNodeStringValue @ 0x1801FC0A8 (_getOptNodeStringValue.c)
 *     _decryptData @ 0x1801FC174 (_decryptData.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z @ 0x1801FC258 (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z.c)
 *     _validateSubId @ 0x1801FCA4C (_validateSubId.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180201D48 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180201F98 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180202098 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802021A4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802022D8 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180203154 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int __fastcall parseRootNode(struct IXMLDOMNode *a1, struct WWAN_PROFILE *a2, int a3, unsigned int a4)
{
  const wchar_t *v8; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  char *v15; // r14
  DWORD NodeStringValue; // r15d
  unsigned int SingleNode; // eax
  unsigned int NodeHexBinaryValue; // r14d
  const unsigned __int16 *v19; // rdx
  const unsigned __int16 *v20; // rdx
  const unsigned __int16 *v21; // rdx
  const unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // rdx
  const unsigned __int16 *v24; // rdx
  const unsigned __int16 *v25; // rdx
  const unsigned __int16 *v26; // rdx
  const unsigned __int16 *v27; // rdx
  const unsigned __int16 *v28; // rdx
  _DWORD *v29; // r14
  unsigned int NodeDWORDValue; // ecx
  const unsigned __int16 *v31; // rdx
  const unsigned __int16 *v32; // rdx
  const unsigned __int16 *v33; // rdx
  int v34; // eax
  void *lpMem[2]; // [rsp+40h] [rbp-10h] BYREF
  struct IXMLDOMNode *v36; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v37; // [rsp+A8h] [rbp+58h] BYREF

  lpMem[1] = (void *)-2LL;
  v8 = L"MBNProfile:Name";
  if ( a4 == 2 )
    v8 = L"MBNProfileV4:Name";
  if ( a4 >= 3 )
    v8 = L"MBNProfileV9:Name";
  result = XcGetNodeStringValue(a1, v8, (unsigned __int16 *)a2, 0x100uLL, 0, 0LL, 0LL);
  if ( result )
    return result;
  v10 = L"MBNProfile:Description";
  if ( a4 == 2 )
    v10 = L"MBNProfileV4:Description";
  if ( a4 >= 3 )
    v10 = L"MBNProfileV9:Description";
  result = getOptNodeStringValue(a1, v10, (unsigned __int16 *)a2 + 256, 0x100uLL, 0LL);
  if ( result )
    return result;
  v11 = L"MBNProfile:ICONFilePath";
  if ( a4 == 2 )
    v11 = L"MBNProfileV4:ICONFilePath";
  if ( a4 >= 3 )
    v11 = L"MBNProfileV9:ICONFilePath";
  result = getOptNodeStringValue(a1, v11, (unsigned __int16 *)a2 + 512, 0x400uLL, 0LL);
  if ( result )
    return result;
  v12 = L"MBNProfile:IsDefault";
  if ( a4 == 2 )
    v12 = L"MBNProfileV4:IsDefault";
  if ( a4 >= 3 )
    v12 = L"MBNProfileV9:IsDefault";
  result = XcGetNodeEnumValue(
             a1,
             v12,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
             4u,
             (unsigned int *)a2 + 768,
             0,
             0,
             0LL);
  if ( result )
    return result;
  v13 = L"MBNProfile:ProfileCreationType";
  if ( a4 == 2 )
    v13 = L"MBNProfileV4:ProfileCreationType";
  if ( a4 >= 3 )
    v13 = L"MBNProfileV9:ProfileCreationType";
  result = XcGetNodeEnumValue(
             a1,
             v13,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_18038ABF0,
             6u,
             (unsigned int *)a2 + 769,
             1,
             0,
             0LL);
  if ( result )
    return result;
  if ( a4 == 2 )
  {
    v37 = 0;
    result = XcGetNodeEnumValue(
               a1,
               L"MBNProfileV7:IsBasedOnModemProvisionedContext",
               (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
               4u,
               &v37,
               1,
               0,
               0LL);
    if ( result )
      return result;
    if ( v37 )
      *((_DWORD *)a2 + 769) = 4;
  }
  v14 = L"MBNProfile:SubscriberID";
  if ( !a3 )
  {
    v15 = (char *)a2 + 3080;
    if ( a4 == 2 )
      v14 = L"MBNProfileV4:SubscriberID";
    if ( a4 >= 3 )
      v14 = L"MBNProfileV9:SubscriberID";
    NodeStringValue = XcGetNodeStringValue(a1, v14, (unsigned __int16 *)a2 + 1540, 0x10uLL, a4 != 1, 0LL, 0LL);
    goto LABEL_48;
  }
  v36 = 0LL;
  lpMem[0] = 0LL;
  if ( a4 == 2 )
    v14 = L"MBNProfileV4:SubscriberID";
  if ( a4 >= 3 )
    v14 = L"MBNProfileV9:SubscriberID";
  SingleNode = XcGetSingleNode(a1, v14, &v36);
  NodeHexBinaryValue = SingleNode;
  if ( SingleNode == 1168 )
  {
    if ( a4 != 1 )
    {
      v15 = (char *)a2 + 3080;
      *((_WORD *)a2 + 1540) = 0;
      NodeStringValue = 0;
      goto LABEL_46;
    }
LABEL_148:
    if ( v36 )
      ((void (__fastcall *)(struct IXMLDOMNode *))v36->Release)(v36);
    return NodeHexBinaryValue;
  }
  if ( SingleNode )
    goto LABEL_148;
  NodeHexBinaryValue = XcGetNodeHexBinaryValue(v36, L".", (unsigned __int8 **)lpMem, &v37);
  if ( NodeHexBinaryValue )
    goto LABEL_148;
  v15 = (char *)a2 + 3080;
  NodeStringValue = decryptData((BYTE *)lpMem[0], v37, (char *)a2 + 3080, 0x20u);
  Xc_Process_user_free(lpMem[0]);
LABEL_46:
  if ( v36 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v36->Release)(v36);
LABEL_48:
  if ( NodeStringValue )
    return NodeStringValue;
  result = validateSubId((__int64)v15);
  if ( result )
    return result;
  v19 = L"MBNProfile:SimIccID";
  if ( a4 == 2 )
    v19 = L"MBNProfileV4:SimIccID";
  if ( a4 >= 3 )
    v19 = L"MBNProfileV9:SimIccID";
  result = XcGetNodeStringValue(a1, v19, (unsigned __int16 *)a2 + 1556, 0x15uLL, a4 == 1, 0LL, 0LL);
  if ( result )
    return result;
  v20 = L"MBNProfile:HomeProviderName";
  if ( a4 == 2 )
    v20 = L"MBNProfileV4:HomeProviderName";
  if ( a4 >= 3 )
    v20 = L"MBNProfileV9:HomeProviderName";
  result = XcGetNodeStringValue(a1, v20, (unsigned __int16 *)a2 + 1577, 0x15uLL, 1, 0LL, 0LL);
  if ( result )
    return result;
  v21 = L"MBNProfile:ConnectionMode";
  if ( a4 == 2 )
    v21 = L"MBNProfileV4:ConnectionMode";
  if ( a4 >= 3 )
    v21 = L"MBNProfileV9:ConnectionMode";
  result = XcGetNodeEnumValue(
             a1,
             v21,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_18038ABB8,
             3u,
             (unsigned int *)a2 + 800,
             1,
             0,
             0LL);
  if ( result )
    return result;
  v22 = L"MBNProfile:Context";
  if ( a4 == 2 )
    v22 = L"MBNProfileV4:Context";
  if ( a4 >= 3 )
    v22 = L"MBNProfileV9:Context";
  result = _parseNode(
             a1,
             v22,
             1,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))_parseContextNode,
             a2,
             0,
             a4);
  if ( result )
    return result;
  v23 = L"MBNProfile:DataRoamingPartners";
  if ( a4 == 2 )
    v23 = L"MBNProfileV4:DataRoamingPartners";
  if ( a4 >= 3 )
    v23 = L"MBNProfileV9:DataRoamingPartners";
  result = _parseNode(
             a1,
             v23,
             1,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))parseDataRoamingProviderListNode,
             a2,
             0,
             a4);
  if ( result )
    return result;
  if ( a4 == 2 )
  {
    result = _parseNode(
               a1,
               L"MBNProfileV4:PurposeGroups",
               1,
               (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))parsePurposeGroupsNode,
               a2,
               0,
               2u);
    if ( result )
      return result;
LABEL_80:
    v24 = L"MBNProfile:ProfileConditionedOn";
    if ( a4 == 2 )
      v24 = L"MBNProfileV4:ProfileConditionedOn";
    if ( a4 >= 3 )
      v24 = L"MBNProfileV9:ProfileConditionedOn";
    result = _parseNode(
               a1,
               v24,
               1,
               (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))parseProfileConditionsNode,
               a2,
               0,
               a4);
    if ( result )
      return result;
    v25 = L"MBNProfile:AdminRoamControl";
    if ( a4 == 2 )
      v25 = L"MBNProfileV4:AdminRoamControl";
    if ( a4 >= 3 )
      v25 = L"MBNProfileV9:AdminRoamControl";
    result = XcGetNodeEnumValue(
               a1,
               v25,
               (const struct _XC_STRING_VALUE_MAPPING *)&off_18038ACC0,
               3u,
               (unsigned int *)a2 + 1217,
               1,
               0,
               0LL);
    if ( result )
      return result;
    v26 = L"MBNProfile:IsProvisioningProfile";
    if ( a4 == 2 )
      v26 = L"MBNProfileV4:IsProvisioningProfile";
    if ( a4 >= 3 )
      v26 = L"MBNProfileV9:IsProvisioningProfile";
    result = XcGetNodeEnumValue(
               a1,
               v26,
               (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
               4u,
               (unsigned int *)a2 + 1218,
               1,
               0,
               0LL);
    if ( result )
      return result;
    v27 = L"MBNProfile:AdminEnable";
    if ( a4 == 2 )
      v27 = L"MBNProfileV4:AdminEnable";
    if ( a4 >= 3 )
      v27 = L"MBNProfileV9:AdminEnable";
    result = XcGetNodeEnumValue(
               a1,
               v27,
               (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
               4u,
               (unsigned int *)a2 + 1219,
               1,
               1u,
               0LL);
    if ( result )
      return result;
    v28 = L"MBNProfile:MmsConfiguration";
    if ( a4 == 2 )
      v28 = L"MBNProfileV4:MmsConfiguration";
    if ( a4 >= 3 )
      v28 = L"MBNProfileV9:MmsConfiguration";
    result = _parseNode(
               a1,
               v28,
               1,
               (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))parseMmsConfigurationNode,
               a2,
               0,
               a4);
    if ( result )
      return result;
    goto LABEL_105;
  }
  if ( a4 >= 2 )
    goto LABEL_80;
LABEL_105:
  result = XcGetNodeEnumValue(
             a1,
             L"MBNProfileV2:IsPurchaseProfile",
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
             4u,
             (unsigned int *)a2 + 1124,
             1,
             0,
             0LL);
  if ( !result )
  {
    result = XcGetNodeStringValue(
               a1,
               L"MBNProfileV2:DisplayProviderName",
               (unsigned __int16 *)a2 + 2252,
               0x15uLL,
               1,
               0LL,
               0LL);
    if ( !result )
    {
      v29 = (_DWORD *)((char *)a2 + 4636);
      result = XcGetNodeEnumValue(
                 a1,
                 L"MBNProfileV3:IsAdditionalPdpContextProfile",
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
                 4u,
                 (unsigned int *)a2 + 1159,
                 1,
                 0,
                 0LL);
      if ( !result )
      {
        result = XcGetNodeEnumValue(
                   a1,
                   L"MBNProfileV3:IsTetheringProfile",
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
                   4u,
                   (unsigned int *)a2 + 1160,
                   1,
                   0,
                   0LL);
        NodeDWORDValue = result;
        if ( !result )
        {
          if ( (*v29 || *((_DWORD *)a2 + 1160) || *((_DWORD *)a2 + 1218))
            && (*((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800)) )
          {
            return 1206;
          }
          if ( a4 <= 1 )
            goto LABEL_124;
          v31 = L"MBNProfileV5:FollowInternetConnectionEnablementPolicy";
          if ( a4 > 2 )
            v31 = L"MBNProfileV9:FollowInternetConnectionEnablementPolicy";
          result = XcGetNodeEnumValue(
                     a1,
                     v31,
                     (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
                     4u,
                     (unsigned int *)a2 + 1355,
                     1,
                     0,
                     0LL);
          if ( !result )
          {
            v32 = L"MBNProfileV5:FollowInternetConnectionRoamingPolicy";
            if ( a4 > 2 )
              v32 = L"MBNProfileV9:FollowInternetConnectionRoamingPolicy";
            result = XcGetNodeEnumValue(
                       a1,
                       v32,
                       (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
                       4u,
                       (unsigned int *)a2 + 1356,
                       1,
                       0,
                       0LL);
            NodeDWORDValue = result;
            if ( !result )
            {
LABEL_124:
              if ( (*((_DWORD *)a2 + 1355) || *((_DWORD *)a2 + 1356)) && (!*v29 || a4 == 1) )
                return 1206;
              if ( a4 <= 1 )
                goto LABEL_129;
              v33 = L"MBNProfileV6:DisplayProviderNameLong";
              if ( a4 > 2 )
                v33 = L"MBNProfileV9:DisplayProviderNameLong";
              result = XcGetNodeStringValue(
                         a1,
                         v33,
                         (unsigned __int16 *)a2 + 2252,
                         0x41uLL,
                         1,
                         (const unsigned __int16 *)a2 + 2252,
                         (int *)a2 + 1125);
              NodeDWORDValue = result;
              if ( !result )
              {
LABEL_129:
                if ( a4 == 2 )
                {
                  if ( *((_DWORD *)a2 + 769) == 3 && !*((_DWORD *)a2 + 1124) )
                  {
                    NodeDWORDValue = XcGetNodeDWORDValue(
                                       a1,
                                       L"MBNProfileV8:AutoConnectOrder",
                                       (unsigned int *)a2 + 1357,
                                       0,
                                       0xFFFFFFFF,
                                       1,
                                       0xFFFFFFFF,
                                       (int *)&v37);
                    if ( !NodeDWORDValue && v37 && (unsigned int)(*((_DWORD *)a2 + 1357) - 1) > 0xFFFE )
                      return 1206;
                  }
                  return NodeDWORDValue;
                }
                if ( a4 != 3 )
                  return NodeDWORDValue;
                result = XcGetNodeDWORDValue(
                           a1,
                           L"MBNProfileV9:RulePrecedence",
                           (unsigned int *)a2 + 1357,
                           0,
                           0xFFFFFFFF,
                           0,
                           0xFFFFFFFF,
                           0LL);
                if ( !result )
                {
                  result = _parseNode(
                             a1,
                             L"MBNProfileV9:TrafficDescriptor",
                             0,
                             (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))_parseTrafficDescriptor,
                             a2,
                             0,
                             3u);
                  if ( !result )
                  {
                    result = _parseNode(
                               a1,
                               L"MBNProfileV9:RouteSelectionDescriptors",
                               0,
                               (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))_parseRouteSelectionDescriptors,
                               a2,
                               0,
                               3u);
                    if ( !result )
                    {
                      v34 = *((_DWORD *)a2 + 1358);
                      if ( *((_DWORD *)a2 + 1120) )
                      {
                        if ( v34 || *((_DWORD *)a2 + 1361) )
                          return 1206;
                      }
                      else if ( !v34 && !*((_DWORD *)a2 + 1361) )
                      {
                        return 1206;
                      }
                      return 0;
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
  return result;
}
