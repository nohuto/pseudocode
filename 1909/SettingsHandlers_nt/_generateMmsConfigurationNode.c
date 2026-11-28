/*
 * XREFs of _generateMmsConfigurationNode @ 0x18020CD58
 * Callers:
 *     _generateRootNode @ 0x18020D518 (_generateRootNode.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x180210270 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall generateMmsConfigurationNode(struct IXMLDOMDocument2 *a1, __int64 a2, __int64 a3)
{
  struct IXMLDOMNode *v6; // rdx
  unsigned __int32 v7; // edi
  VARIANTARG pvarg; // [rsp+30h] [rbp-20h] BYREF
  struct IXMLDOMNode *v9; // [rsp+80h] [rbp+30h] BYREF

  if ( !*(_WORD *)a3 && !*(_DWORD *)(a3 + 516) )
    return 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v9);
  v7 = XcAddChildElement(a1, v6, L"MmsConfiguration", L"http://www.microsoft.com/networking/WWAN/profile/v4", 0LL, &v9);
  if ( !v7
    && (!*(_WORD *)a3
     || (v7 = XcAddChildElement(
                a1,
                v9,
                L"MmscUrl",
                L"http://www.microsoft.com/networking/WWAN/profile/v4",
                (const unsigned __int16 *)a3,
                0LL)) == 0) )
  {
    if ( *(_DWORD *)(a3 + 512) )
    {
      VariantInit(&pvarg);
      pvarg.vt = 3;
      pvarg.lVal = *(_DWORD *)(a3 + 512);
      if ( VariantChangeType(&pvarg, &pvarg, 0, 8u) < 0 )
      {
        v7 = (VariantChangeType(&pvarg, &pvarg, 0, 8u) & 0x1FFF0000) == 0x70000
           ? (unsigned __int16)VariantChangeType(&pvarg, &pvarg, 0, 8u)
           : VariantChangeType(&pvarg, &pvarg, 0, 8u);
        if ( v7 )
          goto LABEL_22;
      }
      v7 = XcAddChildElement(
             a1,
             v9,
             L"MmscPort",
             L"http://www.microsoft.com/networking/WWAN/profile/v4",
             pvarg.puiVal,
             0LL);
      if ( v7 )
        goto LABEL_22;
      VariantClear(&pvarg);
    }
    if ( *(_DWORD *)(a3 + 516) )
    {
      VariantInit(&pvarg);
      pvarg.vt = 3;
      pvarg.lVal = *(_DWORD *)(a3 + 516);
      if ( VariantChangeType(&pvarg, &pvarg, 0, 8u) >= 0
        || ((VariantChangeType(&pvarg, &pvarg, 0, 8u) & 0x1FFF0000) != 0x70000
          ? (v7 = VariantChangeType(&pvarg, &pvarg, 0, 8u))
          : (v7 = (unsigned __int16)VariantChangeType(&pvarg, &pvarg, 0, 8u)),
            !v7) )
      {
        v7 = XcAddChildElement(
               a1,
               v9,
               L"MmsMaximumMessageSize",
               L"http://www.microsoft.com/networking/WWAN/profile/v4",
               pvarg.puiVal,
               0LL);
      }
LABEL_22:
      VariantClear(&pvarg);
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v9);
  return v7;
}
