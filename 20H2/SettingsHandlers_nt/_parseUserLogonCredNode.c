/*
 * XREFs of _parseUserLogonCredNode @ 0x1801FE430
 * Callers:
 *     <none>
 * Callees:
 *     _getOptNodeStringValue @ 0x1801FE1E8 (_getOptNodeStringValue.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180203E88 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802041D8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802042E4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x180204418 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180205294 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WwanMemAlloc @ 0x180237400 (WwanMemAlloc.c)
 *     memcpy_0 @ 0x180239878 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
unsigned int __fastcall parseUserLogonCredNode(struct IXMLDOMNode *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  unsigned int SingleNode; // eax
  DWORD NodeHexBinaryValue; // edi
  size_t v15; // rdi
  void *v16; // rax
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rax
  DWORD LastError; // ebx
  void *v20; // rcx
  DWORD cbData; // eax
  DATA_BLOB pDataOut; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h]
  DATA_BLOB pDataIn; // [rsp+58h] [rbp-18h] BYREF
  void *Src; // [rsp+A8h] [rbp+38h] BYREF
  size_t Size; // [rsp+B8h] [rbp+48h] BYREF

  v23 = -2LL;
  v7 = (unsigned __int16 *)(a2 + 3418);
  v8 = L"MBNProfile:UserName";
  if ( a4 == 2 )
    v8 = L"MBNProfileV4:UserName";
  if ( a4 >= 3 )
    v8 = L"MBNProfileV9:UserName";
  result = XcGetNodeStringValue(a1, v8, v7, 0x100uLL, 0, 0LL, 0LL);
  if ( !result )
  {
    *(_DWORD *)(a2 + 3208) |= 2u;
    v10 = L"MBNProfile:IgnorePassword";
    if ( a4 == 2 )
      v10 = L"MBNProfileV4:IgnorePassword";
    if ( a4 >= 3 )
      v10 = L"MBNProfileV9:IgnorePassword";
    result = XcGetNodeEnumValue(
               a1,
               v10,
               (const struct _XC_STRING_VALUE_MAPPING *)&off_180297610,
               4u,
               (unsigned int *)(a2 + 3212),
               1,
               0,
               0LL);
    if ( !result )
    {
      v11 = *(_DWORD *)(a2 + 3932);
      if ( !v11 )
        return 0;
      if ( v11 == 1 )
      {
        *(_QWORD *)&pDataOut.cbData = 0LL;
        Src = 0LL;
        v12 = L"MBNProfile:Password";
        if ( a4 == 2 )
          v12 = L"MBNProfileV4:Password";
        if ( a4 >= 3 )
          v12 = L"MBNProfileV9:Password";
        SingleNode = XcGetSingleNode(a1, v12, (struct IXMLDOMNode **)&pDataOut);
        NodeHexBinaryValue = SingleNode;
        if ( SingleNode == 1168 )
        {
          NodeHexBinaryValue = 0;
          goto LABEL_23;
        }
        if ( SingleNode
          || (NodeHexBinaryValue = XcGetNodeHexBinaryValue(
                                     *(struct IXMLDOMNode **)&pDataOut.cbData,
                                     L".",
                                     (unsigned __int8 **)&Src,
                                     (unsigned int *)&Size)) != 0 )
        {
LABEL_23:
          if ( *(_QWORD *)&pDataOut.cbData )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&pDataOut.cbData + 16LL))(*(_QWORD *)&pDataOut.cbData);
          return NodeHexBinaryValue;
        }
        v15 = (unsigned int)Size;
        v16 = (void *)WwanMemAlloc((unsigned int)Size);
        *(_QWORD *)(a2 + 4464) = v16;
        if ( !v16 )
        {
          Xc_Process_user_free(Src);
          NodeHexBinaryValue = GetLastError();
          goto LABEL_23;
        }
        *(_DWORD *)(a2 + 4456) = v15;
        *(_DWORD *)(a2 + 3208) |= 4u;
        memcpy_0(v16, Src, v15);
        Xc_Process_user_free(Src);
        if ( *(_QWORD *)&pDataOut.cbData )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&pDataOut.cbData + 16LL))(*(_QWORD *)&pDataOut.cbData);
        return 0;
      }
      if ( *(_DWORD *)(a2 + 3212) )
        return 0;
      v17 = L"MBNProfile:Password";
      if ( a4 == 2 )
        v17 = L"MBNProfileV4:Password";
      if ( a4 >= 3 )
        v17 = L"MBNProfileV9:Password";
      result = getOptNodeStringValue(a1, v17, (unsigned __int16 *)(a2 + 3936), 0x100uLL, &Size);
      if ( !result )
      {
        if ( !(_DWORD)Size )
          return 0;
        pDataOut.cbData = 0;
        pDataOut.pbData = 0LL;
        v18 = -1LL;
        do
          ++v18;
        while ( *(_WORD *)(a2 + 3936 + 2 * v18) );
        pDataIn.cbData = 2 * v18;
        pDataIn.pbData = (BYTE *)(a2 + 3936);
        if ( CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 0, &pDataOut) )
        {
          v20 = (void *)WwanMemAlloc(pDataOut.cbData);
          *(_QWORD *)(a2 + 4464) = v20;
          if ( v20 )
          {
            cbData = pDataOut.cbData;
            *(_DWORD *)(a2 + 4456) = pDataOut.cbData;
            *(_DWORD *)(a2 + 3208) |= 4u;
            memcpy_0(v20, pDataOut.pbData, cbData);
            LocalFree(pDataOut.pbData);
            return 0;
          }
        }
        LastError = GetLastError();
        if ( pDataOut.pbData )
          LocalFree(pDataOut.pbData);
        return LastError;
      }
    }
  }
  return result;
}
