/*
 * XREFs of ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802137F8
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180212504 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180210DB0 (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18021119C (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18021172C (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?VariableListSize@@YAK_K00PEA_K@Z @ 0x180211AF8 (-VariableListSize@@YAK_K00PEA_K@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180211B58 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180211BD0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x180213D00 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 */

__int64 __fastcall XwpParseSSIDConfig(
        struct IXMLDOMNode *a1,
        struct _DOT11_AC_PROFILE *a2,
        struct IXMLDOMNode *a3,
        int *a4)
{
  int v4; // r12d
  int v5; // r14d
  int *v6; // rsi
  unsigned __int8 *v7; // r13
  unsigned int v8; // r15d
  struct IXMLDOMNode *v9; // r9
  unsigned int FirstNode; // ebx
  int v11; // edi
  int Nodes; // eax
  int v13; // ecx
  __int64 i; // rcx
  unsigned __int64 v15; // r8
  unsigned int NodeHexBinaryValue; // eax
  int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // r12d
  _DWORD *v20; // rax
  _DWORD *v21; // rdi
  struct IXMLDOMNodeList *v22; // rcx
  struct IXMLDOMNode *v23; // r12
  int v24; // edi
  int v25; // ebx
  __int64 v26; // rbx
  unsigned int v27; // r12d
  int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned __int64 v31; // r8
  int v32; // r15d
  int *v33; // rax
  struct IXMLDOMNodeList *v34; // rcx
  unsigned int v35; // eax
  struct IXMLDOMNode *v36; // rbx
  int v37; // r15d
  LPCWSTR *v38; // r12
  unsigned int v39; // r15d
  int v41; // [rsp+48h] [rbp-49h] BYREF
  void *lpMem; // [rsp+50h] [rbp-41h] BYREF
  struct IXMLDOMNode *v43; // [rsp+58h] [rbp-39h] BYREF
  IXMLDOMNode v44; // [rsp+60h] [rbp-31h] BYREF
  int v45; // [rsp+68h] [rbp-29h]
  int v46[2]; // [rsp+70h] [rbp-21h] BYREF
  SIZE_T dwBytes; // [rsp+78h] [rbp-19h] BYREF
  struct IXMLDOMNodeList *v48; // [rsp+80h] [rbp-11h] BYREF
  struct IXMLDOMNodeList *v49; // [rsp+88h] [rbp-9h] BYREF
  struct IXMLDOMNodeList *v50; // [rsp+90h] [rbp-1h] BYREF
  struct IXMLDOMNode *v51; // [rsp+98h] [rbp+7h] BYREF
  VARIANTARG pvarg; // [rsp+A0h] [rbp+Fh] BYREF
  int *v55; // [rsp+110h] [rbp+7Fh] BYREF

  v55 = a4;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v43);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v50);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v49);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v51);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v48);
  v45 = 0;
  lpMem = 0LL;
  v4 = 0;
  LODWORD(v55) = 0;
  v5 = 1;
  v6 = 0LL;
  LODWORD(v44.__vftable) = 1;
  v7 = 0LL;
  v8 = 0;
  FirstNode = XcGetFirstNode(v9, (const OLECHAR *)L"WLANProfile:SSIDConfig", &v43);
  if ( FirstNode == 1168 )
    FirstNode = 1206;
  if ( !FirstNode )
  {
    FirstNode = XcGetNodes(v43, L"WLANProfile:SSID", &v50, (int *)&v44.__vftable + 1);
    if ( !FirstNode )
    {
      v11 = HIDWORD(v44.__vftable);
      if ( SHIDWORD(v44.__vftable) < 1 )
      {
        FirstNode = 1206;
        goto LABEL_63;
      }
      Nodes = XcGetNodes(v43, L"WLANProfileV2:SSID", &v49, &v41);
      v13 = v41;
      if ( Nodes )
        v13 = 0;
      v41 = v13;
      if ( !(unsigned int)XcGetFirstNode(v43, (const OLECHAR *)L"WLANProfileV2:SSIDBinaryList", &v51) )
      {
        NodeHexBinaryValue = XcGetNodeHexBinaryValue(
                               v43,
                               L"WLANProfileV2:SSIDBinaryList",
                               (unsigned __int8 **)&lpMem,
                               (unsigned int *)&v55);
        v7 = (unsigned __int8 *)lpMem;
        FirstNode = NodeHexBinaryValue;
        if ( NodeHexBinaryValue )
          goto LABEL_61;
        v8 = (unsigned int)v55;
        for ( i = 0LL; (unsigned int)i < (unsigned int)v55; v45 = v4 )
        {
          v17 = *((unsigned __int8 *)lpMem + (unsigned int)i);
          if ( (unsigned int)(v17 - 1) > 0x1F )
            goto LABEL_38;
          v18 = v17 + i;
          if ( v18 >= (unsigned int)v55 )
            goto LABEL_38;
          ++v4;
          i = v18 + 1;
        }
      }
      v19 = v11 + v41 + v4;
      LODWORD(v55) = v11 + v41;
      if ( v19 > 0x2810 )
      {
LABEL_38:
        FirstNode = 1206;
LABEL_61:
        if ( v7 )
          Xc_Process_user_free(v7);
        goto LABEL_63;
      }
      FirstNode = VariableListSize(i, (int)v19, v15, &dwBytes);
      if ( FirstNode )
        goto LABEL_61;
      v20 = Xc_Process_user_allocate(dwBytes);
      lpMem = v20;
      v21 = v20;
      if ( !v20 )
        goto LABEL_36;
      v22 = v50;
      *v20 = 3146112;
      v20[1] = v19;
      v20[2] = v19;
      *(_QWORD *)v46 = v22;
      if ( v22 )
        ((void (__fastcall *)(struct IXMLDOMNodeList *))v22->AddRef)(v22);
      v23 = a3;
      v24 = HIDWORD(v44.__vftable);
      FirstNode = XwpParseSSIDConfigSSIDNodes(SHIDWORD(v44.__vftable), (int)v46, (int)&lpMem, 0, 1, a3, &v44);
      if ( FirstNode )
        goto LABEL_56;
      v25 = v41;
      if ( v41 > 0 )
      {
        *(_QWORD *)v46 = v49;
        if ( v49 )
          ((void (__fastcall *)(struct IXMLDOMNodeList *))v49->AddRef)(v49);
        FirstNode = XwpParseSSIDConfigSSIDNodes(v25, (int)v46, (int)&lpMem, v24, 0, a3, &v44);
        if ( FirstNode )
        {
LABEL_56:
          v21 = lpMem;
          goto LABEL_57;
        }
      }
      v21 = lpMem;
      if ( v45 > 0 )
      {
        v26 = 0LL;
        if ( v8 )
        {
          while ( 1 )
          {
            v27 = v7[v26];
            if ( v27 - 1 > 0x1F || v27 + (unsigned int)v26 >= v8 )
              goto LABEL_39;
            v28 = v26 + 1;
            v29 = 9LL * (unsigned int)v55;
            LODWORD(v55) = (_DWORD)v55 + 1;
            v21[v29 + 3] = v27;
            memcpy_0(&v21[v29 + 4], &v7[v28], v27);
            v26 = v27 + v28;
            if ( (unsigned int)v26 >= v8 )
            {
              v23 = a3;
              break;
            }
          }
        }
      }
      if ( !(unsigned int)XcGetNodes(v43, L"WLANProfileV2:SSIDPrefix", &v48, (int *)&v55) )
      {
        v32 = (int)v55;
        if ( (int)v55 > 0 )
        {
          if ( (unsigned int)v55 > 0x20 )
          {
LABEL_39:
            FirstNode = 1206;
            goto LABEL_57;
          }
          FirstNode = VariableListSize(v30, (int)v55, v31, &dwBytes);
          if ( FirstNode )
          {
LABEL_57:
            if ( v21 )
              Xc_Process_user_free(v21);
            if ( v6 )
              Xc_Process_user_free(v6);
            goto LABEL_61;
          }
          v33 = (int *)Xc_Process_user_allocate(dwBytes);
          v55 = v33;
          v6 = v33;
          if ( !v33 )
          {
LABEL_36:
            FirstNode = GetLastError();
            if ( !FirstNode )
              goto LABEL_61;
            goto LABEL_57;
          }
          v34 = v48;
          *(_WORD *)v33 = 384;
          *((_WORD *)v33 + 1) = 48;
          v33[1] = v32;
          v33[2] = v32;
          *(_QWORD *)v46 = v34;
          if ( v34 )
            ((void (__fastcall *)(struct IXMLDOMNodeList *))v34->AddRef)(v34);
          v35 = XwpParseSSIDConfigSSIDNodes(v32, (int)v46, (int)&v55, 0, 0, v23, &v44);
          v6 = v55;
          FirstNode = v35;
          if ( v35 )
            goto LABEL_57;
        }
      }
      v36 = v43;
      VariantInit(&pvarg);
      FirstNode = XcGetNodeTypedValue(v36, L"WLANProfile:nonBroadcast", &pvarg);
      if ( FirstNode == 1168 )
      {
        v37 = 0;
        FirstNode = 0;
        v5 = 0;
      }
      else if ( FirstNode )
      {
LABEL_49:
        v37 = (int)v55;
        v5 = (int)v55;
      }
      else
      {
        FirstNode = 1206;
        v38 = (LPCWSTR *)&off_180256EE0;
        v39 = 0;
        while ( lstrcmpW(*v38, pvarg.bstrVal) )
        {
          ++v39;
          v38 += 2;
          if ( v39 >= 4 )
            goto LABEL_49;
        }
        FirstNode = 0;
        v37 = *((_DWORD *)&off_180256EE0 + 4 * v39 + 2);
      }
      VariantClear(&pvarg);
      if ( !FirstNode )
      {
        if ( v5 )
        {
          *((_DWORD *)a2 + 1) |= 4u;
          if ( v37 )
            *((_DWORD *)a2 + 6) |= 2u;
        }
        *((_QWORD *)a2 + 1) = v21;
        *((_QWORD *)a2 + 5) = v6;
        goto LABEL_61;
      }
      goto LABEL_57;
    }
  }
LABEL_63:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v48);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v51);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v49);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v50);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v43);
  return FirstNode;
}
