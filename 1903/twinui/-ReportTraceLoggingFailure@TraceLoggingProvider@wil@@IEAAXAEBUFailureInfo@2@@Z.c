/*
 * XREFs of ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180110C7C
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x180032E90 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const wil::FailureInfo *failure)
{
  HRESULT hr; // eax
  const char *pszFile; // rdx
  __int64 v4; // r10
  const char *v5; // rdx
  int *v6; // r10
  int v7; // ecx
  const wchar_t *v8; // rdx
  __int64 v9; // r10
  int v10; // ecx
  const char *v11; // rdx
  __int64 v12; // r10
  int v13; // ecx
  const char *v14; // rdx
  __int64 v15; // r10
  __int64 v16; // r10
  int v17; // ecx
  const char *v18; // rdx
  __int64 v19; // r10
  __int64 v20; // r10
  int v21; // ecx
  const char *v22; // rdx
  const _TlgProvider_t *v23; // r11
  HRESULT v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+60h] [rbp-A0h] BYREF

  if ( this->m_providerHandle->LevelPlus1 > 2 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v31;
    hr = failure->hr;
    pszFile = failure->pszFile;
    v24 = hr;
    _TlgData[3].Ptr = (unsigned __int64)&v24;
    v31 = 0x1000000LL;
    _TlgData[2].Size = 8;
    _TlgData[3].Size = 4;
    TlgCreateSz(&_TlgData[4], pszFile);
    v5 = *(const char **)(v4 + 120);
    _TlgData[5].Reserved = 0;
    _TlgData[5].Ptr = v4 + 56;
    _TlgData[5].Size = 4;
    TlgCreateSz(&_TlgData[6], v5);
    v7 = *v6;
    v8 = (const wchar_t *)*((_QWORD *)v6 + 2);
    _TlgData[7].Reserved = 0;
    v25 = v7;
    _TlgData[7].Ptr = (unsigned __int64)&v25;
    _TlgData[7].Size = 4;
    TlgCreateWsz(&_TlgData[8], v8);
    v10 = *(_DWORD *)(v9 + 24);
    v11 = *(const char **)(v9 + 64);
    _TlgData[9].Reserved = 0;
    v26 = v10;
    _TlgData[9].Ptr = (unsigned __int64)&v26;
    _TlgData[9].Size = 4;
    TlgCreateSz(&_TlgData[10], v11);
    v13 = *(_DWORD *)(v12 + 72);
    v14 = *(const char **)(v12 + 80);
    _TlgData[11].Reserved = 0;
    v27 = v13;
    _TlgData[11].Ptr = (unsigned __int64)&v27;
    _TlgData[11].Size = 4;
    TlgCreateSz(&_TlgData[12], v14);
    TlgCreateWsz(&_TlgData[13], *(const wchar_t **)(v15 + 88));
    v17 = *(_DWORD *)(v16 + 96);
    v18 = *(const char **)(v16 + 104);
    _TlgData[14].Reserved = 0;
    v28 = v17;
    _TlgData[14].Ptr = (unsigned __int64)&v28;
    _TlgData[14].Size = 4;
    TlgCreateSz(&_TlgData[15], v18);
    TlgCreateWsz(&_TlgData[16], *(const wchar_t **)(v19 + 112));
    v21 = *(_DWORD *)(v20 + 8);
    _TlgData[17].Reserved = 0;
    _TlgData[18].Reserved = 0;
    v22 = *(const char **)(v20 + 40);
    _TlgData[17].Ptr = (unsigned __int64)&v29;
    v30 = *(_DWORD *)(v20 + 60);
    v29 = v21;
    _TlgData[18].Ptr = (unsigned __int64)&v30;
    _TlgData[17].Size = 4;
    _TlgData[18].Size = 4;
    TlgCreateSz(&_TlgData[19], v22);
    TlgWrite(v23, (char *)&TlgEvent_0._TlgChannel, 0LL, 0LL, 0x14u, _TlgData);
  }
}
