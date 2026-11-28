/*
 * XREFs of ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800BE344
 * Callers:
 *     ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BE25C (-GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003540 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004E998 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800737BC (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18008E914 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AadTicket::GetDeviceToken(void **this)
{
  unsigned __int64 v1; // rdi
  HMODULE Library; // rax
  __int64 result; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  BYTE *v8; // rdx
  __int64 v9; // rax
  CHAR *v10; // rax
  const char *v11; // r9
  unsigned int LastError; // ebx
  __int64 v13; // rcx
  BYTE *v14; // rbx
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
  DWORD pcbSignedBlob; // [rsp+40h] [rbp-108h] BYREF
  DWORD rgcbToBeSigned; // [rsp+44h] [rbp-104h] BYREF
  __int64 v20; // [rsp+48h] [rbp-100h] BYREF
  BYTE *pbSignedBlob[2]; // [rsp+50h] [rbp-F8h] BYREF
  const CERT_CONTEXT *v22; // [rsp+60h] [rbp-E8h] BYREF
  BYTE *rgpbToBeSigned; // [rsp+68h] [rbp-E0h] BYREF
  _CRYPT_SIGN_MESSAGE_PARA pSignPara; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-58h]
  __int128 v26; // [rsp+F8h] [rbp-50h]
  char v27; // [rsp+108h] [rbp-40h]
  _QWORD v28[4]; // [rsp+110h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v25 = -2LL;
  v1 = (unsigned __int64)this;
  *(_DWORD *)this = 0;
  v20 = 0LL;
  if ( !byte_180380E68 )
  {
    Library = LoadLibraryExW(L"Netapi32.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      &qword_180380E60,
      Library);
    if ( qword_180380E60 )
    {
      qword_180380E70 = (__int64 (__fastcall *)(_QWORD, _QWORD))GetProcAddress(
                                                                  qword_180380E60,
                                                                  "NetGetAadJoinInformation");
      qword_180380E78 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(qword_180380E60, "NetFreeAadJoinInformation");
    }
    byte_180380E68 = 1;
  }
  result = (__int64)qword_180380E70;
  if ( qword_180380E70 )
  {
    v4 = qword_180380E70(0LL, &v20);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    v6 = v20;
    if ( !v20 )
      return 2147500033LL;
    pbSignedBlob[0] = (BYTE *)&unk_180380E10;
    pbSignedBlob[1] = (BYTE *)&v20;
    v26 = *(_OWORD *)pbSignedBlob;
    v27 = 1;
    v22 = *(const CERT_CONTEXT **)(v20 + 8);
    if ( !v22 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
        (const char *)0x800B0108LL);
      if ( qword_180380E78 )
      {
        qword_180380E78(v20);
        return 2148204808LL;
      }
      _o_terminate(v7);
    }
    v8 = *(BYTE **)(v6 + 32);
    rgpbToBeSigned = v8;
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&v8[2 * v9] );
    rgcbToBeSigned = 2 * v9 + 2;
    std::string::string(v28, "1.2.840.113549.1.1.11");
    pSignPara.cbSize = 120;
    pSignPara.dwMsgEncodingType = 65537;
    pSignPara.pSigningCert = v22;
    v10 = (CHAR *)v28;
    if ( v28[3] >= 0x10uLL )
      v10 = (CHAR *)v28[0];
    pSignPara.HashAlgorithm.pszObjId = v10;
    pSignPara.HashAlgorithm.Parameters.cbData = 0;
    pSignPara.cMsgCert = 1;
    pSignPara.rgpMsgCert = &v22;
    pSignPara.cAuthAttr = 0;
    *(_QWORD *)&pSignPara.dwFlags = 0LL;
    pSignPara.cMsgCrl = 0;
    pSignPara.cUnauthAttr = 0;
    pSignPara.pvHashAuxInfo = 0LL;
    pSignPara.rgAuthAttr = 0LL;
    pcbSignedBlob = 0;
    if ( !CryptSignMessage(&pSignPara, 0, 1u, (const BYTE **)&rgpbToBeSigned, &rgcbToBeSigned, 0LL, &pcbSignedBlob) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x56,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                    v11);
      std::string::_Tidy_deallocate((__int64)v28);
      if ( qword_180380E78 )
      {
        qword_180380E78(v20);
        return LastError;
      }
      _o_terminate(v13);
    }
    std::make_unique<unsigned char [0],0>(pbSignedBlob, pcbSignedBlob);
    v14 = pbSignedBlob[0];
    if ( !CryptSignMessage(
            &pSignPara,
            0,
            1u,
            (const BYTE **)&rgpbToBeSigned,
            &rgcbToBeSigned,
            pbSignedBlob[0],
            &pcbSignedBlob) )
    {
      v1 = (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x63,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                           v15);
      if ( v14 )
        operator delete(v14);
      std::string::_Tidy_deallocate((__int64)v28);
      if ( qword_180380E78 )
      {
        qword_180380E78(v20);
        return (unsigned int)v1;
      }
      _o_terminate(v16);
    }
    *(_DWORD *)v1 = pcbSignedBlob;
    std::unique_ptr<enum gsl::byte [0]>::operator=((void **)(v1 + 8), (void **)pbSignedBlob);
    if ( pbSignedBlob[0] )
      operator delete(pbSignedBlob[0]);
    std::string::_Tidy_deallocate((__int64)v28);
    if ( qword_180380E78 )
    {
      qword_180380E78(v20);
      return 0LL;
    }
    else
    {
      _o_terminate(v17);
      return rgcbToBeSigned;
    }
  }
  return result;
}
