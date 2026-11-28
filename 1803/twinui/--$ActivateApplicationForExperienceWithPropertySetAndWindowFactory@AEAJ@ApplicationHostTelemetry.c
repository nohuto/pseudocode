/*
 * XREFs of ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z @ 0x1800B96F8
 * Callers:
 *     _lambda_9538244729f8296114e3973c16f93e07_::operator() @ 0x1800BC2EC (_lambda_9538244729f8296114e3973c16f93e07_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x1800B9444 (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall ApplicationHostTelemetry::ActivateApplicationForExperienceWithPropertySetAndWindowFactory<long &>(
        __int64 a1)
{
  _QWORD *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v2 = wil::details::static_lazy<ApplicationHostLogging>::get(
         a1,
         (void (__cdecl *)())lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_);
  v3 = (const struct _TlgProvider_t *)v2[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v3, 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      v7 = a1;
      v8 = 4;
      v9 = 0;
      LOBYTE(v2) = TlgWrite(v4, &unk_180482D8C, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
