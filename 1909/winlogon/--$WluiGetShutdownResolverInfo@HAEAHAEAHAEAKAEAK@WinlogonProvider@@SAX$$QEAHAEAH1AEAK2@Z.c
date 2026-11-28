/*
 * XREFs of ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140025B00
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022C70 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400260F0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140025EA4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 */

int __fastcall WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rax
  const struct _TlgProvider_t *v10; // rcx
  __int64 v12; // [rsp+38h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v14; // [rsp+68h] [rbp-21h]
  __int64 v15; // [rsp+70h] [rbp-19h]
  __int64 v16; // [rsp+78h] [rbp-11h]
  __int64 v17; // [rsp+80h] [rbp-9h]
  __int64 v18; // [rsp+88h] [rbp-1h]
  __int64 v19; // [rsp+90h] [rbp+7h]
  __int64 v20; // [rsp+98h] [rbp+Fh]
  __int64 v21; // [rsp+A0h] [rbp+17h]
  __int64 v22; // [rsp+A8h] [rbp+1Fh]
  __int64 v23; // [rsp+B0h] [rbp+27h]
  __int64 *v24; // [rsp+B8h] [rbp+2Fh]
  __int64 v25; // [rsp+C0h] [rbp+37h]

  v9 = wil::details::static_lazy<WinlogonProvider>::get(
         a1,
         lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v10 = *(const struct _TlgProvider_t **)(v9 + 8);
  if ( *(_DWORD *)v10 > 5u && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0 )
  {
    v9 = *((_QWORD *)v10 + 3) & 0x400000000000LL;
    if ( v9 == *((_QWORD *)v10 + 3) )
    {
      v22 = a5;
      v24 = &v12;
      v14 = a1;
      v15 = 4LL;
      v16 = a2;
      v17 = 4LL;
      v18 = a3;
      v19 = 4LL;
      v20 = a4;
      v21 = 4LL;
      v23 = 4LL;
      v12 = 0x1000000LL;
      v25 = 8LL;
      LODWORD(v9) = TlgWrite(v10, &unk_1400A38F8, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v9;
}
