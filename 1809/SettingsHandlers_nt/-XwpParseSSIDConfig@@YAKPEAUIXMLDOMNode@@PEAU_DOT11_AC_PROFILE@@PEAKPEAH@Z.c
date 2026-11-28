/*
 * XREFs of ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802411C4
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x18023FD3C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023E5E8 (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18023E9D4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18023EF64 (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?VariableListSize@@YAK_K00PEA_K@Z @ 0x18023F330 (-VariableListSize@@YAK_K00PEA_K@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F3AC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F424 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1802416C8 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 */

__int64 __fastcall XwpParseSSIDConfig(
        struct IXMLDOMNode *a1,
        struct _DOT11_AC_PROFILE *a2,
        struct IXMLDOMNode *a3,
        int *a4)
{
  int v4; // r14d
  int v5; // r13d
  int *v6; // rsi
  unsigned __int8 *v7; // r12
  unsigned int v8; // r15d
  struct IXMLDOMNode *v9; // r9
  unsigned int FirstNode; // eax
  unsigned int Nodes; // ebx
  int v12; // edi
  int v13; // eax
  int v14; // ecx
  __int64 i; // rcx
  unsigned __int64 v16; // r8
  unsigned int NodeHexBinaryValue; // eax
  int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // r13d
  _WORD *v21; // rax
  _DWORD *v22; // rdi
  struct IXMLDOMNodeList *v23; // rcx
  struct IXMLDOMNode *v24; // r13
  int v25; // edi
  int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // r13d
  unsigned int v29; // ebx
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned __int64 v32; // r8
  int v33; // r15d
  int *v34; // rax
  struct IXMLDOMNodeList *v35; // rcx
  unsigned int v36; // eax
  struct IXMLDOMNode *v37; // rbx
  unsigned int NodeTypedValue; // eax
  int v39; // r15d
  LPCWSTR *v40; // r13
  unsigned int v41; // r15d
  int v43; // [rsp+40h] [rbp-49h] BYREF
  void *lpMem; // [rsp+48h] [rbp-41h] BYREF
  struct IXMLDOMNode *v45; // [rsp+50h] [rbp-39h] BYREF
  IXMLDOMNode v46; // [rsp+58h] [rbp-31h] BYREF
  int v47; // [rsp+60h] [rbp-29h]
  int v48[2]; // [rsp+68h] [rbp-21h] BYREF
  SIZE_T dwBytes; // [rsp+70h] [rbp-19h] BYREF
  struct IXMLDOMNodeList *v50; // [rsp+78h] [rbp-11h] BYREF
  struct IXMLDOMNodeList *v51; // [rsp+80h] [rbp-9h] BYREF
  struct IXMLDOMNodeList *v52; // [rsp+88h] [rbp-1h] BYREF
  struct IXMLDOMNode *v53; // [rsp+90h] [rbp+7h] BYREF
  VARIANTARG pvarg; // [rsp+98h] [rbp+Fh] BYREF
  int *v57; // [rsp+108h] [rbp+7Fh] BYREF

  v57 = a4;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v45);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v52);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v51);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v53);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v50);
  v4 = 0;
  LODWORD(v46.__vftable) = 1;
  v47 = 0;
  lpMem = 0LL;
  LODWORD(v57) = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  FirstNode = XcGetFirstNode(v9, (const OLECHAR *)L"WLANProfile:SSIDConfig", &v45);
  Nodes = FirstNode;
  if ( FirstNode == 1168 )
  {
    Nodes = 1206;
    goto LABEL_63;
  }
  if ( !FirstNode )
  {
    Nodes = XcGetNodes(v45, L"WLANProfile:SSID", &v52, (int *)&v46.__vftable + 1);
    if ( !Nodes )
    {
      v12 = HIDWORD(v46.__vftable);
      if ( SHIDWORD(v46.__vftable) < 1 )
      {
        Nodes = 1206;
        goto LABEL_63;
      }
      v13 = XcGetNodes(v45, L"WLANProfileV2:SSID", &v51, &v43);
      v14 = v43;
      if ( v13 )
        v14 = 0;
      v43 = v14;
      if ( !(unsigned int)XcGetFirstNode(v45, (const OLECHAR *)L"WLANProfileV2:SSIDBinaryList", &v53) )
      {
        NodeHexBinaryValue = XcGetNodeHexBinaryValue(
                               v45,
                               L"WLANProfileV2:SSIDBinaryList",
                               (unsigned __int8 **)&lpMem,
                               (unsigned int *)&v57);
        v7 = (unsigned __int8 *)lpMem;
        Nodes = NodeHexBinaryValue;
        if ( NodeHexBinaryValue )
          goto LABEL_61;
        v8 = (unsigned int)v57;
        for ( i = 0LL; (unsigned int)i < (unsigned int)v57; v47 = v5 )
        {
          v18 = *((unsigned __int8 *)lpMem + (unsigned int)i);
          if ( (unsigned int)(v18 - 1) > 0x1F )
            goto LABEL_16;
          v19 = v18 + i;
          if ( v19 >= (unsigned int)v57 )
            goto LABEL_16;
          ++v5;
          i = v19 + 1;
        }
      }
      v20 = v12 + v43 + v5;
      LODWORD(v57) = v12 + v43;
      if ( v20 > 0x2810 )
      {
LABEL_16:
        Nodes = 1206;
        goto LABEL_61;
      }
      Nodes = VariableListSize(i, (int)v20, v16, &dwBytes);
      if ( Nodes )
        goto LABEL_61;
      v21 = Xc_Process_user_allocate(dwBytes);
      lpMem = v21;
      v22 = v21;
      if ( v21 )
      {
        v23 = v52;
        *v21 = 384;
        v21[1] = 48;
        *((_DWORD *)v21 + 1) = v20;
        *((_DWORD *)v21 + 2) = v20;
        *(_QWORD *)v48 = v23;
        if ( v23 )
          ((void (__fastcall *)(struct IXMLDOMNodeList *))v23->AddRef)(v23);
        v24 = a3;
        v25 = HIDWORD(v46.__vftable);
        Nodes = XwpParseSSIDConfigSSIDNodes(SHIDWORD(v46.__vftable), (int)v48, (int)&lpMem, 0, 1, a3, &v46);
        if ( Nodes )
          goto LABEL_56;
        v26 = v43;
        if ( v43 > 0 )
        {
          *(_QWORD *)v48 = v51;
          if ( v51 )
            ((void (__fastcall *)(struct IXMLDOMNodeList *))v51->AddRef)(v51);
          Nodes = XwpParseSSIDConfigSSIDNodes(v26, (int)v48, (int)&lpMem, v25, 0, a3, &v46);
          if ( Nodes )
          {
LABEL_56:
            v22 = lpMem;
            goto LABEL_57;
          }
        }
        v22 = lpMem;
        if ( v47 > 0 )
        {
          v27 = 0;
          if ( v8 )
          {
            while ( 1 )
            {
              v28 = v7[v27];
              if ( v28 - 1 > 0x1F || v27 + v28 >= v8 )
                goto LABEL_35;
              v29 = v27 + 1;
              v30 = 9LL * (unsigned int)v57;
              LODWORD(v57) = (_DWORD)v57 + 1;
              v22[v30 + 3] = v28;
              memcpy_0(&v22[v30 + 4], &v7[v29], v28);
              v27 = v28 + v29;
              if ( v27 >= v8 )
              {
                v24 = a3;
                break;
              }
            }
          }
        }
        if ( !(unsigned int)XcGetNodes(v45, L"WLANProfileV2:SSIDPrefix", &v50, (int *)&v57) )
        {
          v33 = (int)v57;
          if ( (int)v57 > 0 )
          {
            if ( (unsigned int)v57 > 0x20 )
            {
LABEL_35:
              Nodes = 1206;
LABEL_57:
              if ( v22 )
                Xc_Process_user_free(v22);
              if ( v6 )
                Xc_Process_user_free(v6);
              goto LABEL_61;
            }
            Nodes = VariableListSize(v31, (int)v57, v32, &dwBytes);
            if ( Nodes )
              goto LABEL_57;
            v34 = (int *)Xc_Process_user_allocate(dwBytes);
            v57 = v34;
            v6 = v34;
            if ( !v34 )
              goto LABEL_38;
            v35 = v50;
            *(_WORD *)v34 = 384;
            *((_WORD *)v34 + 1) = 48;
            v34[1] = v33;
            v34[2] = v33;
            *(_QWORD *)v48 = v35;
            if ( v35 )
              ((void (__fastcall *)(struct IXMLDOMNodeList *))v35->AddRef)(v35);
            v36 = XwpParseSSIDConfigSSIDNodes(v33, (int)v48, (int)&v57, 0, 0, v24, &v46);
            v6 = v57;
            Nodes = v36;
            if ( v36 )
              goto LABEL_57;
          }
        }
        v37 = v45;
        VariantInit(&pvarg);
        NodeTypedValue = XcGetNodeTypedValue(v37, L"WLANProfile:nonBroadcast", &pvarg);
        Nodes = NodeTypedValue;
        if ( NodeTypedValue == 1168 )
        {
          v39 = 0;
          Nodes = 0;
        }
        else if ( NodeTypedValue )
        {
LABEL_49:
          v39 = (int)v57;
          v4 = (int)v57;
        }
        else
        {
          Nodes = 1206;
          v40 = (LPCWSTR *)&off_18029FF60;
          v41 = 0;
          while ( lstrcmpW(*v40, pvarg.bstrVal) )
          {
            ++v41;
            v40 += 2;
            if ( v41 >= 4 )
              goto LABEL_49;
          }
          Nodes = 0;
          v4 = 1;
          v39 = *((_DWORD *)&off_18029FF60 + 4 * v41 + 2);
        }
        VariantClear(&pvarg);
        if ( !Nodes )
        {
          if ( v4 )
          {
            *((_DWORD *)a2 + 1) |= 4u;
            if ( v39 )
              *((_DWORD *)a2 + 6) |= 2u;
          }
          *((_QWORD *)a2 + 1) = v22;
          *((_QWORD *)a2 + 5) = v6;
          goto LABEL_61;
        }
        goto LABEL_57;
      }
LABEL_38:
      Nodes = GetLastError();
      if ( Nodes )
        goto LABEL_57;
LABEL_61:
      if ( v7 )
        Xc_Process_user_free(v7);
    }
  }
LABEL_63:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v50);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v53);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v51);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v52);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v45);
  return Nodes;
}
