/*
 * XREFs of ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x1803E3F08
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x1803E42C4 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z @ 0x1803E21FC (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z.c)
 */

void __fastcall MTCUITelemetry::MTCUIDisappeared_(MTCUITelemetry *this)
{
  LPVOID v2; // rax
  const struct _TlgProvider_t *v3; // rdi
  int v4; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-C0h] BYREF
  int *v6; // [rsp+68h] [rbp-A0h]
  __int64 v7; // [rsp+70h] [rbp-98h]
  char *v8; // [rsp+78h] [rbp-90h]
  __int64 v9; // [rsp+80h] [rbp-88h]
  char *v10; // [rsp+88h] [rbp-80h]
  __int64 v11; // [rsp+90h] [rbp-78h]
  char *v12; // [rsp+98h] [rbp-70h]
  __int64 v13; // [rsp+A0h] [rbp-68h]
  char *v14; // [rsp+A8h] [rbp-60h]
  __int64 v15; // [rsp+B0h] [rbp-58h]
  char *v16; // [rsp+B8h] [rbp-50h]
  __int64 v17; // [rsp+C0h] [rbp-48h]
  char *v18; // [rsp+C8h] [rbp-40h]
  __int64 v19; // [rsp+D0h] [rbp-38h]
  char *v20; // [rsp+D8h] [rbp-30h]
  __int64 v21; // [rsp+E0h] [rbp-28h]
  char *v22; // [rsp+E8h] [rbp-20h]
  __int64 v23; // [rsp+F0h] [rbp-18h]
  char *v24; // [rsp+F8h] [rbp-10h]
  __int64 v25; // [rsp+100h] [rbp-8h]
  char *v26; // [rsp+108h] [rbp+0h]
  __int64 v27; // [rsp+110h] [rbp+8h]
  char *v28; // [rsp+118h] [rbp+10h]
  __int64 v29; // [rsp+120h] [rbp+18h]
  char *v30; // [rsp+128h] [rbp+20h]
  __int64 v31; // [rsp+130h] [rbp+28h]
  char *v32; // [rsp+138h] [rbp+30h]
  __int64 v33; // [rsp+140h] [rbp+38h]
  char *v34; // [rsp+148h] [rbp+40h]
  __int64 v35; // [rsp+150h] [rbp+48h]
  char *v36; // [rsp+158h] [rbp+50h]
  __int64 v37; // [rsp+160h] [rbp+58h]
  char *v38; // [rsp+168h] [rbp+60h]
  __int64 v39; // [rsp+170h] [rbp+68h]
  char *v40; // [rsp+178h] [rbp+70h]
  __int64 v41; // [rsp+180h] [rbp+78h]

  if ( *((_BYTE *)this + 104) == 1 )
  {
    v2 = wil::details::static_lazy<MTCUILogging>::get(
           (__int64)this,
           (void (__cdecl *)())lambda_47d2d14a6d1fcb8d7586003d7680f44e_::_lambda_invoker_cdecl_);
    v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
    if ( *(_DWORD *)v3 > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v2 + 1), 0x400000000000uLL) )
      {
        v4 = GetTickCount64() - *((_DWORD *)this + 24);
        v6 = &v4;
        v8 = (char *)this + 88;
        v10 = (char *)this + 28;
        v12 = (char *)this + 24;
        v14 = (char *)this + 32;
        v16 = (char *)this + 36;
        v18 = (char *)this + 40;
        v20 = (char *)this + 44;
        v22 = (char *)this + 48;
        v24 = (char *)this + 52;
        v26 = (char *)this + 60;
        v28 = (char *)this + 56;
        v30 = (char *)this + 68;
        v32 = (char *)this + 64;
        v34 = (char *)this + 72;
        v36 = (char *)this + 76;
        v38 = (char *)this + 84;
        v40 = (char *)this + 80;
        v7 = 4LL;
        v9 = 4LL;
        v11 = 4LL;
        v13 = 4LL;
        v15 = 4LL;
        v17 = 4LL;
        v19 = 4LL;
        v21 = 4LL;
        v23 = 4LL;
        v25 = 4LL;
        v27 = 4LL;
        v29 = 4LL;
        v31 = 4LL;
        v33 = 4LL;
        v35 = 4LL;
        v37 = 4LL;
        v39 = 4LL;
        v41 = 4LL;
        TlgWrite(v3, &unk_1804F8FF0, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    *((_BYTE *)this + 104) = 0;
  }
}
