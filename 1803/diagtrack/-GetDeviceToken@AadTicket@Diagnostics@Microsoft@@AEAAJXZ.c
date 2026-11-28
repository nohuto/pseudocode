/*
 * XREFs of ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AFCA8
 * Callers:
 *     ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800AFBCC (-GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004B910 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007255C (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18008915C (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AadTicket::GetDeviceToken(
        void **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  HMODULE Library; // rax
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  BYTE *v10; // rdx
  __int64 v11; // rax
  CHAR *v12; // rax
  const char *v13; // r9
  unsigned int v14; // ebx
  const char *v15; // r9
  BYTE *v16; // rbx
  const char *v17; // r9
  unsigned int LastError; // edi
  const char *v19; // r9
  const char *v20; // r9
  DWORD pcbSignedBlob; // [rsp+40h] [rbp-108h] BYREF
  DWORD rgcbToBeSigned; // [rsp+44h] [rbp-104h] BYREF
  __int64 v23; // [rsp+48h] [rbp-100h] BYREF
  const CERT_CONTEXT *v24; // [rsp+50h] [rbp-F8h] BYREF
  BYTE *pbSignedBlob[2]; // [rsp+58h] [rbp-F0h] BYREF
  BYTE *rgpbToBeSigned; // [rsp+68h] [rbp-E0h] BYREF
  _CRYPT_SIGN_MESSAGE_PARA pSignPara; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-58h]
  __int128 v29; // [rsp+F8h] [rbp-50h]
  char v30; // [rsp+108h] [rbp-40h]
  _QWORD v31[4]; // [rsp+110h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v28 = -2LL;
  try
  {
    *(_DWORD *)this = 0;
    v23 = 0LL;
    if ( !byte_1802D6458 )
    {
      Library = LoadLibraryExW(L"Netapi32.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        &qword_1802D6450,
        Library);
      if ( qword_1802D6450 )
      {
        qword_1802D6460 = (__int64 (__fastcall *)(_QWORD, _QWORD))GetProcAddress(
                                                                    qword_1802D6450,
                                                                    "NetGetAadJoinInformation");
        qword_1802D6468 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(qword_1802D6450, "NetFreeAadJoinInformation");
      }
      byte_1802D6458 = 1;
    }
    result = (__int64)qword_1802D6460;
    if ( qword_1802D6460 )
    {
      v7 = qword_1802D6460(0LL, &v23);
      v8 = v7;
      if ( v7 >= 0 )
      {
        if ( v23 )
        {
          pbSignedBlob[0] = (BYTE *)&unk_1802D6400;
          pbSignedBlob[1] = (BYTE *)&v23;
          v29 = *(_OWORD *)pbSignedBlob;
          v30 = 1;
          v24 = 0LL;
          v24 = *(const CERT_CONTEXT **)(v23 + 8);
          if ( v24 )
          {
            v10 = *(BYTE **)(v23 + 32);
            rgpbToBeSigned = v10;
            v11 = -1LL;
            do
              ++v11;
            while ( *(_WORD *)&v10[2 * v11] );
            rgcbToBeSigned = 2 * v11 + 2;
            std::string::string(v31, "1.2.840.113549.1.1.11");
            pSignPara.cbSize = 120;
            pSignPara.dwMsgEncodingType = 65537;
            pSignPara.pSigningCert = v24;
            v12 = (CHAR *)v31;
            if ( v31[3] >= 0x10uLL )
              v12 = (CHAR *)v31[0];
            pSignPara.HashAlgorithm.pszObjId = v12;
            pSignPara.HashAlgorithm.Parameters.cbData = 0;
            pSignPara.cMsgCert = 1;
            pSignPara.rgpMsgCert = &v24;
            pSignPara.cAuthAttr = 0;
            *(_QWORD *)&pSignPara.dwFlags = 0LL;
            pSignPara.cMsgCrl = 0;
            pSignPara.cUnauthAttr = 0;
            pSignPara.pvHashAuxInfo = 0LL;
            pSignPara.rgAuthAttr = 0LL;
            pcbSignedBlob = 0;
            if ( CryptSignMessage(
                   &pSignPara,
                   0,
                   1u,
                   (const BYTE **)&rgpbToBeSigned,
                   &rgcbToBeSigned,
                   0LL,
                   &pcbSignedBlob) )
            {
              std::make_unique<unsigned char [0],0>(pbSignedBlob, pcbSignedBlob);
              v16 = pbSignedBlob[0];
              if ( CryptSignMessage(
                     &pSignPara,
                     0,
                     1u,
                     (const BYTE **)&rgpbToBeSigned,
                     &rgcbToBeSigned,
                     pbSignedBlob[0],
                     &pcbSignedBlob) )
              {
                *(_DWORD *)this = pcbSignedBlob;
                std::unique_ptr<unsigned char [0]>::operator=(this + 1, (void **)pbSignedBlob);
                if ( pbSignedBlob[0] )
                  operator delete(pbSignedBlob[0]);
                std::string::_Tidy_deallocate((__int64)v31);
                if ( !qword_1802D6468 )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    68LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                    v20);
                  __debugbreak();
                }
                qword_1802D6468(v23);
                result = 0LL;
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x63,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                              v17);
                if ( v16 )
                  operator delete(v16);
                std::string::_Tidy_deallocate((__int64)v31);
                if ( !qword_1802D6468 )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    68LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                    v19);
                  __debugbreak();
                }
                qword_1802D6468(v23);
                result = LastError;
              }
            }
            else
            {
              v14 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x56,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                      v13);
              std::string::_Tidy_deallocate((__int64)v31);
              if ( !qword_1802D6468 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  68LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                  v15);
                __debugbreak();
              }
              qword_1802D6468(v23);
              result = v14;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x29,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
              (const char *)0x800B0108LL);
            if ( !qword_1802D6468 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                68LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                v9);
              __debugbreak();
            }
            qword_1802D6468(v23);
            result = 2148204808LL;
          }
        }
        else
        {
          result = 2147500033LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
          (const char *)(unsigned int)v7);
        result = v8;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                           a4);
  }
  return result;
}
