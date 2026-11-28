/*
 * XREFs of ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x1400126D0
 * Callers:
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x1400138FC (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140013BFC (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140001AC8 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1400124F8 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CGlobalStore::DeleteGlobalTraceLoggingActivity(CGlobalStore *this)
{
  _DWORD *v1; // rbx
  int v3; // ecx
  int v4; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  const char *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  v1 = (_DWORD *)*((_QWORD *)this + 33);
  if ( v1 )
  {
    if ( *v1 == 1 )
    {
      *v1 = 2;
      _TlgWriteActivityAutoStop<70368744177664,5>((const struct _TlgProvider_t *)&hProvider);
    }
    *v1 = 3;
    operator delete(v1);
    *((_QWORD *)this + 33) = 0LL;
  }
  else if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000002uLL) )
    {
      v3 = *(_DWORD *)(*((_QWORD *)this + 32) + 88LL);
      v8 = 0;
      v11 = 0;
      v6 = &v4;
      v4 = v3;
      v9 = "Tried to delete WinLogonActivity Activity when there was none.";
      v7 = 4;
      v10 = 63;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140075C9C, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
