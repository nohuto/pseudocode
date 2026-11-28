/*
 * XREFs of ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1805540A0
 * Callers:
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x18055419C (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800297E4 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DesktopIconMoves::LogIconMove(
        DesktopIconLayoutTelemetry::DesktopIconMoves *this,
        int a2,
        const struct tagPOINT *a3,
        const struct IconGridPosition *a4,
        const struct tagPOINT *a5,
        const struct IconGridPosition *a6,
        bool a7)
{
  const struct _TlgProvider_t *v11; // rcx
  int v12; // [rsp+30h] [rbp-71h] BYREF
  BOOL v13; // [rsp+34h] [rbp-6Dh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-61h] BYREF
  int *v15; // [rsp+60h] [rbp-41h]
  __int64 v16; // [rsp+68h] [rbp-39h]
  const struct tagPOINT *v17; // [rsp+70h] [rbp-31h]
  __int64 v18; // [rsp+78h] [rbp-29h]
  const struct IconGridPosition *v19; // [rsp+80h] [rbp-21h]
  __int64 v20; // [rsp+88h] [rbp-19h]
  const struct tagPOINT *v21; // [rsp+90h] [rbp-11h]
  __int64 v22; // [rsp+98h] [rbp-9h]
  const struct IconGridPosition *v23; // [rsp+A0h] [rbp-1h]
  __int64 v24; // [rsp+A8h] [rbp+7h]
  BOOL *v25; // [rsp+B0h] [rbp+Fh]
  __int64 v26; // [rsp+B8h] [rbp+17h]

  v11 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                                                     (__int64)this,
                                                     (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
                                       + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    v12 = a2;
    v15 = &v12;
    v21 = a5;
    v23 = a6;
    v13 = a7;
    v25 = &v13;
    v16 = 4LL;
    v17 = a3;
    v18 = 8LL;
    v19 = a4;
    v20 = 12LL;
    v22 = 8LL;
    v24 = 12LL;
    v26 = 4LL;
    TlgWrite(v11, &unk_1805F0A16, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
