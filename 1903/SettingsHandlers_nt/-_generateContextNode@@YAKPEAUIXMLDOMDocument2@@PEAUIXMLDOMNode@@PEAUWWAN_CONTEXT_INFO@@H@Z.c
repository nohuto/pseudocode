/*
 * XREFs of ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x18020BAE4
 * Callers:
 *     _generateRootNode @ 0x18020C628 (_generateRootNode.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _generateUserLogonCredNode @ 0x18020D32C (_generateUserLogonCredNode.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18020F254 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18020F380 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall _generateContextNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        struct WWAN_CONTEXT_INFO *a3,
        int a4)
{
  struct IXMLDOMNode *v7; // rdx
  const unsigned __int16 *v8; // r12
  int v9; // r9d
  unsigned int v10; // esi
  int v11; // edx
  _DWORD *v12; // rcx
  unsigned __int16 *v13; // rbx
  unsigned int v14; // eax
  int v15; // edx
  _DWORD *v16; // rcx
  unsigned __int16 *v17; // rbx
  unsigned int v18; // eax
  int v19; // edx
  _DWORD *v20; // rcx
  unsigned __int16 *v21; // rbx
  unsigned int v22; // eax
  struct IXMLDOMNode *v24; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v25; // [rsp+38h] [rbp-8h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
  v8 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !v9 )
    v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v10 = XcAddChildElement(a1, v7, L"Context", v8, 0LL, &v24);
  if ( !v10
    && ((*(_BYTE *)a3 & 1) == 0
     || (v10 = XcAddChildElement(a1, v24, L"AccessString", v8, (const unsigned __int16 *)a3 + 4, 0LL)) == 0) )
  {
    v10 = (*(_BYTE *)a3 & 2) != 0 ? generateUserLogonCredNode(a1) : 0;
    if ( !v10 )
    {
      v11 = *((_DWORD *)a3 + 310);
      v12 = &unk_180363BC8;
      v13 = 0LL;
      v10 = 1206;
      v25 = 0LL;
      v14 = 0;
      while ( *v12 != v11 )
      {
        ++v14;
        v12 += 4;
        if ( v14 >= 2 )
          goto LABEL_17;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v25, (&off_180363BC0)[2 * v14]);
      v13 = v25;
      if ( v25 )
        v10 = XcAddChildElement(a1, v24, L"Compression", v8, v25, 0LL);
      else
        v10 = 14;
LABEL_17:
      SysFreeString((BSTR)v13);
      if ( !v10 )
      {
        v15 = *((_DWORD *)a3 + 311);
        v16 = &unk_180363B78;
        v17 = 0LL;
        v10 = 1206;
        v25 = 0LL;
        v18 = 0;
        while ( *v16 != v15 )
        {
          ++v18;
          v16 += 4;
          if ( v18 >= 5 )
            goto LABEL_25;
        }
        AtlAssignNoThrow((struct ATL::CComBSTR *)&v25, (&off_180363B70)[2 * v18]);
        v17 = v25;
        if ( v25 )
          v10 = XcAddChildElement(a1, v24, L"AuthProtocol", v8, v25, 0LL);
        else
          v10 = 14;
LABEL_25:
        SysFreeString((BSTR)v17);
        if ( !v10 && a4 && (*(_BYTE *)a3 & 8) != 0 )
        {
          v19 = *((_DWORD *)a3 + 316);
          v20 = &unk_180363BE8;
          v21 = 0LL;
          v10 = 1206;
          v25 = 0LL;
          v22 = 0;
          while ( *v20 != v19 )
          {
            ++v22;
            v20 += 4;
            if ( v22 >= 5 )
              goto LABEL_35;
          }
          AtlAssignNoThrow((struct ATL::CComBSTR *)&v25, (&off_180363BE0)[2 * v22]);
          v21 = v25;
          if ( v25 )
            v10 = XcAddChildElement(
                    a1,
                    v24,
                    L"IPType",
                    L"http://www.microsoft.com/networking/WWAN/profile/v4",
                    v25,
                    0LL);
          else
            v10 = 14;
LABEL_35:
          SysFreeString((BSTR)v21);
        }
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v24);
  return v10;
}
