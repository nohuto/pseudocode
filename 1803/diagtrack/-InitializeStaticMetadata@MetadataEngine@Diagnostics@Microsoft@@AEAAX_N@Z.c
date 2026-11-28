/*
 * XREFs of ?InitializeStaticMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800AC1CC
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800AB3E8 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___ @ 0x1800AA6C0 (wil--ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata(
        Microsoft::Diagnostics::MetadataEngine *this,
        char a2)
{
  wchar_t **v3; // rbx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  int v8; // [rsp+38h] [rbp-29h] BYREF
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v10[3]; // [rsp+50h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v12[16]; // [rsp+88h] [rbp+27h] BYREF
  int *v13; // [rsp+98h] [rbp+37h]
  int v14; // [rsp+A0h] [rbp+3Fh]
  int v15; // [rsp+A4h] [rbp+43h]

  v3 = &Microsoft::Diagnostics::MetadataEngine::m_staticMetadataNames;
  do
  {
    *(_OWORD *)pwsz = *(_OWORD *)v3;
    if ( !a2 || LOBYTE(pwsz[1]) )
    {
      v10[1] = this;
      v10[0] = pwsz;
      v8 = wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___((__int64)v10);
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x12) != 0 && (qword_1802D0108 & 0x12) == qword_1802D0108 )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, pwsz[0]);
        v15 = 0;
        v13 = &v8;
        v14 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E1D5, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    v3 += 2;
  }
  while ( v3 != &Microsoft::Diagnostics::MetadataEngine::m_registryMetadataNames );
}
