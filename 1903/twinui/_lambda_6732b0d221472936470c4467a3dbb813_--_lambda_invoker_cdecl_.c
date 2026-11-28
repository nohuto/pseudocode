/*
 * XREFs of _lambda_6732b0d221472936470c4467a3dbb813_::_lambda_invoker_cdecl_ @ 0x180068200
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall lambda_6732b0d221472936470c4467a3dbb813_::_lambda_invoker_cdecl_(
        wil::FailureInfo *pFailure,
        wchar_t *__p2,
        unsigned __int64 __p3)
{
  const char *pszFile; // rdx
  __int64 v4; // r9
  const char *v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // r11
  _DWORD v8[2]; // [rsp+30h] [rbp-49h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-29h] BYREF
  void *v11; // [rsp+60h] [rbp-19h]
  int v12; // [rsp+68h] [rbp-11h]
  int v13; // [rsp+6Ch] [rbp-Dh]
  _DWORD *v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+80h] [rbp+7h] BYREF
  __int64 v17; // [rsp+90h] [rbp+17h]
  __int64 v18; // [rsp+98h] [rbp+1Fh]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+A0h] [rbp+27h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+B0h] [rbp+37h] BYREF

  if ( Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 > 5 )
  {
    pszFile = pFailure->pszFile;
    v8[0] = pFailure->hr;
    v14 = v8;
    v15 = 4LL;
    TlgCreateSz(&pDesc, pszFile);
    v5 = *(const char **)(v4 + 40);
    v17 = v4 + 56;
    v18 = 4LL;
    TlgCreateSz(&v19, v5);
    TlgCreateWsz(&v20, *(const wchar_t **)(v6 + 16));
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (unsigned __int64)Tlgg_hTwinUITraceLoggingProviderProv.ProviderMetadataPtr;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = v7;
    UserData.Size = *Tlgg_hTwinUITraceLoggingProviderProv.ProviderMetadataPtr;
    v11 = &unk_1804F6CAD;
    UserData.Reserved = 2;
    v12 = 56;
    v13 = 1;
    v8[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(Tlgg_hTwinUITraceLoggingProviderProv.RegHandle, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
}
