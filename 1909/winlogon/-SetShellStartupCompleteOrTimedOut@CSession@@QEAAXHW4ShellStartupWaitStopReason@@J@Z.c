/*
 * XREFs of ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x140025B94
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000BE64 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140027590 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140025EA4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

int __fastcall CSession::SetShellStartupCompleteOrTimedOut(__int64 a1, __int64 a2, char a3, int a4)
{
  unsigned __int32 v6; // eax
  CMachine *v7; // rcx
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rcx
  char Buffer; // [rsp+30h] [rbp-19h] BYREF
  char v12; // [rsp+31h] [rbp-18h] BYREF
  int v13; // [rsp+34h] [rbp-15h] BYREF
  __int64 v14; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v16; // [rsp+60h] [rbp+17h]
  int v17; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+6Ch] [rbp+23h]
  int *v19; // [rsp+70h] [rbp+27h]
  int v20; // [rsp+78h] [rbp+2Fh]
  int v21; // [rsp+7Ch] [rbp+33h]
  __int64 *v22; // [rsp+80h] [rbp+37h]
  int v23; // [rsp+88h] [rbp+3Fh]
  int v24; // [rsp+8Ch] [rbp+43h]

  *(_DWORD *)(a1 + 192) = 1;
  Buffer = 0;
  v6 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, (const void *)(a1 + 88));
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 89LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v6);
    }
  }
  v8 = wil::details::static_lazy<WinlogonProvider>::get(
         v7,
         lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v9 = *(const struct _TlgProvider_t **)(v8 + 8);
  if ( *(_DWORD *)v9 > 5u && (*((_QWORD *)v9 + 2) & 0x400000000000LL) != 0 )
  {
    v8 = *((_QWORD *)v9 + 3) & 0x400000000000LL;
    if ( v8 == *((_QWORD *)v9 + 3) )
    {
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v16 = &v12;
      v19 = &v13;
      v22 = &v14;
      v12 = a3;
      v17 = 1;
      v13 = a4;
      v20 = 4;
      v14 = 0x1000000LL;
      v23 = 8;
      LODWORD(v8) = TlgWrite(v9, &unk_1400A45FF, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v8;
}
