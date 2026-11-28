/*
 * XREFs of _generateRootNode @ 0x18023AC00
 * Callers:
 *     WwanProfileGenerateXml @ 0x18023D6E0 (WwanProfileGenerateXml.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x18023A0A4 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x18023A36C (_generateDataRoamingProviderListNode.c)
 *     _generateMmsConfigurationNode @ 0x18023A430 (_generateMmsConfigurationNode.c)
 *     _generateProfileConditionsNode @ 0x18023A6D0 (_generateProfileConditionsNode.c)
 *     _generatePurposeGroupsNode @ 0x18023AAF0 (_generatePurposeGroupsNode.c)
 *     _validateSubId @ 0x18023D604 (_validateSubId.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18023D97C (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18023DAA8 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x18023DD78 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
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
  unsigned int v14; // ecx
  bool v15; // zf
  unsigned __int16 *v16; // rbx
  _DWORD *v17; // r12
  _DWORD *v18; // rax
  int v19; // edx
  const unsigned __int16 *v20; // r15
  unsigned __int16 *v21; // rbx
  _DWORD *v22; // rax
  unsigned int v23; // ecx
  int v24; // eax
  const unsigned __int16 *v25; // r9
  const unsigned __int16 *v26; // r9
  const unsigned __int16 *v27; // r9
  const unsigned __int16 *v28; // r15
  int v29; // edx
  _DWORD *v30; // rax
  unsigned __int16 *v31; // rbx
  unsigned int v32; // ecx
  _DWORD *v33; // r8
  unsigned __int16 *v34; // rbx
  unsigned int v35; // ecx
  _DWORD *v36; // rax
  unsigned __int16 *v37; // rbx
  unsigned int v38; // ecx
  _DWORD *v39; // rax
  int v40; // edx
  unsigned __int16 *v41; // rbx
  _DWORD *v42; // rax
  unsigned int v43; // ecx
  unsigned __int16 *v44; // rbx
  unsigned int v45; // ecx
  _DWORD *v46; // rax
  unsigned __int16 *v47; // rbx
  unsigned int v48; // ecx
  _DWORD *v49; // rax
  unsigned __int16 *v50; // rbx
  unsigned int v51; // ecx
  _DWORD *v52; // rax
  unsigned __int16 *v53; // rbx
  unsigned int v54; // ecx
  _DWORD *v55; // rax
  unsigned __int16 *v56; // rbx
  unsigned int v57; // ecx
  _DWORD *v58; // rax
  unsigned __int16 *v59; // rbx
  unsigned int v60; // ecx
  _DWORD *v61; // rax
  unsigned __int16 *v62; // rbx
  unsigned int v63; // eax
  _DWORD *v64; // rcx
  unsigned __int16 *v65; // rbx
  unsigned int v66; // eax
  unsigned int v67; // ecx
  unsigned __int16 *v69; // [rsp+20h] [rbp-10h]
  struct IXMLDOMNode **v70; // [rsp+28h] [rbp-8h]
  struct IXMLDOMNode *v71; // [rsp+78h] [rbp+48h] BYREF
  unsigned __int16 *v72; // [rsp+88h] [rbp+58h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v71);
  v5 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !*(_DWORD *)(v4 + 4636) )
    v5 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v6 = L"MBNProfileExt";
  if ( !*(_DWORD *)(v4 + 4636) )
    v6 = L"MBNProfile";
  ContextNode = XcAddChildElement(a1, (struct IXMLDOMNode *)a1, v6, v5, 0LL, &v71);
  if ( ContextNode )
    goto LABEL_195;
  v8 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v9 = v71;
  if ( !*((_DWORD *)a2 + 1159) )
    v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ContextNode = XcAddChildElement(a1, v71, L"Name", v8, a2, 0LL);
  if ( ContextNode )
    goto LABEL_195;
  if ( a2[256] )
  {
    v10 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v10 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, (const unsigned __int16 *)&stru_1802E14F0, v10, a2 + 256, 0LL);
    if ( ContextNode )
      goto LABEL_195;
  }
  if ( a2[512] )
  {
    v11 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v11 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"ICONFilePath", v11, a2 + 512, 0LL);
    if ( ContextNode )
      goto LABEL_195;
  }
  v12 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v13 = 0;
  v14 = 0;
  if ( !*((_DWORD *)a2 + 1159) )
    v12 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ContextNode = 1206;
  v15 = *((_DWORD *)a2 + 768) == 0;
  v16 = 0LL;
  v17 = &unk_18029FF68;
  v72 = 0LL;
  v18 = &unk_18029FF68;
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
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v14]);
  v16 = v72;
  ContextNode = v72 ? XcAddChildElement(a1, v9, L"IsDefault", v12, v72, 0LL) : 14;
LABEL_26:
  SysFreeString((BSTR)v16);
  if ( ContextNode )
    goto LABEL_195;
  v19 = *((_DWORD *)a2 + 769);
  v20 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !*((_DWORD *)a2 + 1159) )
    v20 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ContextNode = 1206;
  v21 = 0LL;
  v22 = &unk_1803D74E8;
  v72 = 0LL;
  v23 = 0;
  while ( *v22 != v19 )
  {
    ++v23;
    v22 += 4;
    if ( v23 >= 4 )
      goto LABEL_36;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_1803D74E0)[2 * v23]);
  v21 = v72;
  ContextNode = v72 ? XcAddChildElement(a1, v9, L"ProfileCreationType", v20, v72, 0LL) : 14;
LABEL_36:
  SysFreeString((BSTR)v21);
  if ( ContextNode )
    goto LABEL_195;
  ContextNode = validateSubId(a2 + 1540);
  if ( ContextNode )
    goto LABEL_195;
  v24 = *((_DWORD *)a2 + 1159);
  if ( !v24 || a2[1540] )
  {
    v25 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !v24 )
      v25 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"SubscriberID", v25, a2 + 1540, 0LL);
    if ( ContextNode )
      goto LABEL_195;
  }
  if ( a2[1556] )
  {
    v26 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v26 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"SimIccID", v26, a2 + 1556, 0LL);
    if ( ContextNode )
      goto LABEL_195;
  }
  if ( a2[1577] )
  {
    v27 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v27 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"HomeProviderName", v27, a2 + 1577, 0LL);
    if ( ContextNode )
      goto LABEL_195;
  }
  v28 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v29 = *((_DWORD *)a2 + 800);
  v30 = &unk_1803D7528;
  if ( !*((_DWORD *)a2 + 1159) )
    v28 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ContextNode = 1206;
  v31 = 0LL;
  v72 = 0LL;
  v32 = 0;
  while ( *v30 != v29 )
  {
    ++v32;
    v30 += 4;
    if ( v32 >= 3 )
      goto LABEL_60;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_1803D7520)[2 * v32]);
  v31 = v72;
  ContextNode = v72 ? XcAddChildElement(a1, v9, L"ConnectionMode", v28, v72, 0LL) : 14;
LABEL_60:
  SysFreeString((BSTR)v31);
  if ( ContextNode )
    goto LABEL_195;
  if ( *((_DWORD *)a2 + 802) )
  {
    ContextNode = _generateContextNode(a1, v9, (struct WWAN_CONTEXT_INFO *)(a2 + 1604), *((_DWORD *)a2 + 1159));
    if ( ContextNode )
      goto LABEL_195;
  }
  v33 = (_DWORD *)*((_QWORD *)a2 + 560);
  if ( v33 && *v33 )
    ContextNode = generateDataRoamingProviderListNode(a1, (__int64)v9, v33, *((_DWORD *)a2 + 1159));
  if ( *((_DWORD *)a2 + 1159) )
  {
    ContextNode = generatePurposeGroupsNode(a1, (__int64)v9, (_DWORD *)a2 + 1160);
    if ( ContextNode )
      goto LABEL_195;
    ContextNode = generateProfileConditionsNode(a1, (__int64)v9, (int *)a2 + 1201);
    if ( ContextNode )
      goto LABEL_195;
    if ( *((_DWORD *)a2 + 1215) )
    {
      if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
        goto LABEL_193;
      ContextNode = 1206;
      v34 = 0LL;
      v35 = 0;
      v72 = 0LL;
      v36 = &unk_18029FF68;
      while ( *v36 != 1 )
      {
        ++v35;
        v36 += 4;
        if ( v35 >= 4 )
          goto LABEL_79;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v35]);
      v34 = v72;
      if ( v72 )
        ContextNode = XcAddChildElement(
                        a1,
                        v9,
                        L"IsProvisioningProfile",
                        L"http://www.microsoft.com/networking/WWAN/profile/v4",
                        v72,
                        0LL);
      else
        ContextNode = 14;
LABEL_79:
      SysFreeString((BSTR)v34);
      if ( ContextNode )
        goto LABEL_195;
    }
    if ( *((_DWORD *)a2 + 1213) )
    {
      ContextNode = XcAddChildElementDWORD(
                      a1,
                      v9,
                      L"ApnID",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      *((_DWORD *)a2 + 1213),
                      v70);
      if ( ContextNode )
        goto LABEL_195;
    }
    if ( !*((_DWORD *)a2 + 1216) )
    {
      v37 = 0LL;
      ContextNode = 1206;
      v72 = 0LL;
      v38 = 0;
      v39 = &unk_18029FF68;
      while ( *v39 )
      {
        ++v38;
        v39 += 4;
        if ( v38 >= 4 )
          goto LABEL_90;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v38]);
      v37 = v72;
      ContextNode = v72
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"AdminEnable",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v72,
                      0LL)
                  : 14;
LABEL_90:
      SysFreeString((BSTR)v37);
      if ( ContextNode )
        goto LABEL_195;
    }
    v40 = *((_DWORD *)a2 + 1214);
    if ( v40 )
    {
      v41 = 0LL;
      v42 = &unk_1803D74B0;
      v72 = 0LL;
      ContextNode = 1206;
      v43 = 0;
      while ( *v42 != v40 )
      {
        ++v43;
        v42 += 4;
        if ( v43 >= 3 )
          goto LABEL_99;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_1803D74A8)[2 * v43]);
      v41 = v72;
      ContextNode = v72
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"AdminRoamControl",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v72,
                      0LL)
                  : 14;
LABEL_99:
      SysFreeString((BSTR)v41);
      if ( ContextNode )
        goto LABEL_195;
    }
    if ( *((_DWORD *)a2 + 1217) )
    {
      v44 = 0LL;
      ContextNode = 1206;
      v72 = 0LL;
      v45 = 0;
      v46 = &unk_18029FF68;
      while ( *v46 != 1 )
      {
        ++v45;
        v46 += 4;
        if ( v45 >= 4 )
          goto LABEL_108;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v45]);
      v44 = v72;
      ContextNode = v72
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"IsExclusiveToOther",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v72,
                      0LL)
                  : 14;
LABEL_108:
      SysFreeString((BSTR)v44);
      if ( ContextNode )
        goto LABEL_195;
    }
    if ( *((_DWORD *)a2 + 1218) )
    {
      if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
        goto LABEL_193;
      v47 = 0LL;
      ContextNode = 1206;
      v72 = 0LL;
      v48 = 0;
      v49 = &unk_18029FF68;
      while ( *v49 != 1 )
      {
        ++v48;
        v49 += 4;
        if ( v48 >= 4 )
          goto LABEL_119;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v48]);
      v47 = v72;
      if ( v72 )
        ContextNode = XcAddChildElement(
                        a1,
                        v9,
                        L"IsLongStandingAdditionalPdpContextProfile",
                        L"http://www.microsoft.com/networking/WWAN/profile/v4",
                        v72,
                        0LL);
      else
        ContextNode = 14;
LABEL_119:
      SysFreeString((BSTR)v47);
      if ( ContextNode )
        goto LABEL_195;
    }
    ContextNode = generateMmsConfigurationNode(a1, (__int64)v9, (__int64)(a2 + 2448));
    if ( ContextNode )
      goto LABEL_195;
  }
  if ( *((_DWORD *)a2 + 1122) )
  {
    v50 = 0LL;
    ContextNode = 1206;
    v72 = 0LL;
    v51 = 0;
    v52 = &unk_18029FF68;
    while ( *v52 != 1 )
    {
      ++v51;
      v52 += 4;
      if ( v51 >= 4 )
        goto LABEL_129;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v51]);
    v50 = v72;
    ContextNode = v72
                ? XcAddChildElement(
                    a1,
                    v9,
                    L"IsPurchaseProfile",
                    L"http://www.microsoft.com/networking/WWAN/profile/v2",
                    v72,
                    0LL)
                : 14;
LABEL_129:
    SysFreeString((BSTR)v50);
    if ( ContextNode )
      goto LABEL_195;
  }
  if ( a2[2248] )
  {
    v69 = a2 + 2248;
    if ( *((_DWORD *)a2 + 1123) )
    {
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"DisplayProviderNameLong",
                      L"http://www.microsoft.com/networking/WWAN/profile/v6",
                      v69,
                      0LL);
      if ( ContextNode )
        goto LABEL_195;
    }
    else
    {
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"DisplayProviderName",
                      L"http://www.microsoft.com/networking/WWAN/profile/v2",
                      v69,
                      0LL);
      if ( ContextNode )
        goto LABEL_195;
    }
  }
  if ( *((_DWORD *)a2 + 1157) )
  {
    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
      goto LABEL_193;
    v53 = 0LL;
    ContextNode = 1206;
    v72 = 0LL;
    v54 = 0;
    v55 = &unk_18029FF68;
    while ( *v55 != 1 )
    {
      ++v54;
      v55 += 4;
      if ( v54 >= 4 )
        goto LABEL_145;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v54]);
    v53 = v72;
    if ( v72 )
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"IsAdditionalPdpContextProfile",
                      L"http://www.microsoft.com/networking/WWAN/profile/v3",
                      v72,
                      0LL);
    else
      ContextNode = 14;
LABEL_145:
    SysFreeString((BSTR)v53);
    if ( ContextNode )
      goto LABEL_195;
  }
  if ( *((_DWORD *)a2 + 1158) )
  {
    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
      goto LABEL_193;
    v56 = 0LL;
    ContextNode = 1206;
    v72 = 0LL;
    v57 = 0;
    v58 = &unk_18029FF68;
    while ( *v58 != 1 )
    {
      ++v57;
      v58 += 4;
      if ( v57 >= 4 )
        goto LABEL_156;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v57]);
    v56 = v72;
    if ( v72 )
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"IsTetheringProfile",
                      L"http://www.microsoft.com/networking/WWAN/profile/v3",
                      v72,
                      0LL);
    else
      ContextNode = 14;
LABEL_156:
    SysFreeString((BSTR)v56);
    if ( ContextNode )
      goto LABEL_195;
  }
  if ( *((_DWORD *)a2 + 1354) )
  {
    if ( !*((_DWORD *)a2 + 1157) || !*((_DWORD *)a2 + 1159) )
      goto LABEL_193;
    v59 = 0LL;
    ContextNode = 1206;
    v72 = 0LL;
    v60 = 0;
    v61 = &unk_18029FF68;
    while ( *v61 != 1 )
    {
      ++v60;
      v61 += 4;
      if ( v60 >= 4 )
        goto LABEL_167;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v60]);
    v59 = v72;
    if ( v72 )
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"FollowInternetConnectionEnablementPolicy",
                      L"http://www.microsoft.com/networking/WWAN/profile/v5",
                      v72,
                      0LL);
    else
      ContextNode = 14;
LABEL_167:
    SysFreeString((BSTR)v59);
    if ( ContextNode )
      goto LABEL_195;
  }
  if ( *((_DWORD *)a2 + 1355) )
  {
    if ( *((_DWORD *)a2 + 1157) && *((_DWORD *)a2 + 1159) )
    {
      v62 = 0LL;
      ContextNode = 1206;
      v72 = 0LL;
      v63 = 0;
      v64 = &unk_18029FF68;
      while ( *v64 != 1 )
      {
        ++v63;
        v64 += 4;
        if ( v63 >= 4 )
          goto LABEL_178;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v63]);
      v62 = v72;
      if ( v72 )
        ContextNode = XcAddChildElement(
                        a1,
                        v9,
                        L"FollowInternetConnectionRoamingPolicy",
                        L"http://www.microsoft.com/networking/WWAN/profile/v5",
                        v72,
                        0LL);
      else
        ContextNode = 14;
LABEL_178:
      SysFreeString((BSTR)v62);
      if ( ContextNode )
        goto LABEL_195;
      goto LABEL_179;
    }
LABEL_193:
    ContextNode = 1206;
    goto LABEL_195;
  }
LABEL_179:
  if ( !*((_DWORD *)a2 + 1356) )
    goto LABEL_198;
  ContextNode = 1206;
  if ( *((_DWORD *)a2 + 1159) )
  {
    v65 = 0LL;
    v66 = 0;
    v72 = 0LL;
    while ( *v17 != 1 )
    {
      ++v66;
      v17 += 4;
      if ( v66 >= 4 )
        goto LABEL_188;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v72, (&off_18029FF60)[2 * v66]);
    v65 = v72;
    ContextNode = v72
                ? XcAddChildElement(
                    a1,
                    v9,
                    L"IsBasedOnModemProvisionedContext",
                    L"http://www.microsoft.com/networking/WWAN/profile/v7",
                    v72,
                    0LL)
                : 14;
LABEL_188:
    SysFreeString((BSTR)v65);
    if ( !ContextNode )
    {
LABEL_198:
      if ( *((_DWORD *)a2 + 769) == 3 && !*((_DWORD *)a2 + 1122) )
      {
        v67 = *((_DWORD *)a2 + 1357);
        if ( v67 - 1 <= 0xFFFE )
        {
          if ( *((_DWORD *)a2 + 1159) )
          {
            ContextNode = XcAddChildElementDWORD(
                            a1,
                            v9,
                            L"AutoConnectOrder",
                            L"http://www.microsoft.com/networking/WWAN/profile/v8",
                            v67,
                            v70);
            goto LABEL_195;
          }
          goto LABEL_193;
        }
      }
    }
  }
LABEL_195:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v71);
  return ContextNode;
}
