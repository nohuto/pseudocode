/*
 * XREFs of ??$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z @ 0x18024E330
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180256DD8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180258A30 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // rax
  const struct _TlgProvider_t *v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  __int64 v17; // [rsp+60h] [rbp-19h]
  __int64 v18; // [rsp+68h] [rbp-11h]
  __int64 v19; // [rsp+70h] [rbp-9h]
  __int64 v20; // [rsp+78h] [rbp-1h]
  __int64 v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  __int64 v23; // [rsp+90h] [rbp+17h]
  __int64 v24; // [rsp+98h] [rbp+1Fh]

  v10 = wil::details::static_lazy<OpenWithLogging>::get(
          a1,
          lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  v11 = *(const struct _TlgProvider_t **)(v10 + 8);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v10) = TlgKeywordOn(v11, 0x400000000000uLL);
    if ( (_BYTE)v10 )
    {
      v21 = a5;
      v23 = a6;
      v15 = a2;
      v16 = 4LL;
      v17 = a3;
      v18 = 4LL;
      v19 = a4;
      v20 = 4LL;
      v22 = 4LL;
      v24 = 4LL;
      LOBYTE(v10) = TlgWrite(
                      v12,
                      &unk_1804E2FB1,
                      (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                      0LL,
                      7u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v10;
}
