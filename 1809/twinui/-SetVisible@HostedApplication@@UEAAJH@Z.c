/*
 * XREFs of ?SetVisible@HostedApplication@@UEAAJH@Z @ 0x1801169D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x18010FC08 (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ.c)
 */

__int64 __fastcall HostedApplication::SetVisible(HostedApplication *this, int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  bool v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  bool *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = a2 != 0;
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<ApplicationHostLogging>::get(
                                                    (__int64)this,
                                                    (void (__cdecl *)())lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0x200000000000uLL) )
  {
    v13 = 0;
    v11 = &v9;
    v12 = 1;
    TlgWrite(v5, &unk_1804D9BAD, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 392LL))(
         *((_QWORD *)this + 7),
         a2 != 0 ? 4 : 1);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x591,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
