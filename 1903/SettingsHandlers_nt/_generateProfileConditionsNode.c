/*
 * XREFs of _generateProfileConditionsNode @ 0x18020C108
 * Callers:
 *     _generateRootNode @ 0x18020C628 (_generateRootNode.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18020F254 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18020F380 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall generateProfileConditionsNode(struct IXMLDOMDocument2 *a1, __int64 a2, int *a3)
{
  struct IXMLDOMNode *v6; // rdx
  unsigned int v7; // esi
  int v8; // edx
  unsigned __int16 *v9; // rbx
  _DWORD *v10; // rcx
  unsigned int v11; // eax
  int v12; // edx
  unsigned __int16 *v13; // rbx
  _DWORD *v14; // rcx
  unsigned int v15; // eax
  int v16; // edx
  unsigned __int16 *v17; // rbx
  _DWORD *v18; // rcx
  unsigned int v19; // eax
  int v20; // edx
  unsigned __int16 *v21; // rbx
  _DWORD *v22; // rcx
  unsigned int v23; // eax
  struct IXMLDOMNode *v24; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 *v25; // [rsp+78h] [rbp+48h] BYREF

  if ( !*(_QWORD *)a3 && !a3[2] && !a3[11] && !*((_WORD *)a3 + 6) )
    return 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
  v7 = XcAddChildElement(
         a1,
         v6,
         L"ProfileConditionedOn",
         L"http://www.microsoft.com/networking/WWAN/profile/v4",
         0LL,
         &v24);
  if ( !v7 )
  {
    v8 = *a3;
    if ( !*a3 )
      goto LABEL_16;
    v9 = 0LL;
    v10 = &unk_180363CC8;
    v25 = 0LL;
    v7 = 1206;
    v11 = 0;
    while ( *v10 != v8 )
    {
      ++v11;
      v10 += 4;
      if ( v11 >= 2 )
        goto LABEL_15;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v25, (&off_180363CC0)[2 * v11]);
    v9 = v25;
    v7 = v25
       ? XcAddChildElement(a1, v24, L"CellularClass", L"http://www.microsoft.com/networking/WWAN/profile/v4", v25, 0LL)
       : 14;
LABEL_15:
    SysFreeString((BSTR)v9);
    if ( !v7 )
    {
LABEL_16:
      v12 = a3[1];
      if ( !v12 )
        goto LABEL_25;
      v13 = 0LL;
      v14 = &unk_180363CE8;
      v25 = 0LL;
      v7 = 1206;
      v15 = 0;
      while ( *v14 != v12 )
      {
        ++v15;
        v14 += 4;
        if ( v15 >= 2 )
          goto LABEL_24;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v25, (&off_180363CE0)[2 * v15]);
      v13 = v25;
      v7 = v25
         ? XcAddChildElement(
             a1,
             v24,
             L"RATApplicability",
             L"http://www.microsoft.com/networking/WWAN/profile/v4",
             v25,
             0LL)
         : 14;
LABEL_24:
      SysFreeString((BSTR)v13);
      if ( !v7 )
      {
LABEL_25:
        v16 = a3[2];
        if ( !v16 )
          goto LABEL_48;
        v17 = 0LL;
        v18 = &unk_180363C38;
        v25 = 0LL;
        v7 = 1206;
        v19 = 0;
        while ( *v18 != v16 )
        {
          ++v19;
          v18 += 4;
          if ( v19 >= 6 )
            goto LABEL_33;
        }
        AtlAssignNoThrow((struct ATL::CComBSTR *)&v25, (&off_180363C30)[2 * v19]);
        v17 = v25;
        v7 = v25
           ? XcAddChildElement(
               a1,
               v24,
               L"RoamApplicability",
               L"http://www.microsoft.com/networking/WWAN/profile/v4",
               v25,
               0LL)
           : 14;
LABEL_33:
        SysFreeString((BSTR)v17);
        if ( !v7 )
        {
LABEL_48:
          if ( !*((_WORD *)a3 + 6)
            || (v7 = XcAddChildElement(
                       a1,
                       v24,
                       L"IMSI",
                       L"http://www.microsoft.com/networking/WWAN/profile/v4",
                       (const unsigned __int16 *)a3 + 6,
                       0LL)) == 0 )
          {
            v20 = a3[11];
            if ( v20 )
            {
              v21 = 0LL;
              v22 = &unk_180363C98;
              v25 = 0LL;
              v7 = 1206;
              v23 = 0;
              while ( *v22 != v20 )
              {
                ++v23;
                v22 += 4;
                if ( v23 >= 3 )
                  goto LABEL_44;
              }
              AtlAssignNoThrow((struct ATL::CComBSTR *)&v25, (&off_180363C90)[2 * v23]);
              v21 = v25;
              if ( v25 )
                v7 = XcAddChildElement(
                       a1,
                       v24,
                       L"IwlanApplicability",
                       L"http://www.microsoft.com/networking/WWAN/profile/v4",
                       v25,
                       0LL);
              else
                v7 = 14;
LABEL_44:
              SysFreeString((BSTR)v21);
            }
          }
        }
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v24);
  return v7;
}
