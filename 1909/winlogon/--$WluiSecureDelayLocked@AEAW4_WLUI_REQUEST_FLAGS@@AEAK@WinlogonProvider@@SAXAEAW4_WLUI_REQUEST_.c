/*
 * XREFs of ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140069FE0
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BEF0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140025EA4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 */

int __fastcall WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(int *a1, __int64 a2)
{
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  int v7; // [rsp+30h] [rbp-19h] BYREF
  __int64 v8; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh]
  __int64 v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  __int64 *v14; // [rsp+80h] [rbp+37h]
  __int64 v15; // [rsp+88h] [rbp+3Fh]

  v4 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                  (__int64)a1,
                  (void (__cdecl *)())lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v5 = *(const struct _TlgProvider_t **)(v4 + 8);
  if ( *(_DWORD *)v5 > 5u && (*((_QWORD *)v5 + 2) & 0x400000000000LL) != 0 )
  {
    v4 = *((_QWORD *)v5 + 3) & 0x400000000000LL;
    if ( v4 == *((_QWORD *)v5 + 3) )
    {
      v7 = *a1;
      v10 = &v7;
      v14 = &v8;
      v11 = 4LL;
      v12 = a2;
      v13 = 4LL;
      v8 = 0x1000000LL;
      v15 = 8LL;
      LODWORD(v4) = TlgWrite(v5, &unk_1400A3407, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
