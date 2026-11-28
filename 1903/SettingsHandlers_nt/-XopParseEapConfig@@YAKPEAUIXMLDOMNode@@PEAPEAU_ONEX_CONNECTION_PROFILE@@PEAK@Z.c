/*
 * XREFs of ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022EE24
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x18022E950 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180210944 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180210C68 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180210CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     GetAlignedSize @ 0x18022F468 (GetAlignedSize.c)
 */

__int64 __fastcall XopParseEapConfig(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE **a2, unsigned int *a3)
{
  struct IXMLDOMNode *v5; // r9
  unsigned int SingleNode; // ebx
  int v7; // eax
  char *v8; // rax
  __int64 v9; // rcx
  DWORD v10; // ebx
  DWORD v11; // esi
  char *v12; // rdi
  char *v13; // rcx
  EAP_METHOD_TYPE v14; // xmm6
  BYTE *v15; // r15
  int *v16; // rsi
  __int64 v17; // r9
  int v18; // r10d
  int v19; // r11d
  unsigned int v20; // edx
  int v21; // eax
  unsigned int v22; // ecx
  unsigned int *v23; // rdx
  __int64 v24; // r9
  size_t v25; // r10
  int v26; // r11d
  __int64 v27; // rcx
  __int64 v28; // r9
  DWORD pdwSizeOfConfigOut; // [rsp+38h] [rbp-29h] BYREF
  BYTE *ppConfigOut; // [rsp+40h] [rbp-21h] BYREF
  EAP_ERROR *pEapError; // [rsp+48h] [rbp-19h] BYREF
  IXMLDOMNode *pConfigDoc; // [rsp+50h] [rbp-11h] BYREF
  struct IXMLDOMNode *v34[2]; // [rsp+58h] [rbp-9h] BYREF
  EAP_METHOD_TYPE pEapMethodType; // [rsp+68h] [rbp+7h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v34);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pConfigDoc);
  pEapMethodType.eapType.type = 0;
  pdwSizeOfConfigOut = 0;
  ppConfigOut = 0LL;
  pEapError = 0LL;
  *(_QWORD *)&pEapMethodType.eapType.dwVendorId = 0LL;
  pEapMethodType.dwAuthorId = 0;
  SingleNode = XcGetSingleNode(v5, L"OneX:EAPConfig", v34);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode )
    goto LABEL_46;
  v7 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, IXMLDOMNode **))v34[0]->get_firstChild)(v34[0], &pConfigDoc);
  SingleNode = v7;
  if ( v7 < 0 )
  {
    if ( (v7 & 0x1FFF0000) == 0x70000 )
      SingleNode = (unsigned __int16)v7;
    if ( SingleNode )
      goto LABEL_46;
  }
  if ( !EapHostPeerConfigXml2Blob(0x80u, pConfigDoc, &pdwSizeOfConfigOut, &ppConfigOut, &pEapMethodType, &pEapError) )
  {
    v8 = (char *)*a2;
    v9 = *((unsigned int *)*a2 + 16);
    *(_DWORD *)&v8[v9 + 20] &= ~1u;
    *(EAP_METHOD_TYPE *)&v8[v9 + 4] = pEapMethodType;
    if ( !*a2 )
    {
      SingleNode = 87;
      goto LABEL_46;
    }
    v10 = 104;
    v11 = 104;
    if ( ppConfigOut )
    {
      if ( pdwSizeOfConfigOut )
      {
        if ( pdwSizeOfConfigOut >= 0xFFFFFFEC || (v11 = pdwSizeOfConfigOut + 124, pdwSizeOfConfigOut + 124 < 0x68) )
        {
          SingleNode = 534;
          goto LABEL_46;
        }
      }
    }
    v12 = (char *)Xc_Process_user_allocate(v11);
    if ( !v12 )
    {
      SingleNode = GetLastError();
      goto LABEL_43;
    }
    v13 = (char *)*a2;
    v14 = pEapMethodType;
    v15 = ppConfigOut;
    if ( !*a2 )
    {
      SingleNode = 87;
      goto LABEL_44;
    }
    if ( ppConfigOut && pdwSizeOfConfigOut )
    {
      if ( pdwSizeOfConfigOut >= 0xFFFFFFEC || pdwSizeOfConfigOut + 124 < 0x68 )
        goto LABEL_30;
      v10 = pdwSizeOfConfigOut + 124;
    }
    if ( v11 < v10 )
    {
      SingleNode = 122;
      goto LABEL_44;
    }
    *(_OWORD *)v12 = *(_OWORD *)v13;
    *((_OWORD *)v12 + 1) = *((_OWORD *)v13 + 1);
    *((_OWORD *)v12 + 2) = *((_OWORD *)v13 + 2);
    *((_OWORD *)v12 + 3) = *((_OWORD *)v13 + 3);
    *((_OWORD *)v12 + 4) = *((_OWORD *)v13 + 4);
    *((_OWORD *)v12 + 5) = *((_OWORD *)v13 + 5);
    *((_QWORD *)v12 + 12) = *((_QWORD *)v13 + 12);
    *((_DWORD *)v12 + 1) = v10;
    v16 = (int *)(v12 + 60);
    *(EAP_METHOD_TYPE *)&v12[*((unsigned int *)v12 + 16) + 4] = v14;
    SingleNode = GetAlignedSize(32LL, v12 + 60);
    if ( SingleNode )
      goto LABEL_41;
    v20 = *v16;
    v21 = -1;
    v22 = *v16 + v19;
    if ( v22 >= *v16 )
      v21 = *v16 + v19;
    *v16 = v21;
    if ( v22 >= v20 )
    {
      if ( v15 && v18 )
      {
        *(_DWORD *)(v17 + 20) |= 1u;
        SingleNode = GetAlignedSize(32LL, v17 + 28);
        if ( !SingleNode )
        {
          v27 = v24 + *v23;
          *(_DWORD *)(v24 + 24) = v26;
          *(_DWORD *)(v27 + 16) = v25;
          *(EAP_METHOD_TYPE *)v27 = v14;
          memcpy_0((void *)(v27 + 20), v15, v25);
LABEL_42:
          Xc_Process_user_free(*a2);
          *a2 = (struct _ONEX_CONNECTION_PROFILE *)v12;
LABEL_43:
          if ( !SingleNode )
            goto LABEL_46;
LABEL_44:
          if ( v12 )
            Xc_Process_user_free(v12);
          goto LABEL_46;
        }
      }
      else
      {
        *(_DWORD *)(v17 + 20) &= ~1u;
        SingleNode = GetAlignedSize(32LL, v17 + 28);
        if ( !SingleNode )
          *(_DWORD *)(v28 + 24) = 0;
      }
LABEL_41:
      if ( SingleNode )
        goto LABEL_44;
      goto LABEL_42;
    }
LABEL_30:
    SingleNode = 534;
    goto LABEL_44;
  }
  SingleNode = 1206;
  if ( !pEapError )
    goto LABEL_48;
  if ( a3 )
    *a3 = pEapError->dwWinError;
LABEL_46:
  if ( pEapError )
    EapHostPeerFreeErrorMemory(pEapError);
LABEL_48:
  if ( ppConfigOut )
    EapHostPeerFreeMemory(ppConfigOut);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&pConfigDoc);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v34);
  return SingleNode;
}
