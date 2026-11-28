/*
 * XREFs of _generateRootNode @ 0x18023AE8C
 * Callers:
 *     WwanProfileGenerateXml @ 0x18023DA88 (WwanProfileGenerateXml.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802311A8 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x18023A3D0 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x18023A680 (_generateDataRoamingProviderListNode.c)
 *     _generateMmsConfigurationNode @ 0x18023A73C (_generateMmsConfigurationNode.c)
 *     _generateProfileConditionsNode @ 0x18023A98C (_generateProfileConditionsNode.c)
 *     _generatePurposeGroupsNode @ 0x18023AD88 (_generatePurposeGroupsNode.c)
 *     _validateSubId @ 0x18023D9CC (_validateSubId.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18023DD10 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18023DDC0 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x18023E070 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 */

__int64 __fastcall generateRootNode(struct IXMLDOMDocument2 *a1, unsigned __int16 *a2)
{
  __int64 v4; // rdx
  const unsigned __int16 *v5; // r9
  const unsigned __int16 *v6; // r8
  unsigned int ContextNode; // esi
  const unsigned __int16 *v8; // r9
  struct IXMLDOMNode *v9; // rdi
  const unsigned __int16 *v10; // r9
  const unsigned __int16 *v11; // r9
  const unsigned __int16 *v12; // r15
  int v13; // edx
  unsigned int v14; // eax
  bool v15; // zf
  unsigned __int16 *v16; // rbx
  _DWORD *v17; // r13
  _DWORD *v18; // rcx
  int v19; // edx
  const unsigned __int16 *v20; // r15
  _DWORD *v21; // rcx
  unsigned __int16 *v22; // rbx
  unsigned int v23; // eax
  int v24; // eax
  const unsigned __int16 *v25; // r9
  const unsigned __int16 *v26; // r9
  const unsigned __int16 *v27; // r9
  const unsigned __int16 *v28; // r15
  int v29; // edx
  _DWORD *v30; // rcx
  unsigned __int16 *v31; // rbx
  unsigned int v32; // eax
  _DWORD *v33; // r8
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // r9
  unsigned __int16 *v36; // rbx
  unsigned int v37; // eax
  _DWORD *v38; // rcx
  unsigned __int16 *v39; // rbx
  unsigned int v40; // eax
  _DWORD *v41; // rcx
  int v42; // edx
  unsigned __int16 *v43; // rbx
  _DWORD *v44; // rcx
  unsigned int v45; // eax
  unsigned __int16 *v46; // rbx
  unsigned int v47; // eax
  _DWORD *v48; // rcx
  unsigned __int16 *v49; // rbx
  unsigned int v50; // eax
  _DWORD *v51; // rcx
  unsigned __int16 *v52; // rbx
  unsigned int v53; // eax
  _DWORD *v54; // rcx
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
  unsigned __int16 *v70; // [rsp+20h] [rbp-10h]
  struct IXMLDOMNode **v71; // [rsp+28h] [rbp-8h]
  struct IXMLDOMNode *v72; // [rsp+78h] [rbp+48h] BYREF
  unsigned __int16 *v73; // [rsp+88h] [rbp+58h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v72);
  v5 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !*(_DWORD *)(v4 + 4636) )
    v5 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v6 = L"MBNProfileExt";
  if ( !*(_DWORD *)(v4 + 4636) )
    v6 = L"MBNProfile";
  ContextNode = XcAddChildElement(a1, (struct IXMLDOMNode *)a1, v6, v5, 0LL, &v72);
  if ( ContextNode )
    goto LABEL_190;
  v8 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v9 = v72;
  if ( !*((_DWORD *)a2 + 1159) )
    v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ContextNode = XcAddChildElement(a1, v72, L"Name", v8, a2, 0LL);
  if ( ContextNode )
    goto LABEL_190;
  if ( a2[256] )
  {
    v10 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v10 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, (const unsigned __int16 *)&stru_1802E5090, v10, a2 + 256, 0LL);
    if ( ContextNode )
      goto LABEL_190;
  }
  if ( a2[512] )
  {
    v11 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v11 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"ICONFilePath", v11, a2 + 512, 0LL);
    if ( ContextNode )
      goto LABEL_190;
  }
  v12 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v13 = 0;
  v14 = 0;
  if ( !*((_DWORD *)a2 + 1159) )
    v12 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ContextNode = 1206;
  v15 = *((_DWORD *)a2 + 768) == 0;
  v16 = 0LL;
  v17 = &unk_18029C6D8;
  v73 = 0LL;
  v18 = &unk_18029C6D8;
  while ( 1 )
  {
    LOBYTE(v13) = !v15;
    if ( *v18 == v13 )
      break;
    ++v14;
    v18 += 4;
    if ( v14 >= 4 )
      goto LABEL_26;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v14]);
  v16 = v73;
  ContextNode = v73 ? XcAddChildElement(a1, v9, L"IsDefault", v12, v73, 0LL) : 14;
LABEL_26:
  SysFreeString((BSTR)v16);
  if ( ContextNode )
    goto LABEL_190;
  v19 = *((_DWORD *)a2 + 769);
  v20 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !*((_DWORD *)a2 + 1159) )
    v20 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v21 = &unk_180461678;
  v22 = 0LL;
  ContextNode = 1206;
  v73 = 0LL;
  v23 = 0;
  while ( *v21 != v19 )
  {
    ++v23;
    v21 += 4;
    if ( v23 >= 4 )
      goto LABEL_36;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180461670)[2 * v23]);
  v22 = v73;
  ContextNode = v73 ? XcAddChildElement(a1, v9, L"ProfileCreationType", v20, v73, 0LL) : 14;
LABEL_36:
  SysFreeString((BSTR)v22);
  if ( ContextNode )
    goto LABEL_190;
  ContextNode = validateSubId(a2 + 1540);
  if ( ContextNode )
    goto LABEL_190;
  v24 = *((_DWORD *)a2 + 1159);
  if ( !v24 || a2[1540] )
  {
    v25 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !v24 )
      v25 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"SubscriberID", v25, a2 + 1540, 0LL);
    if ( ContextNode )
      goto LABEL_190;
  }
  if ( a2[1556] )
  {
    v26 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v26 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"SimIccID", v26, a2 + 1556, 0LL);
    if ( ContextNode )
      goto LABEL_190;
  }
  if ( a2[1577] )
  {
    v27 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v27 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"HomeProviderName", v27, a2 + 1577, 0LL);
    if ( ContextNode )
      goto LABEL_190;
  }
  v28 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v29 = *((_DWORD *)a2 + 800);
  v30 = &unk_180461758;
  if ( !*((_DWORD *)a2 + 1159) )
    v28 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ContextNode = 1206;
  v31 = 0LL;
  v73 = 0LL;
  v32 = 0;
  while ( *v30 != v29 )
  {
    ++v32;
    v30 += 4;
    if ( v32 >= 3 )
      goto LABEL_60;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180461750)[2 * v32]);
  v31 = v73;
  ContextNode = v73 ? XcAddChildElement(a1, v9, L"ConnectionMode", v28, v73, 0LL) : 14;
LABEL_60:
  SysFreeString((BSTR)v31);
  if ( ContextNode )
    goto LABEL_190;
  if ( *((_DWORD *)a2 + 802) )
  {
    ContextNode = _generateContextNode(a1, v9, (struct WWAN_CONTEXT_INFO *)(a2 + 1604), *((_DWORD *)a2 + 1159));
    if ( ContextNode )
      goto LABEL_190;
  }
  v33 = (_DWORD *)*((_QWORD *)a2 + 560);
  if ( v33 && *v33 )
    ContextNode = generateDataRoamingProviderListNode(a1, (__int64)v9, v33, *((_DWORD *)a2 + 1159));
  if ( *((_DWORD *)a2 + 1159) )
  {
    ContextNode = generatePurposeGroupsNode(a1, (__int64)v9, (_DWORD *)a2 + 1160);
    if ( ContextNode )
      goto LABEL_190;
    ContextNode = generateProfileConditionsNode(a1, (__int64)v9, (int *)a2 + 1201);
    if ( ContextNode )
      goto LABEL_190;
    if ( *((_DWORD *)a2 + 1215) )
    {
      if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
        goto LABEL_185;
      ContextNode = 1206;
      v36 = 0LL;
      v37 = 0;
      v73 = 0LL;
      v38 = &unk_18029C6D8;
      while ( *v38 != 1 )
      {
        ++v37;
        v38 += 4;
        if ( v37 >= 4 )
          goto LABEL_79;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v37]);
      v36 = v73;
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
LABEL_79:
      SysFreeString((BSTR)v36);
      if ( ContextNode )
        goto LABEL_190;
    }
    if ( *((_DWORD *)a2 + 1213) )
    {
      ContextNode = XcAddChildElementDWORD(a1, v9, v34, v35, *((_DWORD *)a2 + 1213), v71);
      if ( ContextNode )
        goto LABEL_190;
    }
    if ( !*((_DWORD *)a2 + 1216) )
    {
      v39 = 0LL;
      ContextNode = 1206;
      v73 = 0LL;
      v40 = 0;
      v41 = &unk_18029C6D8;
      while ( *v41 )
      {
        ++v40;
        v41 += 4;
        if ( v40 >= 4 )
          goto LABEL_90;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v40]);
      v39 = v73;
      ContextNode = v73
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"AdminEnable",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v73,
                      0LL)
                  : 14;
LABEL_90:
      SysFreeString((BSTR)v39);
      if ( ContextNode )
        goto LABEL_190;
    }
    v42 = *((_DWORD *)a2 + 1214);
    if ( v42 )
    {
      v43 = 0LL;
      v44 = &unk_180461828;
      v73 = 0LL;
      ContextNode = 1206;
      v45 = 0;
      while ( *v44 != v42 )
      {
        ++v45;
        v44 += 4;
        if ( v45 >= 3 )
          goto LABEL_99;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_180461820)[2 * v45]);
      v43 = v73;
      ContextNode = v73
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"AdminRoamControl",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v73,
                      0LL)
                  : 14;
LABEL_99:
      SysFreeString((BSTR)v43);
      if ( ContextNode )
        goto LABEL_190;
    }
    if ( *((_DWORD *)a2 + 1217) )
    {
      v46 = 0LL;
      ContextNode = 1206;
      v73 = 0LL;
      v47 = 0;
      v48 = &unk_18029C6D8;
      while ( *v48 != 1 )
      {
        ++v47;
        v48 += 4;
        if ( v47 >= 4 )
          goto LABEL_108;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v47]);
      v46 = v73;
      ContextNode = v73
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"IsExclusiveToOther",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v73,
                      0LL)
                  : 14;
LABEL_108:
      SysFreeString((BSTR)v46);
      if ( ContextNode )
        goto LABEL_190;
    }
    if ( *((_DWORD *)a2 + 1218) )
    {
      if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
        goto LABEL_185;
      v49 = 0LL;
      ContextNode = 1206;
      v73 = 0LL;
      v50 = 0;
      v51 = &unk_18029C6D8;
      while ( *v51 != 1 )
      {
        ++v50;
        v51 += 4;
        if ( v50 >= 4 )
          goto LABEL_119;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v50]);
      v49 = v73;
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
LABEL_119:
      SysFreeString((BSTR)v49);
      if ( ContextNode )
        goto LABEL_190;
    }
    ContextNode = generateMmsConfigurationNode(a1, (__int64)v9, (__int64)(a2 + 2448));
    if ( ContextNode )
      goto LABEL_190;
  }
  if ( *((_DWORD *)a2 + 1122) )
  {
    v52 = 0LL;
    ContextNode = 1206;
    v73 = 0LL;
    v53 = 0;
    v54 = &unk_18029C6D8;
    while ( *v54 != 1 )
    {
      ++v53;
      v54 += 4;
      if ( v53 >= 4 )
        goto LABEL_129;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v53]);
    v52 = v73;
    ContextNode = v73
                ? XcAddChildElement(
                    a1,
                    v9,
                    L"IsPurchaseProfile",
                    L"http://www.microsoft.com/networking/WWAN/profile/v2",
                    v73,
                    0LL)
                : 14;
LABEL_129:
    SysFreeString((BSTR)v52);
    if ( ContextNode )
      goto LABEL_190;
  }
  if ( a2[2248] )
  {
    v70 = a2 + 2248;
    if ( *((_DWORD *)a2 + 1123) )
    {
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"DisplayProviderNameLong",
                      L"http://www.microsoft.com/networking/WWAN/profile/v6",
                      v70,
                      0LL);
      if ( ContextNode )
        goto LABEL_190;
    }
    else
    {
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"DisplayProviderName",
                      L"http://www.microsoft.com/networking/WWAN/profile/v2",
                      v70,
                      0LL);
      if ( ContextNode )
        goto LABEL_190;
    }
  }
  if ( *((_DWORD *)a2 + 1157) )
  {
    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
      goto LABEL_185;
    v55 = 0LL;
    ContextNode = 1206;
    v73 = 0LL;
    v56 = 0;
    v57 = &unk_18029C6D8;
    while ( *v57 != 1 )
    {
      ++v56;
      v57 += 4;
      if ( v56 >= 4 )
        goto LABEL_145;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v56]);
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
LABEL_145:
    SysFreeString((BSTR)v55);
    if ( ContextNode )
      goto LABEL_190;
  }
  if ( *((_DWORD *)a2 + 1158) )
  {
    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
      goto LABEL_185;
    v58 = 0LL;
    ContextNode = 1206;
    v73 = 0LL;
    v59 = 0;
    v60 = &unk_18029C6D8;
    while ( *v60 != 1 )
    {
      ++v59;
      v60 += 4;
      if ( v59 >= 4 )
        goto LABEL_156;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v59]);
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
LABEL_156:
    SysFreeString((BSTR)v58);
    if ( ContextNode )
      goto LABEL_190;
  }
  if ( *((_DWORD *)a2 + 1354) )
  {
    if ( !*((_DWORD *)a2 + 1157) || !*((_DWORD *)a2 + 1159) )
      goto LABEL_185;
    v61 = 0LL;
    ContextNode = 1206;
    v73 = 0LL;
    v62 = 0;
    v63 = &unk_18029C6D8;
    while ( *v63 != 1 )
    {
      ++v62;
      v63 += 4;
      if ( v62 >= 4 )
        goto LABEL_167;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v62]);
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
LABEL_167:
    SysFreeString((BSTR)v61);
    if ( ContextNode )
      goto LABEL_190;
  }
  if ( !*((_DWORD *)a2 + 1355) )
  {
LABEL_179:
    if ( *((_DWORD *)a2 + 1356) )
    {
      ContextNode = 1206;
      if ( *((_DWORD *)a2 + 1159) )
      {
        v67 = 0LL;
        v68 = 0;
        v73 = 0LL;
        while ( *v17 != 1 )
        {
          ++v68;
          v17 += 4;
          if ( v68 >= 4 )
            goto LABEL_189;
        }
        AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v68]);
        v67 = v73;
        if ( v73 )
          ContextNode = XcAddChildElement(
                          a1,
                          v9,
                          L"IsBasedOnModemProvisionedContext",
                          L"http://www.microsoft.com/networking/WWAN/profile/v7",
                          v73,
                          0LL);
        else
          ContextNode = 14;
LABEL_189:
        SysFreeString((BSTR)v67);
      }
    }
    goto LABEL_190;
  }
  if ( !*((_DWORD *)a2 + 1157) || !*((_DWORD *)a2 + 1159) )
  {
LABEL_185:
    ContextNode = 1206;
    goto LABEL_190;
  }
  v64 = 0LL;
  ContextNode = 1206;
  v73 = 0LL;
  v65 = 0;
  v66 = &unk_18029C6D8;
  while ( *v66 != 1 )
  {
    ++v65;
    v66 += 4;
    if ( v65 >= 4 )
      goto LABEL_178;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v73, (&off_18029C6D0)[2 * v65]);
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
LABEL_178:
  SysFreeString((BSTR)v64);
  if ( !ContextNode )
    goto LABEL_179;
LABEL_190:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v72);
  return ContextNode;
}
