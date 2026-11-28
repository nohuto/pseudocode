/*
 * XREFs of ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAU_FILETIME@@@Z @ 0x18023C964
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18023CD04 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(__int64 a1, _QWORD *a2)
{
  DWORD v2; // ebx
  const WCHAR *v3; // r14
  unsigned int v4; // esi
  void *v6; // rdi
  HCRYPTMSG v7; // rax
  _DWORD *v8; // rbx
  unsigned int v9; // r14d
  __int64 v11; // r8
  HCRYPTMSG hCryptMsg; // [rsp+40h] [rbp-10h]
  __int64 pvStructInfo; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  DWORD cbData; // [rsp+90h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp+50h] BYREF
  DWORD pcbStructInfo; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(_DWORD *)(a1 + 8);
  v3 = *(const WCHAR **)a1;
  v4 = 0;
  cbData = 0;
  if ( !CryptStringToBinaryW(v3, v2, 1u, 0LL, &cbData, 0LL, 0LL) )
    goto LABEL_17;
  v6 = CoTaskMemAlloc(cbData);
  if ( v6 )
  {
    if ( CryptStringToBinaryW(v3, v2, 1u, (BYTE *)v6, &cbData, 0LL, 0LL) )
    {
      v7 = CryptMsgOpenToDecode(0x10000u, 0, 0, 0LL, 0LL, 0LL);
      hCryptMsg = v7;
      if ( v7 )
      {
        if ( CryptMsgUpdate(v7, (const BYTE *)v6, cbData, 1) )
        {
          pcbData = 0;
          if ( CryptMsgGetParam(hCryptMsg, 6u, 0, 0LL, &pcbData) )
          {
            v8 = CoTaskMemAlloc(pcbData);
            if ( !v8 )
            {
              v4 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x66,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                (const char *)0x8007000ELL);
LABEL_20:
              CryptMsgClose(hCryptMsg);
              CoTaskMemFree(v6);
              return v4;
            }
            if ( CryptMsgGetParam(hCryptMsg, 6u, 0, v8, &pcbData) )
            {
              v9 = 0;
              if ( v8[26] )
              {
                while ( lstrcmpA("1.2.840.113549.1.9.5", *(LPCSTR *)(*((_QWORD *)v8 + 14) + 24LL * v9)) )
                {
                  if ( ++v9 >= v8[26] )
                    goto LABEL_14;
                }
                pcbStructInfo = 8;
                v11 = *(_QWORD *)(*((_QWORD *)v8 + 14) + 24LL * v9 + 16);
                if ( CryptDecodeObject(
                       0x10001u,
                       "1.2.840.113549.1.9.5",
                       *(const BYTE **)(v11 + 8),
                       *(_DWORD *)v11,
                       0,
                       &pvStructInfo,
                       &pcbStructInfo) )
                {
                  *a2 = pvStructInfo;
                  CoTaskMemFree(v8);
                  goto LABEL_20;
                }
              }
            }
LABEL_14:
            CoTaskMemFree(v8);
          }
        }
        CryptMsgClose(hCryptMsg);
      }
    }
    CoTaskMemFree(v6);
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v4 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x54,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)0x8007000ELL);
  return v4;
}
