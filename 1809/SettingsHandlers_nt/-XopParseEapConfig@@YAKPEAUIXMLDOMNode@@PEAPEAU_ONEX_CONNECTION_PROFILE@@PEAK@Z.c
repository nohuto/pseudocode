/*
 * XREFs of ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802687E8
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802682E0 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F3AC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F424 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     GetAlignedSize @ 0x180268E74 (GetAlignedSize.c)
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
  EAP_METHOD_TYPE v14; // xmm6
  BYTE *v15; // r12
  size_t v16; // r15
  DWORD v17; // ecx
  int *v18; // rdx
  __int64 v19; // r10
  int v20; // r11d
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int *v23; // rdx
  __int64 v24; // r10
  int v25; // r11d
  __int64 v26; // rcx
  __int64 v27; // r10
  DWORD pdwSizeOfConfigOut; // [rsp+38h] [rbp-39h] BYREF
  BYTE *ppConfigOut; // [rsp+40h] [rbp-31h] BYREF
  EAP_ERROR *ppEapError; // [rsp+48h] [rbp-29h] BYREF
  IXMLDOMNode *pConfigDoc; // [rsp+50h] [rbp-21h] BYREF
  struct IXMLDOMNode *v33[2]; // [rsp+58h] [rbp-19h] BYREF
  EAP_METHOD_TYPE pEapMethodType; // [rsp+68h] [rbp-9h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v33);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&pConfigDoc);
  pEapMethodType.eapType.type = 0;
  pdwSizeOfConfigOut = 0;
  ppConfigOut = 0LL;
  ppEapError = 0LL;
  *(_QWORD *)&pEapMethodType.eapType.dwVendorId = 0LL;
  pEapMethodType.dwAuthorId = 0;
  SingleNode = XcGetSingleNode(v5, L"OneX:EAPConfig", v33);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode )
    goto LABEL_47;
  v7 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, IXMLDOMNode **))v33[0]->get_firstChild)(v33[0], &pConfigDoc);
  SingleNode = v7;
  if ( v7 < 0 )
  {
    if ( (v7 & 0x1FFF0000) == 0x70000 )
      SingleNode = (unsigned __int16)v7;
    if ( SingleNode )
      goto LABEL_47;
  }
  if ( !EapHostPeerConfigXml2Blob(0x80u, pConfigDoc, &pdwSizeOfConfigOut, &ppConfigOut, &pEapMethodType, &ppEapError) )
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
    v14 = pEapMethodType;
    v15 = ppConfigOut;
    v16 = pdwSizeOfConfigOut;
    if ( !*a2 )
    {
      SingleNode = 87;
      goto LABEL_45;
    }
    v17 = 104;
    if ( ppConfigOut && pdwSizeOfConfigOut )
    {
      if ( pdwSizeOfConfigOut >= 0xFFFFFFEC || pdwSizeOfConfigOut + 20 >= 0xFFFFFF98 )
        goto LABEL_29;
      v17 = pdwSizeOfConfigOut + 124;
    }
    if ( v11 < v17 )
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
    *((_DWORD *)v12 + 1) = v17;
    *(EAP_METHOD_TYPE *)((char *)v12 + *((unsigned int *)v12 + 16) + 4) = v14;
    SingleNode = GetAlignedSize(32LL, (char *)v12 + 60);
    if ( SingleNode )
      goto LABEL_42;
    v21 = *v18;
    v22 = *v18 + v20;
    if ( v22 >= *v18 )
      v10 = *v18 + v20;
    *v18 = v10;
    if ( v22 >= v21 )
    {
      if ( v15 && (_DWORD)v16 )
      {
        *(_DWORD *)(v19 + 20) |= 1u;
        SingleNode = GetAlignedSize(32LL, v19 + 28);
        if ( !SingleNode )
        {
          v26 = v24 + *v23;
          *(_DWORD *)(v24 + 24) = v25;
          *(_DWORD *)(v26 + 16) = v16;
          *(EAP_METHOD_TYPE *)v26 = v14;
          memcpy_0((void *)(v26 + 20), v15, v16);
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
        *(_DWORD *)(v19 + 20) &= ~1u;
        SingleNode = GetAlignedSize(32LL, v19 + 28);
        if ( !SingleNode )
          *(_DWORD *)(v27 + 24) = 0;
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
  if ( !ppEapError )
    goto LABEL_49;
  if ( a3 )
    *a3 = ppEapError->dwWinError;
LABEL_47:
  if ( ppEapError )
    EapHostPeerFreeErrorMemory(ppEapError);
LABEL_49:
  if ( ppConfigOut )
    EapHostPeerFreeMemory(ppConfigOut);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&pConfigDoc);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v33);
  return SingleNode;
}
