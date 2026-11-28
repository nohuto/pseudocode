/*
 * XREFs of ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_N@Z @ 0x1400497E4
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ECF0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140025EA4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 */

void __fastcall WinlogonProvider::ShouldShutdownAfterUpdate_(WinlogonProvider *this, int a2, unsigned __int8 a3)
{
  const struct _TlgProvider_t *v5; // rcx
  int v6; // [rsp+30h] [rbp-19h] BYREF
  int v7; // [rsp+34h] [rbp-15h] BYREF
  __int64 v8; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh]
  int *v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  int *v14; // [rsp+80h] [rbp+37h]
  __int64 v15; // [rsp+88h] [rbp+3Fh]

  v5 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                                                    (__int64)this,
                                                    (void (__cdecl *)())lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v5 > 5u
    && (*((_QWORD *)v5 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v5 + 3) & 0x400000000000LL) == *((_QWORD *)v5 + 3) )
  {
    v8 = 0x1000000LL;
    v10 = &v8;
    v12 = &v6;
    v7 = a3;
    v14 = &v7;
    v11 = 8LL;
    v6 = a2;
    v13 = 4LL;
    v15 = 4LL;
    TlgWrite(v5, &unk_1400A4CE2, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
