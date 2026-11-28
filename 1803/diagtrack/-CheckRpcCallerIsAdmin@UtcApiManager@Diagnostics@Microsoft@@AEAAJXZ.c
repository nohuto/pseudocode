/*
 * XREFs of ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B7EE8
 * Callers:
 *     _lambda_43d35262307b38a5b9ca6d8e7748273d_::operator() @ 0x1800102EC (_lambda_43d35262307b38a5b9ca6d8e7748273d_--operator().c)
 *     _lambda_a3f8a7048c345a33d3f91c0f9b0902ff_::operator() @ 0x180010654 (_lambda_a3f8a7048c345a33d3f91c0f9b0902ff_--operator().c)
 *     _lambda_c6f5a6706b945c4b27e57a97bfa79fc7_::operator() @ 0x180010848 (_lambda_c6f5a6706b945c4b27e57a97bfa79fc7_--operator().c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800B8134 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800BFEF4 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800C1DE8 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800C21C4 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURAT.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_106318b01533f8a8fdb7143c1dfe4a2e___::_ScopeExitFn__lambda_106318b01533f8a8fdb7143c1dfe4a2e___ @ 0x180010250 (wil--details--ScopeExitFn__lambda_106318b01533f8a8fdb7143c1dfe4a2e___--_ScopeExitFn__lambda_1063.c)
 *     ?AllocateAdminSid@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B7D50 (-AllocateAdminSid@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  unsigned int LastError; // ebx
  void *v3; // rdx
  int AdminSid; // eax
  __int64 v5; // r9
  __int64 v6; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+38h] [rbp+10h] BYREF
  char v11; // [rsp+39h] [rbp+11h]
  BOOL IsMember; // [rsp+40h] [rbp+18h] BYREF

  if ( !RpcImpersonateClient(0LL) )
  {
    v3 = (void *)*((_QWORD *)this + 60);
    v11 = 1;
    if ( !v3 )
    {
      AdminSid = Microsoft::Diagnostics::UtcApiManager::AllocateAdminSid(this);
      LastError = AdminSid;
      if ( AdminSid < 0 )
      {
        v5 = (unsigned int)AdminSid;
        v6 = 3439LL;
        goto LABEL_11;
      }
      v3 = (void *)*((_QWORD *)this + 60);
    }
    IsMember = 0;
    if ( !CheckTokenMembership(0LL, v3, &IsMember) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD73,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    v7);
LABEL_13:
      wil::details::ScopeExitFn__lambda_106318b01533f8a8fdb7143c1dfe4a2e___::_ScopeExitFn__lambda_106318b01533f8a8fdb7143c1dfe4a2e___((__int64)&v10);
      return LastError;
    }
    if ( IsMember )
    {
      LastError = 0;
      goto LABEL_13;
    }
    LastError = -2147024891;
    v6 = 3446LL;
    v5 = 2147942405LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v5);
    goto LABEL_13;
  }
  LastError = -2147024891;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD5D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070005LL);
  return LastError;
}
