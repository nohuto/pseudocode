/*
 * XREFs of _generateRootNode @ 0x18020C628
 * Callers:
 *     WwanProfileGenerateXml @ 0x18020EFB8 (WwanProfileGenerateXml.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x18020BAE4 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x18020BDA4 (_generateDataRoamingProviderListNode.c)
 *     _generateMmsConfigurationNode @ 0x18020BE68 (_generateMmsConfigurationNode.c)
 *     _generateProfileConditionsNode @ 0x18020C108 (_generateProfileConditionsNode.c)
 *     _generatePurposeGroupsNode @ 0x18020C518 (_generatePurposeGroupsNode.c)
 *     _validateSubId @ 0x18020EEDC (_validateSubId.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18020F254 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18020F380 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x18020F650 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 */

__int64 __fastcall generateRootNode(struct IXMLDOMDocument2 *a1, unsigned __int16 *a2)
{
  __int64 v4; // rdx
  const unsigned __int16 *v5; // r15
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r9
  unsigned int ContextNode; // esi
  struct IXMLDOMNode *v9; // rdi
  const unsigned __int16 *v10; // r9
  const unsigned __int16 *v11; // r9
  const unsigned __int16 *v12; // r9
  int v13; // edx
  unsigned int v14; // eax
  unsigned __int16 *v15; // rbx
  _DWORD *v16; // r13
  _DWORD *v17; // rcx
  unsigned int v18; // eax
  int v19; // edx
  const unsigned __int16 *v20; // r15
  _DWORD *v21; // rcx
  unsigned __int16 *v22; // rbx
  int v23; // eax
  const unsigned __int16 *v24; // r9
  const unsigned __int16 *v25; // r9
  const unsigned __int16 *v26; // r9
  int v27; // edx
  const unsigned __int16 *v28; // r15
  unsigned int v29; // eax
  _DWORD *v30; // rcx
  bool v31; // zf
  unsigned __int16 *v32; // rbx
  _DWORD *v33; // r8
  unsigned __int16 *v34; // rbx
  unsigned int v35; // eax
  _DWORD *v36; // rcx
  unsigned __int16 *v37; // rbx
  unsigned int v38; // eax
  _DWORD *v39; // rcx
  int v40; // edx
  unsigned __int16 *v41; // rbx
  _DWORD *v42; // rcx
  unsigned int v43; // eax
  unsigned __int16 *v44; // rbx
  unsigned int v45; // eax
  _DWORD *v46; // rcx
  unsigned __int16 *v47; // rbx
  unsigned int v48; // eax
  _DWORD *v49; // rcx
  unsigned __int16 *v50; // rbx
  unsigned int v51; // eax
  _DWORD *v52; // rcx
  const unsigned __int16 *v53; // r9
  const unsigned __int16 *v54; // r8
  unsigned __int16 *v55; // rbx
  unsigned int v56; // eax
  _DWORD *v57; // rcx
  unsigned __int16 *v58; // rbx
  unsigned int v59; // eax
  _DWORD *v60; // rcx
  unsigned __int16 *v61; // rbx
  unsigned int v62; // eax
  _DWORD *v63; // rcx
  unsigned __int16 *v64; // rbx
  unsigned int v65; // eax
  _DWORD *v66; // rcx
  unsigned __int16 *v67; // rbx
  unsigned int v68; // eax
  unsigned int v69; // ecx
  struct IXMLDOMNode **v71; // [rsp+28h] [rbp-8h]
  struct IXMLDOMNode *v72; // [rsp+78h] [rbp+48h] BYREF
  unsigned __int16 *v73; // [rsp+88h] [rbp+58h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v72);
  v5 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v6 = L"MBNProfileExt";
  v7 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !*(_DWORD *)(v4 + 4636) )
  {
    v6 = L"MBNProfile";
    v7 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  }
  ContextNode = XcAddChildElement(a1, (struct IXMLDOMNode *)a1, v6, v7, 0LL, &v72);
  if ( ContextNode )
    goto LABEL_193;
  v9 = v72;
  v10 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !*((_DWORD *)a2 + 1159) )
    v10 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ContextNode = XcAddChildElement(a1, v72, L"Name", v10, a2, 0LL);
  if ( ContextNode )
    goto LABEL_193;
  if ( a2[256] )
  {
    v11 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v11 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, (const unsigned __int16 *)&stru_1802910E0, v11, a2 + 256, 0LL);
    if ( ContextNode )
      goto LABEL_193;
  }
  if ( a2[512] )
  {
    v12 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v12 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"ICONFilePath", v12, a2 + 512, 0LL);
    if ( ContextNode )
      goto LABEL_193;
  }
  v13 = 0;
  v14 = 0;
  ContextNode = 1206;
  if ( !*((_DWORD *)a2 + 1159) )
    v5 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v15 = 0LL;
  v16 = &unk_180255E58;
  LOBYTE(v13) = *((_DWORD *)a2 + 768) != 0;
  v73 = 0LL;
  v17 = &unk_180255E58;
  while ( *v17 != v13 )
  {
    ++v14;
    v17 += 4;
    if ( v14 >= 4 )
      goto LABEL_24;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v14]);
  v15 = v73;
  ContextNode = v73 ? XcAddChildElement(a1, v9, L"IsDefault", v5, v73, 0LL) : 14;
LABEL_24:
  SysFreeString((BSTR)v15);
  v18 = 0;
  if ( ContextNode )
    goto LABEL_193;
  v19 = *((_DWORD *)a2 + 769);
  v20 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !*((_DWORD *)a2 + 1159) )
    v20 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v73 = 0LL;
  v21 = &unk_18035CB58;
  v22 = 0LL;
  ContextNode = 1206;
  while ( *v21 != v19 )
  {
    ++v18;
    v21 += 4;
    if ( v18 >= 4 )
      goto LABEL_34;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18035CB50)[2 * v18]);
  v22 = v73;
  ContextNode = v73 ? XcAddChildElement(a1, v9, L"ProfileCreationType", v20, v73, 0LL) : 14;
LABEL_34:
  SysFreeString((BSTR)v22);
  if ( ContextNode )
    goto LABEL_193;
  ContextNode = validateSubId(a2 + 1540);
  if ( ContextNode )
    goto LABEL_193;
  v23 = *((_DWORD *)a2 + 1159);
  if ( !v23 || a2[1540] )
  {
    v24 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !v23 )
      v24 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"SubscriberID", v24, a2 + 1540, 0LL);
    if ( ContextNode )
      goto LABEL_193;
  }
  if ( a2[1556] )
  {
    v25 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v25 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"SimIccID", v25, a2 + 1556, 0LL);
    if ( ContextNode )
      goto LABEL_193;
  }
  if ( a2[1577] )
  {
    v26 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v26 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"HomeProviderName", v26, a2 + 1577, 0LL);
    if ( ContextNode )
      goto LABEL_193;
  }
  v27 = *((_DWORD *)a2 + 800);
  v28 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v29 = 0;
  v30 = &unk_18035CB98;
  v31 = *((_DWORD *)a2 + 1159) == 0;
  ContextNode = 1206;
  v73 = 0LL;
  if ( v31 )
    v28 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v32 = 0LL;
  while ( *v30 != v27 )
  {
    ++v29;
    v30 += 4;
    if ( v29 >= 3 )
      goto LABEL_58;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18035CB90)[2 * v29]);
  v32 = v73;
  ContextNode = v73 ? XcAddChildElement(a1, v9, L"ConnectionMode", v28, v73, 0LL) : 14;
LABEL_58:
  SysFreeString((BSTR)v32);
  if ( ContextNode )
    goto LABEL_193;
  if ( *((_DWORD *)a2 + 802) )
  {
    ContextNode = _generateContextNode(a1, v9, (struct WWAN_CONTEXT_INFO *)(a2 + 1604), *((_DWORD *)a2 + 1159));
    if ( ContextNode )
      goto LABEL_193;
  }
  v33 = (_DWORD *)*((_QWORD *)a2 + 560);
  if ( v33 && *v33 )
    ContextNode = generateDataRoamingProviderListNode(a1, (__int64)v9, v33, *((_DWORD *)a2 + 1159));
  if ( *((_DWORD *)a2 + 1159) )
  {
    ContextNode = generatePurposeGroupsNode(a1, (__int64)v9, (_DWORD *)a2 + 1160);
    if ( ContextNode )
      goto LABEL_193;
    ContextNode = generateProfileConditionsNode(a1, (__int64)v9, (int *)a2 + 1201);
    if ( ContextNode )
      goto LABEL_193;
    if ( *((_DWORD *)a2 + 1215) )
    {
      if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
        goto LABEL_191;
      v34 = 0LL;
      ContextNode = 1206;
      v73 = 0LL;
      v35 = 0;
      v36 = &unk_180255E58;
      while ( *v36 != 1 )
      {
        ++v35;
        v36 += 4;
        if ( v35 >= 4 )
          goto LABEL_77;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v35]);
      v34 = v73;
      if ( v73 )
        ContextNode = XcAddChildElement(
                        a1,
                        v9,
                        L"IsProvisioningProfile",
                        L"http://www.microsoft.com/networking/WWAN/profile/v4",
                        v73,
                        0LL);
      else
        ContextNode = 14;
LABEL_77:
      SysFreeString((BSTR)v34);
      if ( ContextNode )
        goto LABEL_193;
    }
    if ( *((_DWORD *)a2 + 1213) )
    {
      ContextNode = XcAddChildElementDWORD(
                      a1,
                      v9,
                      L"ApnID",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      *((_DWORD *)a2 + 1213),
                      v71);
      if ( ContextNode )
        goto LABEL_193;
    }
    if ( !*((_DWORD *)a2 + 1216) )
    {
      v37 = 0LL;
      ContextNode = 1206;
      v73 = 0LL;
      v38 = 0;
      v39 = &unk_180255E58;
      while ( *v39 )
      {
        ++v38;
        v39 += 4;
        if ( v38 >= 4 )
          goto LABEL_88;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v38]);
      v37 = v73;
      ContextNode = v73
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"AdminEnable",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v73,
                      0LL)
                  : 14;
LABEL_88:
      SysFreeString((BSTR)v37);
      if ( ContextNode )
        goto LABEL_193;
    }
    v40 = *((_DWORD *)a2 + 1214);
    if ( v40 )
    {
      v41 = 0LL;
      v42 = &unk_18035CBC8;
      v73 = 0LL;
      ContextNode = 1206;
      v43 = 0;
      while ( *v42 != v40 )
      {
        ++v43;
        v42 += 4;
        if ( v43 >= 3 )
          goto LABEL_97;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18035CBC0)[2 * v43]);
      v41 = v73;
      ContextNode = v73
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"AdminRoamControl",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v73,
                      0LL)
                  : 14;
LABEL_97:
      SysFreeString((BSTR)v41);
      if ( ContextNode )
        goto LABEL_193;
    }
    if ( *((_DWORD *)a2 + 1217) )
    {
      v44 = 0LL;
      ContextNode = 1206;
      v73 = 0LL;
      v45 = 0;
      v46 = &unk_180255E58;
      while ( *v46 != 1 )
      {
        ++v45;
        v46 += 4;
        if ( v45 >= 4 )
          goto LABEL_106;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v45]);
      v44 = v73;
      ContextNode = v73
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"IsExclusiveToOther",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v73,
                      0LL)
                  : 14;
LABEL_106:
      SysFreeString((BSTR)v44);
      if ( ContextNode )
        goto LABEL_193;
    }
    if ( *((_DWORD *)a2 + 1218) )
    {
      if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
        goto LABEL_191;
      v47 = 0LL;
      ContextNode = 1206;
      v73 = 0LL;
      v48 = 0;
      v49 = &unk_180255E58;
      while ( *v49 != 1 )
      {
        ++v48;
        v49 += 4;
        if ( v48 >= 4 )
          goto LABEL_117;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v48]);
      v47 = v73;
      if ( v73 )
        ContextNode = XcAddChildElement(
                        a1,
                        v9,
                        L"IsLongStandingAdditionalPdpContextProfile",
                        L"http://www.microsoft.com/networking/WWAN/profile/v4",
                        v73,
                        0LL);
      else
        ContextNode = 14;
LABEL_117:
      SysFreeString((BSTR)v47);
      if ( ContextNode )
        goto LABEL_193;
    }
    ContextNode = generateMmsConfigurationNode(a1, (__int64)v9, (__int64)(a2 + 2448));
    if ( ContextNode )
      goto LABEL_193;
  }
  if ( *((_DWORD *)a2 + 1122) )
  {
    v50 = 0LL;
    ContextNode = 1206;
    v73 = 0LL;
    v51 = 0;
    v52 = &unk_180255E58;
    while ( *v52 != 1 )
    {
      ++v51;
      v52 += 4;
      if ( v51 >= 4 )
        goto LABEL_127;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v51]);
    v50 = v73;
    ContextNode = v73
                ? XcAddChildElement(
                    a1,
                    v9,
                    L"IsPurchaseProfile",
                    L"http://www.microsoft.com/networking/WWAN/profile/v2",
                    v73,
                    0LL)
                : 14;
LABEL_127:
    SysFreeString((BSTR)v50);
    if ( ContextNode )
      goto LABEL_193;
  }
  if ( a2[2248] )
  {
    if ( *((_DWORD *)a2 + 1123) )
    {
      v53 = L"http://www.microsoft.com/networking/WWAN/profile/v6";
      v54 = L"DisplayProviderNameLong";
    }
    else
    {
      v53 = L"http://www.microsoft.com/networking/WWAN/profile/v2";
      v54 = L"DisplayProviderName";
    }
    ContextNode = XcAddChildElement(a1, v9, v54, v53, a2 + 2248, 0LL);
    if ( ContextNode )
      goto LABEL_193;
  }
  if ( *((_DWORD *)a2 + 1157) )
  {
    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
      goto LABEL_191;
    v55 = 0LL;
    ContextNode = 1206;
    v73 = 0LL;
    v56 = 0;
    v57 = &unk_180255E58;
    while ( *v57 != 1 )
    {
      ++v56;
      v57 += 4;
      if ( v56 >= 4 )
        goto LABEL_143;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v56]);
    v55 = v73;
    if ( v73 )
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"IsAdditionalPdpContextProfile",
                      L"http://www.microsoft.com/networking/WWAN/profile/v3",
                      v73,
                      0LL);
    else
      ContextNode = 14;
LABEL_143:
    SysFreeString((BSTR)v55);
    if ( ContextNode )
      goto LABEL_193;
  }
  if ( *((_DWORD *)a2 + 1158) )
  {
    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
      goto LABEL_191;
    v58 = 0LL;
    ContextNode = 1206;
    v73 = 0LL;
    v59 = 0;
    v60 = &unk_180255E58;
    while ( *v60 != 1 )
    {
      ++v59;
      v60 += 4;
      if ( v59 >= 4 )
        goto LABEL_154;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v59]);
    v58 = v73;
    if ( v73 )
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"IsTetheringProfile",
                      L"http://www.microsoft.com/networking/WWAN/profile/v3",
                      v73,
                      0LL);
    else
      ContextNode = 14;
LABEL_154:
    SysFreeString((BSTR)v58);
    if ( ContextNode )
      goto LABEL_193;
  }
  if ( *((_DWORD *)a2 + 1354) )
  {
    if ( !*((_DWORD *)a2 + 1157) || !*((_DWORD *)a2 + 1159) )
      goto LABEL_191;
    v61 = 0LL;
    ContextNode = 1206;
    v73 = 0LL;
    v62 = 0;
    v63 = &unk_180255E58;
    while ( *v63 != 1 )
    {
      ++v62;
      v63 += 4;
      if ( v62 >= 4 )
        goto LABEL_165;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v62]);
    v61 = v73;
    if ( v73 )
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"FollowInternetConnectionEnablementPolicy",
                      L"http://www.microsoft.com/networking/WWAN/profile/v5",
                      v73,
                      0LL);
    else
      ContextNode = 14;
LABEL_165:
    SysFreeString((BSTR)v61);
    if ( ContextNode )
      goto LABEL_193;
  }
  if ( *((_DWORD *)a2 + 1355) )
  {
    if ( *((_DWORD *)a2 + 1157) && *((_DWORD *)a2 + 1159) )
    {
      v64 = 0LL;
      ContextNode = 1206;
      v73 = 0LL;
      v65 = 0;
      v66 = &unk_180255E58;
      while ( *v66 != 1 )
      {
        ++v65;
        v66 += 4;
        if ( v65 >= 4 )
          goto LABEL_176;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v65]);
      v64 = v73;
      if ( v73 )
        ContextNode = XcAddChildElement(
                        a1,
                        v9,
                        L"FollowInternetConnectionRoamingPolicy",
                        L"http://www.microsoft.com/networking/WWAN/profile/v5",
                        v73,
                        0LL);
      else
        ContextNode = 14;
LABEL_176:
      SysFreeString((BSTR)v64);
      if ( ContextNode )
        goto LABEL_193;
      goto LABEL_177;
    }
LABEL_191:
    ContextNode = 1206;
    goto LABEL_193;
  }
LABEL_177:
  if ( !*((_DWORD *)a2 + 1356) )
    goto LABEL_196;
  ContextNode = 1206;
  if ( *((_DWORD *)a2 + 1159) )
  {
    v67 = 0LL;
    v68 = 0;
    v73 = 0LL;
    while ( *v16 != 1 )
    {
      ++v68;
      v16 += 4;
      if ( v68 >= 4 )
        goto LABEL_186;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180255E50)[2 * v68]);
    v67 = v73;
    ContextNode = v73
                ? XcAddChildElement(
                    a1,
                    v9,
                    L"IsBasedOnModemProvisionedContext",
                    L"http://www.microsoft.com/networking/WWAN/profile/v7",
                    v73,
                    0LL)
                : 14;
LABEL_186:
    SysFreeString((BSTR)v67);
    if ( !ContextNode )
    {
LABEL_196:
      if ( *((_DWORD *)a2 + 769) == 3 && !*((_DWORD *)a2 + 1122) )
      {
        v69 = *((_DWORD *)a2 + 1357);
        if ( v69 - 1 <= 0xFFFE )
        {
          if ( *((_DWORD *)a2 + 1159) )
          {
            ContextNode = XcAddChildElementDWORD(
                            a1,
                            v9,
                            L"AutoConnectOrder",
                            L"http://www.microsoft.com/networking/WWAN/profile/v8",
                            v69,
                            v71);
            goto LABEL_193;
          }
          goto LABEL_191;
        }
      }
    }
  }
LABEL_193:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v72);
  return ContextNode;
}
