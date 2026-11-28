/*
 * XREFs of ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x180213D00
 * Callers:
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802137F8 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032DE4 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x180210E4C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18021119C (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180211BD0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseSSIDConfigSSIDNodes(
        unsigned int a1,
        __int64 *a2,
        __int64 *a3,
        int a4,
        int a5,
        struct IXMLDOMNode *a6,
        struct IXMLDOMNode *a7)
{
  struct IXMLDOMNode *v7; // rsi
  unsigned int Item; // ebx
  struct IXMLDOMNodeList **v9; // r14
  int v10; // r13d
  struct IXMLDOMNode *v11; // rdi
  __int64 v12; // r15
  unsigned int v13; // r12d
  struct IXMLDOMNodeList *v14; // rcx
  const unsigned __int16 *v15; // r14
  __int64 v16; // r15
  unsigned int SingleNode; // eax
  unsigned int NodeHexBinaryValue; // eax
  void *v19; // r14
  unsigned int v20; // ecx
  const unsigned __int16 *v21; // rdx
  __int64 v23; // [rsp+20h] [rbp-28h]
  VARIANTARG pvarg; // [rsp+28h] [rbp-20h] BYREF
  void *Src; // [rsp+A0h] [rbp+58h] BYREF
  int v28; // [rsp+A8h] [rbp+60h]

  v28 = a4;
  v7 = a6;
  Item = 0;
  v9 = (struct IXMLDOMNodeList **)a2;
  v10 = 1;
  if ( a6 )
    LODWORD(a6->__vftable) = 0;
  v11 = a7;
  if ( a7 )
    LODWORD(a7->__vftable) = 0;
  if ( a3 )
  {
    v12 = *a3;
    v13 = 0;
    v23 = *a3;
    if ( a1 )
    {
      while ( 1 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&a6);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&a7);
        VariantInit(&pvarg);
        v14 = *v9;
        Src = 0LL;
        Item = XcGetItem(v14, v13, &a6);
        if ( Item )
          break;
        v15 = L"WLANProfile:hex";
        v16 = v12 + 36LL * (v13 + v28);
        if ( !a5 )
          v15 = L"WLANProfileV2:hex";
        SingleNode = XcGetSingleNode(a6, v15, &a7);
        Item = SingleNode;
        if ( SingleNode )
        {
          if ( SingleNode == 1168 )
          {
            v21 = L"WLANProfile:name";
            if ( !a5 )
              v21 = L"WLANProfileV2:name";
            Item = XcGetNodeTypedValue(a6, v21, &pvarg);
            if ( !Item )
            {
              Item = WlanStringToSsid(pvarg.llVal, v16 + 12);
              if ( Item )
                Item = 1206;
              v10 = 0;
              VariantClear(&pvarg);
            }
          }
        }
        else
        {
          NodeHexBinaryValue = XcGetNodeHexBinaryValue(a6, v15, (unsigned __int8 **)&Src, (unsigned int *)(v16 + 12));
          v19 = Src;
          Item = NodeHexBinaryValue;
          if ( !NodeHexBinaryValue )
          {
            v20 = *(_DWORD *)(v16 + 12);
            if ( v20 - 1 > 0x1F )
              Item = 1206;
            else
              memcpy_0((void *)(v16 + 16), Src, v20);
          }
          if ( v19 )
            Xc_Process_user_free(v19);
        }
        if ( Item == 1206 || Item == 1168 )
        {
          Item = 1206;
          if ( v7 )
          {
            LODWORD(v7->__vftable) = 524307;
            break;
          }
        }
        else if ( Item )
        {
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&a7);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&a6);
        VariantClear(&pvarg);
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&a7);
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&a6);
        if ( ++v13 >= a1 )
          goto LABEL_34;
        v9 = (struct IXMLDOMNodeList **)a2;
        v12 = v23;
      }
      VariantClear(&pvarg);
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&a7);
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&a6);
    }
    else
    {
LABEL_34:
      if ( v11 )
        LODWORD(v11->__vftable) = v10;
    }
  }
  else
  {
    Item = GetLastError();
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2);
  return Item;
}
