/*
 * XREFs of _generateUserLogonCredNode @ 0x18023B974
 * Callers:
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x18023A0A4 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _decryptData @ 0x180239FC0 (_decryptData.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18023D97C (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18023DAA8 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x18023DE54 (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 */

__int64 __fastcall generateUserLogonCredNode(struct IXMLDOMDocument2 *a1, __int64 a2, __int64 a3)
{
  struct IXMLDOMNode *v5; // rdx
  const unsigned __int16 *v6; // r15
  int v7; // r9d
  DWORD LastError; // edi
  struct IXMLDOMNode *v10; // rbx
  OLECHAR *v11; // rdi
  unsigned int v12; // r14d
  _DWORD *v13; // rcx
  unsigned int v14; // eax
  int v15; // eax
  DWORD v16; // edi
  unsigned int v17; // eax
  BYTE *v18; // rsi
  __int64 v19; // rax
  unsigned int v20; // ebx
  DWORD v21; // esi
  struct IXMLDOMNode **pDataOut; // [rsp+30h] [rbp-D0h]
  struct IXMLDOMNode **pDataOuta; // [rsp+30h] [rbp-D0h]
  struct IXMLDOMNode *v24; // [rsp+40h] [rbp-C0h] BYREF
  DATA_BLOB v25; // [rsp+48h] [rbp-B8h] BYREF
  DATA_BLOB pDataIn; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v27[256]; // [rsp+70h] [rbp-90h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v24);
  v6 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !v7 )
    v6 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  LastError = XcAddChildElement(a1, v5, L"UserLogonCred", v6, 0LL, &v24);
  if ( LastError )
    goto LABEL_4;
  v10 = v24;
  LastError = XcAddChildElement(
                a1,
                v24,
                (const unsigned __int16 *)&stru_18034F8D0,
                v6,
                (const unsigned __int16 *)(a3 + 210),
                0LL);
  if ( LastError )
    goto LABEL_4;
  if ( *(_DWORD *)(a3 + 4) )
  {
    v11 = 0LL;
    *(_QWORD *)&v25.cbData = 0LL;
    v12 = 1206;
    v13 = &unk_18029FF68;
    v14 = 0;
    while ( *v13 != 1 )
    {
      ++v14;
      v13 += 4;
      if ( v14 >= 4 )
        goto LABEL_14;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v25, (&off_18029FF60)[2 * v14]);
    v11 = *(OLECHAR **)&v25.cbData;
    v12 = *(_QWORD *)&v25.cbData
        ? XcAddChildElement(a1, v10, L"IgnorePassword", v6, *(const unsigned __int16 **)&v25.cbData, 0LL)
        : 14;
LABEL_14:
    SysFreeString(v11);
    if ( v12 )
    {
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v24);
      return v12;
    }
  }
  v15 = *(_DWORD *)(a3 + 724);
  if ( v15 && (*(_BYTE *)a3 & 4) != 0 )
  {
    v16 = *(_DWORD *)(a3 + 1248);
    if ( v15 != 1 )
    {
      if ( v16 )
      {
        memset_0(v27, 0, sizeof(v27));
        v21 = decryptData(*(BYTE **)(a3 + 1256), v16, v27, 0x200u);
        if ( v21 )
        {
          memset(v27, 0, sizeof(v27));
          ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v24);
          return v21;
        }
        v27[255] = 0;
        v20 = XcAddChildElement(a1, v10, L"Password", v6, v27, 0LL);
        memset(v27, 0, sizeof(v27));
        goto LABEL_35;
      }
      v17 = XcAddChildElement(a1, v10, L"Password", v6, (const unsigned __int16 *)(a3 + 728), 0LL);
      goto LABEL_34;
    }
    if ( v16 )
    {
      v17 = XcAddChildElementHexBinary(
              a1,
              v10,
              L"Password",
              v6,
              *(unsigned __int8 **)(a3 + 1256),
              *(_DWORD *)(a3 + 1248),
              pDataOut);
LABEL_34:
      v20 = v17;
LABEL_35:
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v24);
      return v20;
    }
    v25.cbData = 0;
    v18 = (BYTE *)(a3 + 728);
    v25.pbData = 0LL;
    v19 = -1LL;
    do
      ++v19;
    while ( *(_WORD *)&v18[2 * v19] );
    pDataIn.pbData = v18;
    pDataIn.cbData = 2 * v19;
    if ( CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 0, &v25) )
    {
      v20 = XcAddChildElementHexBinary(a1, v10, L"Password", v6, v25.pbData, v25.cbData, pDataOuta);
      if ( v25.pbData )
        LocalFree(v25.pbData);
      goto LABEL_35;
    }
    LastError = GetLastError();
    if ( v25.pbData )
      LocalFree(v25.pbData);
LABEL_4:
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v24);
    return LastError;
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v24);
  return 0LL;
}
