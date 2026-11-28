/*
 * XREFs of ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x14000FF34
 * Callers:
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x14000FCE0 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000FE7C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140035624 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x14005D244 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CGlobalStore::DeleteGlobalTraceLoggingActivity(CGlobalStore *this)
{
  _DWORD *v1; // rbx
  int v3; // ecx
  int v4; // [rsp+30h] [rbp-19h] BYREF
  __int64 v5; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v7; // [rsp+60h] [rbp+17h]
  int v8; // [rsp+68h] [rbp+1Fh]
  int v9; // [rsp+6Ch] [rbp+23h]
  const char *v10; // [rsp+70h] [rbp+27h]
  int v11; // [rsp+78h] [rbp+2Fh]
  int v12; // [rsp+7Ch] [rbp+33h]
  __int64 *v13; // [rsp+80h] [rbp+37h]
  int v14; // [rsp+88h] [rbp+3Fh]
  int v15; // [rsp+8Ch] [rbp+43h]

  v1 = (_DWORD *)*((_QWORD *)this + 40);
  if ( v1 )
  {
    if ( *v1 == 1 )
    {
      *v1 = 2;
      _TlgWriteActivityAutoStop<70368744177664,5>(&hProvider, v1 + 2);
    }
    *v1 = 3;
    operator delete(v1);
    *((_QWORD *)this + 40) = 0LL;
  }
  else if ( hProvider > 5u
         && (qword_1400B2710 & 0x200000000002LL) != 0
         && (qword_1400B2718 & 0x200000000002LL) == qword_1400B2718 )
  {
    v3 = *(_DWORD *)(*((_QWORD *)this + 39) + 88LL);
    v9 = 0;
    v12 = 0;
    v15 = 0;
    v7 = &v4;
    v10 = "Tried to delete WinLogonActivity Activity when there was none.";
    v13 = &v5;
    v4 = v3;
    v8 = 4;
    v11 = 63;
    v5 = 0x1000000LL;
    v14 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14009A08E, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
