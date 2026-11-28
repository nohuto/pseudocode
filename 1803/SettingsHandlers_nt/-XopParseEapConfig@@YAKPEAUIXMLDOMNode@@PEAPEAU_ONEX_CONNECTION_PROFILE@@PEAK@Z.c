/*
 * XREFs of ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180267DD4
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180267910 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802311A8 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F224 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F54C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F5AC (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     GetAlignedSize @ 0x180268410 (GetAlignedSize.c)
 */

__int64 __fastcall XopParseEapConfig(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE **a2, unsigned int *a3)
{
  struct IXMLDOMNode *v5; // r9
  unsigned int SingleNode; // ebx
  int v7; // eax
  char *v8; // rax
  __int64 v9; // rcx
  int v10; // esi
  DWORD v11; // ebx
  _OWORD *v12; // rdi
  char *v13; // rdx
  DWORD v14; // r14d
  EAP_METHOD_TYPE v15; // xmm6
  BYTE *v16; // r12
  size_t v17; // r13
  DWORD v18; // ecx
  int *v19; // rdx
  __int64 v20; // r11
  DWORD v21; // ecx
  DWORD v22; // eax
  unsigned int *v23; // rdx
  __int64 v24; // r11
  __int64 v25; // rcx
  __int64 v26; // r11
  DWORD pdwSizeOfConfigOut; // [rsp+38h] [rbp-39h] BYREF
  BYTE *ppConfigOut; // [rsp+40h] [rbp-31h] BYREF
  EAP_ERROR *pEapError; // [rsp+48h] [rbp-29h] BYREF
  IXMLDOMNode *pConfigDoc; // [rsp+50h] [rbp-21h] BYREF
  struct IXMLDOMNode *v32[2]; // [rsp+58h] [rbp-19h] BYREF
  EAP_METHOD_TYPE pEapMethodType; // [rsp+68h] [rbp-9h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v32);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&pConfigDoc);
  pEapMethodType.eapType.type = 0;
  pdwSizeOfConfigOut = 0;
  ppConfigOut = 0LL;
  pEapError = 0LL;
  *(_QWORD *)&pEapMethodType.eapType.dwVendorId = 0LL;
  pEapMethodType.dwAuthorId = 0;
  SingleNode = XcGetSingleNode(v5, L"OneX:EAPConfig", v32);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode )
    goto LABEL_47;
  v7 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, IXMLDOMNode **))v32[0]->get_firstChild)(v32[0], &pConfigDoc);
  SingleNode = v7;
  if ( v7 < 0 )
  {
    if ( (v7 & 0x1FFF0000) == 0x70000 )
      SingleNode = (unsigned __int16)v7;
    if ( SingleNode )
      goto LABEL_47;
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
      goto LABEL_47;
    }
    v10 = -1;
    v11 = 104;
    if ( ppConfigOut && pdwSizeOfConfigOut )
    {
      if ( pdwSizeOfConfigOut + 20 < 0x14 || pdwSizeOfConfigOut + 20 >= 0xFFFFFF98 )
      {
        SingleNode = 534;
        goto LABEL_47;
      }
      v11 = pdwSizeOfConfigOut + 124;
    }
    v12 = Xc_Process_user_allocate(v11);
    if ( !v12 )
    {
      SingleNode = GetLastError();
      goto LABEL_44;
    }
    v13 = (char *)*a2;
    v14 = 0;
    v15 = pEapMethodType;
    v16 = ppConfigOut;
    v17 = pdwSizeOfConfigOut;
    if ( !*a2 )
    {
      SingleNode = 87;
      goto LABEL_45;
    }
    v18 = 104;
    if ( ppConfigOut && pdwSizeOfConfigOut )
    {
      if ( pdwSizeOfConfigOut >= 0xFFFFFFEC )
        goto LABEL_29;
      v14 = pdwSizeOfConfigOut + 20;
      if ( pdwSizeOfConfigOut + 20 >= 0xFFFFFF98 )
        goto LABEL_29;
      v18 = pdwSizeOfConfigOut + 124;
    }
    if ( v11 < v18 )
    {
      SingleNode = 122;
      goto LABEL_45;
    }
    *v12 = *(_OWORD *)v13;
    v12[1] = *((_OWORD *)v13 + 1);
    v12[2] = *((_OWORD *)v13 + 2);
    v12[3] = *((_OWORD *)v13 + 3);
    v12[4] = *((_OWORD *)v13 + 4);
    v12[5] = *((_OWORD *)v13 + 5);
    *((_QWORD *)v12 + 12) = *((_QWORD *)v13 + 12);
    *((_DWORD *)v12 + 1) = v18;
    *(EAP_METHOD_TYPE *)((char *)v12 + *((unsigned int *)v12 + 16) + 4) = v15;
    SingleNode = GetAlignedSize(32LL, (char *)v12 + 60);
    if ( SingleNode )
      goto LABEL_42;
    v21 = *v19;
    v22 = *v19 + v14;
    if ( v22 >= *v19 )
      v10 = *v19 + v14;
    *v19 = v10;
    if ( v22 >= v21 )
    {
      if ( v16 && (_DWORD)v17 )
      {
        *(_DWORD *)(v20 + 20) |= 1u;
        SingleNode = GetAlignedSize(32LL, v20 + 28);
        if ( !SingleNode )
        {
          v25 = v24 + *v23;
          *(_DWORD *)(v24 + 24) = v14;
          *(_DWORD *)(v25 + 16) = v17;
          *(EAP_METHOD_TYPE *)v25 = v15;
          memcpy_0((void *)(v25 + 20), v16, v17);
LABEL_43:
          Xc_Process_user_free(*a2);
          *a2 = (struct _ONEX_CONNECTION_PROFILE *)v12;
LABEL_44:
          if ( !SingleNode )
            goto LABEL_47;
LABEL_45:
          if ( v12 )
            Xc_Process_user_free(v12);
          goto LABEL_47;
        }
      }
      else
      {
        *(_DWORD *)(v20 + 20) &= ~1u;
        SingleNode = GetAlignedSize(32LL, v20 + 28);
        if ( !SingleNode )
          *(_DWORD *)(v26 + 24) = 0;
      }
LABEL_42:
      if ( SingleNode )
        goto LABEL_45;
      goto LABEL_43;
    }
LABEL_29:
    SingleNode = 534;
    goto LABEL_45;
  }
  SingleNode = 1206;
  if ( !pEapError )
    goto LABEL_49;
  if ( a3 )
    *a3 = pEapError->dwWinError;
LABEL_47:
  if ( pEapError )
    EapHostPeerFreeErrorMemory(pEapError);
LABEL_49:
  if ( ppConfigOut )
    EapHostPeerFreeMemory(ppConfigOut);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&pConfigDoc);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v32);
  return SingleNode;
}
