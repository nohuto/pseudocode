/*
 * XREFs of _parseUserLogonCredNode @ 0x18020FAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _getOptNodeStringValue @ 0x18020E598 (_getOptNodeStringValue.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18021119C (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x180211364 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180211BD0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WwanMemAlloc @ 0x18022F904 (WwanMemAlloc.c)
 */

unsigned int __fastcall parseUserLogonCredNode(struct IXMLDOMNode *a1, __int64 a2, __int64 a3, int a4)
{
  DWORD v4; // ebx
  unsigned __int16 *v5; // r8
  const unsigned __int16 *v8; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v11; // rdx
  unsigned int NodeTypedValue; // eax
  int v13; // esi
  LPCWSTR *v14; // r15
  unsigned int v15; // r14d
  int v16; // eax
  const unsigned __int16 *v17; // rdx
  DWORD SingleNode; // eax
  size_t v19; // rsi
  void *v20; // rax
  void *v21; // rdx
  const wchar_t *v22; // rdx
  __int64 v23; // rax
  DWORD LastError; // edi
  __int64 v25; // rax
  void *v26; // rcx
  DWORD cbData; // eax
  BYTE *pbData; // rdx
  size_t v29; // r8
  DATA_BLOB pDataOut; // [rsp+40h] [rbp-30h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF
  void *Src; // [rsp+B8h] [rbp+48h] BYREF
  size_t Size; // [rsp+C8h] [rbp+58h] BYREF

  v4 = 0;
  v5 = (unsigned __int16 *)(a2 + 3418);
  v8 = L"MBNProfileV4:UserName";
  if ( !a4 )
    v8 = L"MBNProfile:UserName";
  result = XcGetNodeStringValue(a1, v8, v5, 0x100uLL, 0, 0LL, 0LL);
  if ( result )
    return result;
  *(_DWORD *)(a2 + 3208) |= 2u;
  VariantInit(&pvarg);
  v11 = L"MBNProfileV4:IgnorePassword";
  if ( !a4 )
    v11 = L"MBNProfile:IgnorePassword";
  NodeTypedValue = XcGetNodeTypedValue(a1, v11, &pvarg);
  v13 = NodeTypedValue;
  if ( NodeTypedValue == 1168 )
  {
    *(_DWORD *)(a2 + 3212) = 0;
LABEL_14:
    v13 = 0;
    goto LABEL_15;
  }
  if ( !NodeTypedValue )
  {
    v13 = 1206;
    v14 = (LPCWSTR *)&off_180256EE0;
    v15 = 0;
    while ( lstrcmpW(*v14, pvarg.bstrVal) )
    {
      ++v15;
      v14 += 2;
      if ( v15 >= 4 )
        goto LABEL_15;
    }
    *(_DWORD *)(a2 + 3212) = *((_DWORD *)&off_180256EE0 + 4 * v15 + 2);
    goto LABEL_14;
  }
LABEL_15:
  VariantClear(&pvarg);
  if ( v13 )
    return v13;
  v16 = *(_DWORD *)(a2 + 3932);
  if ( !v16 )
    return 0;
  if ( v16 == 1 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pDataOut);
    Src = 0LL;
    v17 = L"MBNProfileV4:Password";
    if ( !a4 )
      v17 = L"MBNProfile:Password";
    SingleNode = XcGetSingleNode(a1, v17, (struct IXMLDOMNode **)&pDataOut);
    if ( SingleNode == 1168 )
      goto LABEL_27;
    if ( SingleNode
      || (SingleNode = XcGetNodeHexBinaryValue(
                         *(struct IXMLDOMNode **)&pDataOut.cbData,
                         L".",
                         (unsigned __int8 **)&Src,
                         (unsigned int *)&Size)) != 0 )
    {
LABEL_26:
      v4 = SingleNode;
LABEL_27:
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&pDataOut);
      return v4;
    }
    v19 = (unsigned int)Size;
    v20 = (void *)WwanMemAlloc((unsigned int)Size);
    *(_QWORD *)(a2 + 4464) = v20;
    if ( !v20 )
    {
      Xc_Process_user_free(Src);
      SingleNode = GetLastError();
      goto LABEL_26;
    }
    v21 = Src;
    *(_DWORD *)(a2 + 3208) |= 4u;
    *(_DWORD *)(a2 + 4456) = v19;
    memcpy_0(v20, v21, v19);
    Xc_Process_user_free(Src);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&pDataOut);
    return 0;
  }
  if ( *(_DWORD *)(a2 + 3212) )
    return 0;
  v22 = L"MBNProfileV4:Password";
  if ( !a4 )
    v22 = L"MBNProfile:Password";
  result = getOptNodeStringValue((__int64)a1, (__int64)v22, (unsigned __int16 *)(a2 + 3936), 0x100uLL, &Size);
  if ( result )
    return result;
  if ( !(_DWORD)Size )
    return 0;
  pDataOut.cbData = 0;
  v23 = -1LL;
  pDataOut.pbData = 0LL;
  do
    ++v23;
  while ( *(_WORD *)(a2 + 3936 + 2 * v23) );
  pvarg.llVal = a2 + 3936;
  *(_DWORD *)&pvarg.vt = 2 * v23;
  if ( CryptProtectData((DATA_BLOB *)&pvarg, 0LL, 0LL, 0LL, 0LL, 0, &pDataOut) )
  {
    v25 = WwanMemAlloc(pDataOut.cbData);
    *(_QWORD *)(a2 + 4464) = v25;
    v26 = (void *)v25;
    if ( v25 )
    {
      cbData = pDataOut.cbData;
      pbData = pDataOut.pbData;
      v29 = pDataOut.cbData;
      *(_DWORD *)(a2 + 3208) |= 4u;
      *(_DWORD *)(a2 + 4456) = cbData;
      memcpy_0(v26, pbData, v29);
      LocalFree(pDataOut.pbData);
      return 0;
    }
  }
  LastError = GetLastError();
  if ( pDataOut.pbData )
    LocalFree(pDataOut.pbData);
  return LastError;
}
