/*
 * XREFs of ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x1803B7E44
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BC62C (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18007E088 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x1801F54F4 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

char __fastcall SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        LPCWSTR *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 (*v6)(); // rax
  __int64 v7; // rcx
  TraceLoggingHProvider *v8; // rax
  __int64 v9; // rcx
  TraceLoggingHProvider v10; // r10
  __int64 v12; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-48h] BYREF
  __int64 *v15; // [rsp+70h] [rbp-38h]
  int v16; // [rsp+78h] [rbp-30h]
  int v17; // [rsp+7Ch] [rbp-2Ch]
  __int64 v18; // [rsp+80h] [rbp-28h]
  int v19; // [rsp+88h] [rbp-20h]
  int v20; // [rsp+8Ch] [rbp-1Ch]

  v6 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v8 = (TraceLoggingHProvider *)wil::details::static_lazy<SoftLandingLogging>::get(v7, (void (__cdecl *)())v6);
  if ( *(_DWORD *)v8[1] > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(v8[1], 0x200000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *a1);
      v9 = *a2;
      v17 = 0;
      v20 = 0;
      v15 = &v12;
      v12 = v9;
      v16 = 8;
      v18 = a3;
      v19 = 1;
      LOBYTE(v8) = TlgWrite(v10, &unk_1804F7E8F, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
