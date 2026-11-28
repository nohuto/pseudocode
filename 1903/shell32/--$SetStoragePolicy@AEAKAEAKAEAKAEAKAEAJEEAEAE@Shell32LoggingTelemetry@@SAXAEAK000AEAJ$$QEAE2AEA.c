/*
 * XREFs of ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x18020EFA4
 * Callers:
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x180212E88 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180213048 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x18009DD70 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

char __fastcall Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  LPVOID v12; // rax
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  _BYTE pData[32]; // [rsp+38h] [rbp-79h] BYREF
  __int64 v17; // [rsp+58h] [rbp-59h]
  __int64 v18; // [rsp+60h] [rbp-51h]
  __int64 v19; // [rsp+68h] [rbp-49h]
  __int64 v20; // [rsp+70h] [rbp-41h]
  __int64 v21; // [rsp+78h] [rbp-39h]
  __int64 v22; // [rsp+80h] [rbp-31h]
  __int64 v23; // [rsp+88h] [rbp-29h]
  __int64 v24; // [rsp+90h] [rbp-21h]
  __int64 v25; // [rsp+98h] [rbp-19h]
  __int64 v26; // [rsp+A0h] [rbp-11h]
  __int64 v27; // [rsp+A8h] [rbp-9h]
  __int64 v28; // [rsp+B0h] [rbp-1h]
  __int64 v29; // [rsp+B8h] [rbp+7h]
  __int64 v30; // [rsp+C0h] [rbp+Fh]
  __int64 v31; // [rsp+C8h] [rbp+17h]
  __int64 v32; // [rsp+D0h] [rbp+1Fh]

  v12 = wil::details::static_lazy<Shell32Logging>::get(
          a1,
          (void (__cdecl *)())lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
  v13 = (const struct _TlgProvider_t *)*((_QWORD *)v12 + 1);
  if ( *(_DWORD *)v13 > 5u )
  {
    LOBYTE(v12) = TlgKeywordOn(v13, 0x400000000000uLL);
    if ( (_BYTE)v12 )
    {
      v25 = a5;
      v27 = a6;
      v29 = a7;
      v31 = a8;
      v17 = a1;
      v18 = 4LL;
      v19 = a2;
      v20 = 4LL;
      v21 = a3;
      v22 = 4LL;
      v23 = a4;
      v24 = 4LL;
      v26 = 4LL;
      v28 = 1LL;
      v30 = 1LL;
      v32 = 1LL;
      LOBYTE(v12) = TlgWrite(v14, &unk_1805EB4B6, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v12;
}
