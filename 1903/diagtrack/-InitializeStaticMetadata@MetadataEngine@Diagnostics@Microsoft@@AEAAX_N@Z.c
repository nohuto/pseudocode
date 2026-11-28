/*
 * XREFs of ?InitializeStaticMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800B9100
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800B82E0 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___ @ 0x1800B696C (wil--ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata(
        Microsoft::Diagnostics::MetadataEngine *this,
        char a2)
{
  wchar_t **v3; // rbx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // [rsp+38h] [rbp-39h] BYREF
  __int128 v8; // [rsp+40h] [rbp-31h] BYREF
  wchar_t *v9; // [rsp+50h] [rbp-21h]
  __int128 *v10[2]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  _DWORD *v12; // [rsp+88h] [rbp+17h]
  int v13; // [rsp+90h] [rbp+1Fh]
  int v14; // [rsp+94h] [rbp+23h]
  __int64 v15; // [rsp+98h] [rbp+27h]
  _DWORD v16[2]; // [rsp+A0h] [rbp+2Fh] BYREF
  int *v17; // [rsp+A8h] [rbp+37h]
  int v18; // [rsp+B0h] [rbp+3Fh]
  int v19; // [rsp+B4h] [rbp+43h]

  v3 = &Microsoft::Diagnostics::MetadataEngine::m_staticMetadataNames;
  do
  {
    v9 = v3[2];
    v8 = *(_OWORD *)v3;
    if ( !a2 || (_BYTE)v9 )
    {
      v10[1] = (__int128 *)this;
      v10[0] = &v8;
      v7 = wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___(v10);
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x12uLL) )
        {
          v14 = 0;
          v16[1] = 0;
          v12 = v16;
          v15 = v8;
          v13 = 2;
          v19 = 0;
          v16[0] = 2 * DWORD2(v8);
          v17 = &v7;
          v18 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6799, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    v3 += 3;
  }
  while ( v3 != &Microsoft::Diagnostics::MetadataEngine::m_registryMetadataNames );
}
