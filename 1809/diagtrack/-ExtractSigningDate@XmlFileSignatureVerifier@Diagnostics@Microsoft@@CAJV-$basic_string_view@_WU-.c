/*
 * XREFs of ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAU_FILETIME@@@Z @ 0x180220020
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1802203A0 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  DWORD v4; // edx
  const WCHAR *v6; // rcx
  void *v7; // rdi
  HCRYPTMSG v8; // rax
  _DWORD *v9; // rbx
  unsigned int v10; // r14d
  __int64 v12; // r8
  HCRYPTMSG hCryptMsg; // [rsp+40h] [rbp-10h]
  __int64 pvStructInfo; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  DWORD cbData; // [rsp+90h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp+50h] BYREF
  DWORD pcbStructInfo; // [rsp+A8h] [rbp+58h] BYREF

  v2 = 0;
  v4 = *(_DWORD *)(a1 + 8);
  v6 = *(const WCHAR **)a1;
  cbData = 0;
  if ( !CryptStringToBinaryW(v6, v4, 1u, 0LL, &cbData, 0LL, 0LL) )
    return 2147549183LL;
  v7 = CoTaskMemAlloc(cbData);
  if ( v7 )
  {
    if ( CryptStringToBinaryW(*(LPCWSTR *)a1, *(_DWORD *)(a1 + 8), 1u, (BYTE *)v7, &cbData, 0LL, 0LL) )
    {
      v8 = CryptMsgOpenToDecode(0x10000u, 0, 0, 0LL, 0LL, 0LL);
      hCryptMsg = v8;
      if ( v8 )
      {
        if ( CryptMsgUpdate(v8, (const BYTE *)v7, cbData, 1) )
        {
          pcbData = 0;
          if ( CryptMsgGetParam(hCryptMsg, 6u, 0, 0LL, &pcbData) )
          {
            v9 = CoTaskMemAlloc(pcbData);
            if ( !v9 )
            {
              v2 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x63,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                (const char *)0x8007000ELL);
LABEL_20:
              CryptMsgClose(hCryptMsg);
              CoTaskMemFree(v7);
              return v2;
            }
            if ( CryptMsgGetParam(hCryptMsg, 6u, 0, v9, &pcbData) )
            {
              v10 = 0;
              if ( v9[26] )
              {
                while ( lstrcmpA("1.2.840.113549.1.9.5", *(LPCSTR *)(*((_QWORD *)v9 + 14) + 24LL * v10)) )
                {
                  if ( ++v10 >= v9[26] )
                    goto LABEL_14;
                }
                pcbStructInfo = 8;
                v12 = *(_QWORD *)(*((_QWORD *)v9 + 14) + 24LL * v10 + 16);
                if ( CryptDecodeObject(
                       0x10001u,
                       "1.2.840.113549.1.9.5",
                       *(const BYTE **)(v12 + 8),
                       *(_DWORD *)v12,
                       0,
                       &pvStructInfo,
                       &pcbStructInfo) )
                {
                  *a2 = pvStructInfo;
                  CoTaskMemFree(v9);
                  goto LABEL_20;
                }
              }
            }
LABEL_14:
            CoTaskMemFree(v9);
          }
        }
        CryptMsgClose(hCryptMsg);
      }
    }
    CoTaskMemFree(v7);
    return 2147549183LL;
  }
  v2 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)0x8007000ELL);
  return v2;
}
