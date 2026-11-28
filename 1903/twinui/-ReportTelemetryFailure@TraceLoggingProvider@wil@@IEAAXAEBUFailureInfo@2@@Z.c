/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180032EB8
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x180032E90 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const wil::FailureInfo *failure)
{
  const _TlgProvider_t *m_providerHandle; // r10
  HRESULT hr; // eax
  const char *pszFile; // rdx
  __int64 v5; // r11
  const char *v6; // rdx
  int *v7; // r11
  int v8; // ecx
  const wchar_t *v9; // rdx
  __int64 v10; // r11
  int v11; // ecx
  const char *v12; // rdx
  __int64 v13; // r11
  int v14; // ecx
  const char *v15; // rdx
  __int64 v16; // r11
  __int64 v17; // r11
  int v18; // ecx
  const char *v19; // rdx
  __int64 v20; // r11
  const _TlgProvider_t *v21; // r10
  HRESULT v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[17]; // [rsp+50h] [rbp-B0h] BYREF

  m_providerHandle = this->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 2
    && (m_providerHandle->KeywordAny & 0x200000000000LL) != 0
    && (m_providerHandle->KeywordAll & 0x200000000000LL) == m_providerHandle->KeywordAll )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v27;
    hr = failure->hr;
    pszFile = failure->pszFile;
    v22 = hr;
    _TlgData[3].Ptr = (unsigned __int64)&v22;
    v27 = 0x1000000LL;
    _TlgData[2].Size = 8;
    _TlgData[3].Size = 4;
    TlgCreateSz(&_TlgData[4], pszFile);
    v6 = *(const char **)(v5 + 120);
    _TlgData[5].Reserved = 0;
    _TlgData[5].Ptr = v5 + 56;
    _TlgData[5].Size = 4;
    TlgCreateSz(&_TlgData[6], v6);
    v8 = *v7;
    v9 = (const wchar_t *)*((_QWORD *)v7 + 2);
    _TlgData[7].Reserved = 0;
    v23 = v8;
    _TlgData[7].Ptr = (unsigned __int64)&v23;
    _TlgData[7].Size = 4;
    TlgCreateWsz(&_TlgData[8], v9);
    v11 = *(_DWORD *)(v10 + 24);
    v12 = *(const char **)(v10 + 64);
    _TlgData[9].Reserved = 0;
    v24 = v11;
    _TlgData[9].Ptr = (unsigned __int64)&v24;
    _TlgData[9].Size = 4;
    TlgCreateSz(&_TlgData[10], v12);
    v14 = *(_DWORD *)(v13 + 72);
    v15 = *(const char **)(v13 + 80);
    _TlgData[11].Reserved = 0;
    v25 = v14;
    _TlgData[11].Ptr = (unsigned __int64)&v25;
    _TlgData[11].Size = 4;
    TlgCreateSz(&_TlgData[12], v15);
    TlgCreateWsz(&_TlgData[13], *(const wchar_t **)(v16 + 88));
    v18 = *(_DWORD *)(v17 + 96);
    v19 = *(const char **)(v17 + 104);
    _TlgData[14].Reserved = 0;
    v26 = v18;
    _TlgData[14].Ptr = (unsigned __int64)&v26;
    _TlgData[14].Size = 4;
    TlgCreateSz(&_TlgData[15], v19);
    TlgCreateWsz(&_TlgData[16], *(const wchar_t **)(v20 + 112));
    TlgWrite(v21, &TlgEvent._TlgChannel, 0LL, 0LL, 0x11u, _TlgData);
  }
}
