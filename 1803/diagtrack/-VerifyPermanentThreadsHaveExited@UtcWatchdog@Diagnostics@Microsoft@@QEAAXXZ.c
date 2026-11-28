/*
 * XREFs of ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AA0CC
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z @ 0x180025818 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A4E70 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  void *v4; // rcx
  const char *v5; // r14
  unsigned __int8 v6; // dl
  DWORD LastError; // eax
  DWORD v8; // r8d
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  char v12; // [rsp+30h] [rbp-39h] BYREF
  DWORD ExitCode; // [rsp+34h] [rbp-35h] BYREF
  DWORD v14; // [rsp+38h] [rbp-31h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  char v16[16]; // [rsp+60h] [rbp-9h] BYREF
  DWORD *p_ExitCode; // [rsp+70h] [rbp+7h]
  int v18; // [rsp+78h] [rbp+Fh]
  int v19; // [rsp+7Ch] [rbp+13h]
  char *v20; // [rsp+80h] [rbp+17h]
  int v21; // [rsp+88h] [rbp+1Fh]
  int v22; // [rsp+8Ch] [rbp+23h]
  DWORD *v23; // [rsp+90h] [rbp+27h]
  int v24; // [rsp+98h] [rbp+2Fh]
  int v25; // [rsp+9Ch] [rbp+33h]

  v1 = *((_QWORD *)this + 26);
  v3 = *((_QWORD *)this + 27);
  while ( v1 != v3 )
  {
    v4 = *(void **)(v1 + 8);
    v5 = *(const char **)v1;
    ExitCode = 0;
    if ( GetExitCodeThread(v4, &ExitCode) )
    {
      v6 = 1;
      LastError = 0;
      v12 = 1;
    }
    else
    {
      v12 = 0;
      LastError = GetLastError();
      v6 = v12;
    }
    v8 = ExitCode;
    v14 = LastError;
    if ( ExitCode == 259 )
    {
      Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 0x15Fu, v5);
      JUMPOUT(0x1800AA264LL);
    }
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, v5);
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v20 = &v12;
      p_ExitCode = &ExitCode;
      v23 = &v14;
      v18 = 4;
      v21 = 1;
      v24 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E065, v10, v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      v8 = ExitCode;
      v6 = v12;
    }
    Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_1802D62C0, 8, v6, (__int64)v5, v8);
    v1 += 16LL;
  }
}
