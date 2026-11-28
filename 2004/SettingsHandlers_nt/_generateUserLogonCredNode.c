/*
 * XREFs of _generateUserLogonCredNode @ 0x1801FDC24
 * Callers:
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@K@Z @ 0x1801FDFD8 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@K@Z.c)
 * Callees:
 *     _decryptData @ 0x1801FC174 (_decryptData.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802029CC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x180202E38 (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x180202F40 (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall generateUserLogonCredNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        __int64 a3,
        unsigned int a4)
{
  OLECHAR *v6; // rsi
  unsigned int v7; // ebx
  struct IXMLDOMNode *v9; // rbx
  DWORD v10; // r14d
  int v11; // eax
  DWORD v12; // r14d
  unsigned int v13; // eax
  BYTE *v14; // rdi
  __int64 v15; // rax
  DWORD LastError; // edi
  unsigned int v17; // esi
  struct IXMLDOMNode **pDataOut; // [rsp+30h] [rbp-D0h]
  struct IXMLDOMNode **pDataOuta; // [rsp+30h] [rbp-D0h]
  struct IXMLDOMNode **v20; // [rsp+38h] [rbp-C8h]
  DATA_BLOB v21; // [rsp+40h] [rbp-C0h] BYREF
  DATA_BLOB pDataIn; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  OLECHAR v24[256]; // [rsp+70h] [rbp-90h] BYREF

  v23 = -2LL;
  *(_QWORD *)&v21.cbData = 0LL;
  v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v6 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  v7 = XcAddChildElement(a1, a2, (OLECHAR *)L"UserLogonCred", v6, 0LL, (struct IXMLDOMNode **)&v21);
  if ( v7 )
  {
    if ( *(_QWORD *)&v21.cbData )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v21.cbData + 16LL))(*(_QWORD *)&v21.cbData);
    return v7;
  }
  v9 = *(struct IXMLDOMNode **)&v21.cbData;
  v10 = XcAddChildElement(
          a1,
          *(struct IXMLDOMNode **)&v21.cbData,
          (OLECHAR *)L"UserName",
          v6,
          (OLECHAR *)(a3 + 210),
          0LL);
  if ( v10 )
  {
    if ( v9 )
      ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
    return v10;
  }
  if ( *(_DWORD *)(a3 + 4) )
  {
    v10 = XcAddChildElementEnum(
            a1,
            v9,
            (OLECHAR *)L"IgnorePassword",
            v6,
            1u,
            (const struct _XC_STRING_VALUE_MAPPING *)&off_180293FE0,
            4u,
            v20);
    if ( v10 )
    {
      if ( v9 )
        ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
      return v10;
    }
  }
  v11 = *(_DWORD *)(a3 + 724);
  if ( v11 && (*(_BYTE *)a3 & 4) != 0 )
  {
    v12 = *(_DWORD *)(a3 + 1248);
    if ( v11 != 1 )
    {
      if ( v12 )
      {
        memset_0(v24, 0, sizeof(v24));
        v10 = decryptData(*(BYTE **)(a3 + 1256), v12, v24, 0x200u);
        if ( v10 )
        {
          memset(v24, 0, sizeof(v24));
          if ( v9 )
            ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
          return v10;
        }
        v24[255] = 0;
        v17 = XcAddChildElement(a1, v9, (OLECHAR *)L"Password", v6, v24, 0LL);
        memset(v24, 0, sizeof(v24));
        goto LABEL_41;
      }
      v13 = XcAddChildElement(a1, v9, (OLECHAR *)L"Password", v6, (OLECHAR *)(a3 + 728), 0LL);
      goto LABEL_40;
    }
    if ( v12 )
    {
      v13 = XcAddChildElementHexBinary(
              a1,
              v9,
              (OLECHAR *)L"Password",
              v6,
              *(unsigned __int8 **)(a3 + 1256),
              *(_DWORD *)(a3 + 1248),
              pDataOut);
LABEL_40:
      v17 = v13;
LABEL_41:
      if ( v9 )
        ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
      return v17;
    }
    v21.cbData = 0;
    v21.pbData = 0LL;
    v14 = (BYTE *)(a3 + 728);
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)&v14[2 * v15] );
    pDataIn.cbData = 2 * v15;
    pDataIn.pbData = v14;
    if ( CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 0, &v21) )
    {
      v17 = XcAddChildElementHexBinary(a1, v9, (OLECHAR *)L"Password", v6, v21.pbData, v21.cbData, pDataOuta);
      if ( v21.pbData )
        LocalFree(v21.pbData);
      goto LABEL_41;
    }
    LastError = GetLastError();
    if ( v21.pbData )
      LocalFree(v21.pbData);
    if ( v9 )
      ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
    return LastError;
  }
  else
  {
    if ( v9 )
      ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
    return 0LL;
  }
}
