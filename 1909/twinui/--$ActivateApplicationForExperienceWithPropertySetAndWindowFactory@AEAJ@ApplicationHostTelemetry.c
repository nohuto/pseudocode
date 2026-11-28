/*
 * XREFs of ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z @ 0x1801322A0
 * Callers:
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180133EDC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x180132058 (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ.c)
 */

char __fastcall ApplicationHostTelemetry::ActivateApplicationForExperienceWithPropertySetAndWindowFactory<long &>(
        __int64 a1)
{
  _QWORD *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v2 = wil::details::static_lazy<ApplicationHostLogging>::get(
         a1,
         (void (__cdecl *)())lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_);
  v3 = (const struct _TlgProvider_t *)v2[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v3, 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      v9 = 0;
      v7 = a1;
      v8 = 4;
      LOBYTE(v2) = TlgWrite(v4, &unk_1804F7515, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
