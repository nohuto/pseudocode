/*
 * XREFs of _parseUserLogonCredNode @ 0x18023D2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _getOptNodeStringValue @ 0x18023BD34 (_getOptNodeStringValue.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18023E9D4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x18023EB9C (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F424 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WwanMemAlloc @ 0x180268254 (WwanMemAlloc.c)
 */

unsigned int __fastcall parseUserLogonCredNode(struct IXMLDOMNode *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int16 *v5; // r8
  const unsigned __int16 *v7; // rdx
  DWORD v8; // ebx
  unsigned int result; // eax
  const unsigned __int16 *v11; // rdx
  unsigned int NodeTypedValue; // eax
  int v13; // esi
  unsigned int v14; // r14d
  LPCWSTR *v15; // r15
  int v16; // eax
  const unsigned __int16 *v17; // rdx
  DWORD SingleNode; // eax
  size_t v19; // rbx
  void *v20; // rax
  const void *v21; // rdx
  const wchar_t *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  DWORD LastError; // ebx
  DWORD cbData; // eax
  BYTE *pbData; // rdx
  size_t v29; // r8
  DATA_BLOB Src; // [rsp+40h] [rbp-40h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-30h] BYREF
  struct IXMLDOMNode *v32; // [rsp+B8h] [rbp+38h] BYREF
  size_t Size; // [rsp+C8h] [rbp+48h] BYREF

  v5 = (unsigned __int16 *)(a2 + 3418);
  v7 = L"MBNProfileV4:UserName";
  if ( !a4 )
    v7 = L"MBNProfile:UserName";
  v8 = 0;
  result = XcGetNodeStringValue(a1, v7, v5, 0x100uLL, 0, 0LL, 0LL);
  if ( !result )
  {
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
      v13 = 0;
    }
    else if ( !NodeTypedValue )
    {
      v13 = 1206;
      v14 = 0;
      v15 = (LPCWSTR *)&off_18029FF60;
      while ( lstrcmpW(*v15, pvarg.bstrVal) )
      {
        ++v14;
        v15 += 2;
        if ( v14 >= 4 )
          goto LABEL_14;
      }
      v13 = 0;
      *(_DWORD *)(a2 + 3212) = *((_DWORD *)&off_18029FF60 + 4 * v14 + 2);
    }
LABEL_14:
    VariantClear(&pvarg);
    if ( v13 )
      return v13;
    v16 = *(_DWORD *)(a2 + 3932);
    if ( !v16 )
      return 0;
    if ( v16 == 1 )
    {
      Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v32);
      *(_QWORD *)&Src.cbData = 0LL;
      v17 = L"MBNProfileV4:Password";
      if ( !a4 )
        v17 = L"MBNProfile:Password";
      SingleNode = XcGetSingleNode(a1, v17, &v32);
      if ( SingleNode == 1168 )
        goto LABEL_26;
      if ( SingleNode
        || (SingleNode = XcGetNodeHexBinaryValue(v32, L".", (unsigned __int8 **)&Src, (unsigned int *)&Size)) != 0 )
      {
LABEL_25:
        v8 = SingleNode;
LABEL_26:
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v32);
        return v8;
      }
      v19 = (unsigned int)Size;
      v20 = (void *)WwanMemAlloc((unsigned int)Size);
      *(_QWORD *)(a2 + 4464) = v20;
      if ( !v20 )
      {
        Xc_Process_user_free(*(void **)&Src.cbData);
        SingleNode = GetLastError();
        goto LABEL_25;
      }
      v21 = *(const void **)&Src.cbData;
      *(_DWORD *)(a2 + 3208) |= 4u;
      *(_DWORD *)(a2 + 4456) = v19;
      memcpy_0(v20, v21, v19);
      Xc_Process_user_free(*(void **)&Src.cbData);
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v32);
      return 0;
    }
    if ( *(_DWORD *)(a2 + 3212) )
      return 0;
    v22 = L"MBNProfileV4:Password";
    if ( !a4 )
      v22 = L"MBNProfile:Password";
    result = getOptNodeStringValue((__int64)a1, (__int64)v22, (unsigned __int16 *)(a2 + 3936), 0x100uLL, &Size);
    if ( !result )
    {
      if ( (_DWORD)Size )
      {
        Src.cbData = 0;
        v23 = -1LL;
        Src.pbData = 0LL;
        do
          ++v23;
        while ( *(_WORD *)(a2 + 3936 + 2 * v23) );
        pvarg.llVal = a2 + 3936;
        *(_DWORD *)&pvarg.vt = 2 * v23;
        if ( !CryptProtectData((DATA_BLOB *)&pvarg, 0LL, 0LL, 0LL, 0LL, 0, &Src)
          || (v24 = WwanMemAlloc(Src.cbData), *(_QWORD *)(a2 + 4464) = v24, (v25 = (void *)v24) == 0LL) )
        {
          LastError = GetLastError();
          if ( Src.pbData )
            LocalFree(Src.pbData);
          return LastError;
        }
        cbData = Src.cbData;
        pbData = Src.pbData;
        v29 = Src.cbData;
        *(_DWORD *)(a2 + 3208) |= 4u;
        *(_DWORD *)(a2 + 4456) = cbData;
        memcpy_0(v25, pbData, v29);
        LocalFree(Src.pbData);
      }
      return 0;
    }
  }
  return result;
}
