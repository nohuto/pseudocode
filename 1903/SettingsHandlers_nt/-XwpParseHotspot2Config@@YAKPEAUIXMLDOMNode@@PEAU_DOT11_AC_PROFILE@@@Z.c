/*
 * XREFs of ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180211E4C
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180211614 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18020FEC0 (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z @ 0x18020FF94 (-XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021059C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18021083C (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetVarHexBinaryValue@@YAKUtagVARIANT@@PEAPEAEPEAK@Z @ 0x1802109E4 (-XcGetVarHexBinaryValue@@YAKUtagVARIANT@@PEAPEAEPEAK@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180210C68 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180210CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WcDuplicateString @ 0x180211430 (WcDuplicateString.c)
 */

__int64 __fastcall XwpParseHotspot2Config(struct IXMLDOMNode *a1, struct _DOT11_AC_PROFILE *a2)
{
  __int64 v4; // r13
  unsigned int FirstNode; // ebx
  _QWORD *v6; // rax
  int v7; // eax
  int v8; // ebx
  int *v9; // rcx
  int v10; // esi
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // rdx
  int v14; // ebx
  int v15; // eax
  int *v16; // rcx
  int v17; // esi
  __int64 v18; // r14
  __int64 v19; // r15
  __int64 v20; // r12
  __int64 v21; // rdx
  __int64 v22; // r13
  __int64 v23; // rdx
  int v24; // esi
  int v25; // eax
  int *v26; // rcx
  int v27; // r14d
  __int64 v28; // r12
  unsigned int VarHexBinaryValue; // eax
  void *v30; // r15
  unsigned int v31; // ecx
  void *v32; // r8
  struct IXMLDOMNode *v34; // [rsp+20h] [rbp-79h] BYREF
  __int64 v35; // [rsp+28h] [rbp-71h] BYREF
  VARIANTARG v36; // [rsp+30h] [rbp-69h] BYREF
  struct IXMLDOMNodeList *v37; // [rsp+48h] [rbp-51h] BYREF
  struct IXMLDOMNodeList *v38; // [rsp+50h] [rbp-49h] BYREF
  struct IXMLDOMNodeList *v39; // [rsp+58h] [rbp-41h] BYREF
  struct IXMLDOMNode *v40; // [rsp+60h] [rbp-39h] BYREF
  struct IXMLDOMNode *v41; // [rsp+68h] [rbp-31h] BYREF
  struct IXMLDOMNode *v42; // [rsp+70h] [rbp-29h] BYREF
  __int64 v43; // [rsp+78h] [rbp-21h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp-19h] BYREF
  struct tagVARIANT v45; // [rsp+A0h] [rbp+7h] BYREF
  rsize_t SourceSize; // [rsp+110h] [rbp+77h] BYREF
  void *Source; // [rsp+118h] [rbp+7Fh] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v34);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v43);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v41);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v40);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v39);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v38);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v37);
  VariantInit(&pvarg);
  v4 = 0LL;
  LODWORD(SourceSize) = 0;
  LODWORD(Source) = 0;
  LODWORD(v35) = 0;
  FirstNode = XcGetFirstNode(a1, (const OLECHAR *)L"WLANProfile:Hotspot2", &v34);
  if ( !FirstNode )
  {
    FirstNode = XcGetNodeTypedValue(v34, L"WLANProfile:DomainName", &pvarg);
    if ( !FirstNode )
    {
      v6 = Xc_Process_user_allocate(0x20uLL);
      *((_QWORD *)a2 + 7) = v6;
      if ( !v6 )
      {
LABEL_4:
        FirstNode = GetLastError();
        goto LABEL_46;
      }
      FirstNode = WcDuplicateString(pvarg.bstrVal, v6);
      VariantClear(&pvarg);
      if ( FirstNode )
        goto LABEL_46;
      if ( !(unsigned int)XcGetFirstNode(v34, (const OLECHAR *)L"WLANProfile:NAIRealm", &v42)
        && !(unsigned int)XcGetNodes(v42, L"WLANProfile:name", &v39, (int *)&SourceSize) )
      {
        v7 = 1;
        v8 = SourceSize;
        if ( (int)SourceSize > 0 )
          v7 = SourceSize;
        *(_QWORD *)(*((_QWORD *)a2 + 7) + 24LL) = Xc_Process_user_allocate(((__int64)v7 << 9) + 8);
        v9 = *(int **)(*((_QWORD *)a2 + 7) + 24LL);
        if ( !v9 )
          goto LABEL_4;
        *v9 = v8;
        v10 = 0;
        if ( v8 > 0 )
        {
          v11 = 0LL;
          v12 = 0LL;
          do
          {
            VariantInit(&v36);
            if ( !(unsigned int)XcGetItemNodeTypedValue(v39, (unsigned int)v10, &v36) )
            {
              v13 = -1LL;
              do
                ++v13;
              while ( *(_WORD *)(v36.llVal + 2 * v13) );
              *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 7) + 24LL) + v11 + 8) = v13;
              memcpy_s(
                (void *const)(v12 + *(_QWORD *)(*((_QWORD *)a2 + 7) + 24LL) + 10LL),
                0x1FCuLL,
                v36.bstrVal,
                2LL * (unsigned __int16)v13);
            }
            VariantClear(&v36);
            VariantClear(&v36);
            ++v10;
            v12 += 512LL;
            v11 += 512LL;
          }
          while ( v10 < v8 );
        }
      }
      if ( !(unsigned int)XcGetFirstNode(v34, (const OLECHAR *)L"WLANProfile:Network3GPP", &v41)
        && !(unsigned int)XcGetNodes(v41, L"WLANProfile:PLMNID", &v38, (int *)&Source) )
      {
        v14 = (int)Source;
        v15 = 1;
        if ( (int)Source > 0 )
          v15 = (int)Source;
        *(_QWORD *)(*((_QWORD *)a2 + 7) + 16LL) = Xc_Process_user_allocate(14LL * v15 + 8);
        v16 = *(int **)(*((_QWORD *)a2 + 7) + 16LL);
        if ( !v16 )
          goto LABEL_4;
        *v16 = v14;
        v17 = 0;
        if ( v14 > 0 )
        {
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          do
          {
            VariantInit(&v36);
            if ( !(unsigned int)XcGetItemNodeTypedValue(v38, (unsigned int)v17, &v36) )
            {
              v21 = -1LL;
              do
                ++v21;
              while ( *(_WORD *)(v36.llVal + 2 * v21) );
              v22 = (unsigned __int16)v21;
              *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 7) + 16LL) + v19 + 8) = v21;
              if ( memcpy_s(
                     (void *const)(v20 + *(_QWORD *)(*((_QWORD *)a2 + 7) + 16LL) + 10LL),
                     0xAuLL,
                     v36.bstrVal,
                     2LL * (unsigned __int16)v21) )
              {
                v4 = 0LL;
              }
              else
              {
                v23 = v18 + v22;
                v4 = 0LL;
                *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 7) + 16LL) + 2 * v23 + 10) = 0;
              }
            }
            VariantClear(&v36);
            VariantClear(&v36);
            ++v17;
            v20 += 14LL;
            v19 += 14LL;
            v18 += 7LL;
          }
          while ( v17 < v14 );
        }
      }
      FirstNode = XcGetFirstNode(v34, (const OLECHAR *)L"WLANProfile:RoamingConsortium", &v40);
      if ( !FirstNode )
      {
        FirstNode = XcGetNodes(v40, L"WLANProfile:OUI", &v37, (int *)&v35);
        if ( !FirstNode )
        {
          v24 = v35;
          v25 = 1;
          if ( (int)v35 > 0 )
            v25 = v35;
          *(_QWORD *)(*((_QWORD *)a2 + 7) + 8LL) = Xc_Process_user_allocate(8LL * v25 + 8);
          v26 = *(int **)(*((_QWORD *)a2 + 7) + 8LL);
          if ( !v26 )
            goto LABEL_4;
          *v26 = v24;
          v27 = 0;
          if ( v24 > 0 )
          {
            v28 = 0LL;
            do
            {
              VariantInit(&v36);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v35);
              Source = 0LL;
              LODWORD(SourceSize) = 0;
              FirstNode = XcGetItemNodeTypedValue(v37, (unsigned int)v27, &v36);
              if ( !FirstNode )
              {
                v45 = v36;
                VarHexBinaryValue = XcGetVarHexBinaryValue(
                                      &v45,
                                      (unsigned __int8 **)&Source,
                                      (unsigned int *)&SourceSize);
                v30 = Source;
                FirstNode = VarHexBinaryValue;
                if ( !VarHexBinaryValue )
                {
                  v31 = SourceSize;
                  if ( (unsigned int)SourceSize <= 5 )
                  {
                    v32 = Source;
                    *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 7) + 8LL) + v28 + 8) = SourceSize;
                    memcpy_s((void *const)(v4 + *(_QWORD *)(*((_QWORD *)a2 + 7) + 8LL) + 10LL), 5uLL, v32, v31);
                  }
                }
                if ( v30 )
                  Xc_Process_user_free(v30);
              }
              ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v35);
              VariantClear(&v36);
              ++v27;
              v4 += 8LL;
              v28 += 8LL;
            }
            while ( v27 < v24 );
          }
        }
      }
    }
  }
LABEL_46:
  VariantClear(&pvarg);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v37);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v38);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v39);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v40);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v41);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v42);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v43);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v34);
  return FirstNode;
}
