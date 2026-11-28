/*
 * XREFs of ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C9454
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x180033E74 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C2C80 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int128 *v1; // rbx
  __int128 *v3; // rsi
  __int128 v4; // xmm6
  void *v5; // rcx
  const GUID *v6; // r9
  DWORD LastError; // eax
  DWORD v8; // r10d
  __int64 v9; // r14
  const GUID *v10; // r8
  char v11; // [rsp+38h] [rbp-69h] BYREF
  DWORD ExitCode; // [rsp+3Ch] [rbp-65h] BYREF
  DWORD v13; // [rsp+40h] [rbp-61h] BYREF
  __int128 v14; // [rsp+48h] [rbp-59h]
  char pData[32]; // [rsp+58h] [rbp-49h] BYREF
  _DWORD *v16; // [rsp+78h] [rbp-29h]
  int v17; // [rsp+80h] [rbp-21h]
  int v18; // [rsp+84h] [rbp-1Dh]
  __int64 v19; // [rsp+88h] [rbp-19h]
  _DWORD v20[2]; // [rsp+90h] [rbp-11h] BYREF
  DWORD *p_ExitCode; // [rsp+98h] [rbp-9h]
  int v22; // [rsp+A0h] [rbp-1h]
  int v23; // [rsp+A4h] [rbp+3h]
  char *v24; // [rsp+A8h] [rbp+7h]
  int v25; // [rsp+B0h] [rbp+Fh]
  int v26; // [rsp+B4h] [rbp+13h]
  DWORD *v27; // [rsp+B8h] [rbp+17h]
  int v28; // [rsp+C0h] [rbp+1Fh]
  int v29; // [rsp+C4h] [rbp+23h]

  v1 = (__int128 *)*((_QWORD *)this + 26);
  v3 = (__int128 *)*((_QWORD *)this + 27);
  while ( v1 != v3 )
  {
    v4 = *v1;
    v5 = (void *)*((_QWORD *)v1 + 2);
    ExitCode = 0;
    v14 = v4;
    if ( GetExitCodeThread(v5, &ExitCode) )
    {
      LOBYTE(v6) = 1;
      LastError = 0;
      v11 = 1;
    }
    else
    {
      v11 = 0;
      LastError = GetLastError();
      LOBYTE(v6) = v11;
    }
    v8 = ExitCode;
    v13 = LastError;
    if ( ExitCode == 259 )
    {
      v14 = v4;
      Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 0x15Fu);
      JUMPOUT(0x1800C960CLL);
    }
    v9 = v14;
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
      {
        v18 = 0;
        v20[1] = 0;
        v23 = 0;
        v26 = 0;
        v16 = v20;
        v17 = 2;
        v29 = 0;
        v20[0] = 2 * DWORD2(v14);
        p_ExitCode = &ExitCode;
        v24 = &v11;
        v27 = &v13;
        v19 = v9;
        v22 = 4;
        v25 = 1;
        v28 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AEFEE, v10, v6, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        v8 = ExitCode;
        LOBYTE(v6) = v11;
      }
    }
    Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180344980, 8, (unsigned __int8)v6, v9, v8);
    v1 = (__int128 *)((char *)v1 + 24);
  }
}
