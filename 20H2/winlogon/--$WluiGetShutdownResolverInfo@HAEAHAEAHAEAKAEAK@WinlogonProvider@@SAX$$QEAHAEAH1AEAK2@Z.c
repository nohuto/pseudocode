/*
 * XREFs of ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140028F70
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013480 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140029DC0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140029174 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005E9D8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

__int64 __fastcall WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  __int64 result; // rax
  __int64 v10; // r10
  int v11; // ecx
  int v12; // [rsp+38h] [rbp-61h] BYREF
  int v13; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v14; // [rsp+40h] [rbp-59h] BYREF
  int v15; // [rsp+44h] [rbp-55h] BYREF
  int v16; // [rsp+48h] [rbp-51h] BYREF
  __int64 v17; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-41h] BYREF
  int *v19; // [rsp+78h] [rbp-21h]
  __int64 v20; // [rsp+80h] [rbp-19h]
  int *v21; // [rsp+88h] [rbp-11h]
  __int64 v22; // [rsp+90h] [rbp-9h]
  int *v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  int *v25; // [rsp+A8h] [rbp+Fh]
  __int64 v26; // [rsp+B0h] [rbp+17h]
  int *v27; // [rsp+B8h] [rbp+1Fh]
  __int64 v28; // [rsp+C0h] [rbp+27h]
  __int64 *v29; // [rsp+C8h] [rbp+2Fh]
  __int64 v30; // [rsp+D0h] [rbp+37h]

  result = wil::details::static_lazy<WinlogonProvider>::get(
             a1,
             _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v10 = *(_QWORD *)(result + 8);
  if ( *(_DWORD *)v10 > 5u && (*(_QWORD *)(v10 + 16) & 0x400000000000LL) != 0 )
  {
    result = *(_QWORD *)(v10 + 24) & 0x400000000000LL;
    if ( result == *(_QWORD *)(v10 + 24) )
    {
      v17 = 0x1000000LL;
      v30 = 8LL;
      v28 = 4LL;
      v11 = *a5;
      v13 = *a4;
      v14 = *a3;
      v15 = *a2;
      v16 = *a1;
      v29 = &v17;
      v27 = &v12;
      v25 = &v13;
      v23 = &v14;
      v21 = &v15;
      v19 = &v16;
      v12 = v11;
      v26 = 4LL;
      v24 = 4LL;
      v22 = 4LL;
      v20 = 4LL;
      return tlgWriteTransfer_EtwEventWriteTransfer(v10, (int)&dword_1400A8C88, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v18);
    }
  }
  return result;
}
